#include <iostream>
#include <iomanip>
using namespace std;
#include "members-results.h"
#include "file_member.h"
#include "filter.h"
#include "sort.h"
#include "constants.h"
#include "processing.h"

void output_time(int hours, int minutes, int seconds)
{
    cout << setfill('0') << setw(2) << hours << ':'
        << setw(2) << minutes << ':'
        << setw(2) << seconds << '\n';
}

void output(members_results* element)
{
    cout << "Номер...........: " << element->number << '\n';
    cout << "Участник........: " << element->member.last_name << " "
        << element->member.first_name[0] << ". "
        << element->member.middle_name[0] << ".\n";
    cout << "Клуб............: " << element->club << '\n';
    cout << "Старт...........: ";
    output_time(element->start.hours, element->start.minutes, element->start.seconds);
    cout << "Финиш...........: ";
    output_time(element->finish.hours, element->finish.minutes, element->finish.seconds);
    int result = get_result(element);
    cout << "Результат.......: ";
    output_time(result / 3600, result / 60 % 60, result % 60);
    cout << '\n';
}

int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Лабораторная работа №8. GIT\n";
    cout << "Вариант №1. Результаты марафона\n";
    cout << "Автор: Павел Архиреев\n\n";
    members_results* results[MAX_FILE_ROWS_COUNT];
    int size;
    try
    {
        read("data.txt", results, size);
        cout << "***** Результаты марафона *****\n\n";
        for (int i = 0; i < size; i++)
        {
            output(results[i]);
        }
        int best = process(results, size);
         cout << "Лучшее время: "
        << setfill('0') << setw(2) << best / 3600 << ':'
        << setw(2) << best % 3600 / 60 << ':'
        << setw(2) << best % 60 << endl;
         
        bool (*check_function)(members_results*) = NULL;
        cout << "Выберите действие:\n";
        cout << "1) участники из клуба \"Спартак\"\n";
        cout << "2) участники с результатом лучше 2:50:00\n";
        cout << "3) сортировка\n";
        cout << "Введите номер пункта: ";
        int item = 0;
        cin >> item;
        cout << '\n';
        switch (item)
        {
        case 1:
            check_function = check_members_results_by_club;
            cout << "***** Участники из клуба \"Спартак\" *****\n\n";
            break;
        case 2:
            check_function = check_members_results_by_time;
            cout << "***** Результат лучше 2:50:00 *****\n\n";
            break;
        case 3:
        {
            sort_function sort_functions[] = { bubble_sort, quick_sort };
            compare_function compare_functions[] = { compare_by_time, compare_by_club };

            int sort_item = 0;
            cout << "Метод сортировки:\n";
            cout << "1) сортировка обменом (Bubble sort)\n";
            cout << "2) быстрая сортировка (Quick sort)\n";
            cout << "Введите номер: ";
            cin >> sort_item;

            int compare_item = 0;
            cout << "\nКритерий сортировки:\n";
            cout << "1) по возрастанию времени забега\n";
            cout << "2) по клубу, затем по фамилии\n";
            cout << "Введите номер: ";
            cin >> compare_item;
            cout << '\n';

            if (sort_item < 1 || sort_item > 2 || compare_item < 1 || compare_item > 2)
            {
                cout << "Нет такого пункта меню\n";
                break;
            }
            sort_function sort = sort_functions[sort_item - 1];
            compare_function compare = compare_functions[compare_item - 1];
            sort(results, size, compare);

            cout << "***** Отсортированный список *****\n\n";
            for (int i = 0; i < size; i++)
            {
                output(results[i]);
            }
            break;
        }
        default:
            cout << "Нет такого пункта меню\n";
        }
        if (check_function)
        {
            int result_size;
            members_results** filtered = filter(results, size, check_function, result_size);
            for (int i = 0; i < result_size; i++)
            {
                output(filtered[i]);
            }
            delete[] filtered;
        }

        for (int i = 0; i < size; i++)
        {
            delete results[i];
        }
        
    }
    catch (const char* error)
    {
        cout << error << '\n';
    }
   
    return 0;
}
