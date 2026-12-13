#include <iostream>
#include <iomanip>

using namespace std;

#include "members-results.h"
#include "file_member.h"
#include "constants.h"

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
            cout << "Номер...........: ";
            cout << results[i]->number;
            cout << '\n';
            cout << "Участник........: ";
            cout << results[i]->member.last_name << " ";
            cout << results[i]->member.first_name[0] << ". ";
            cout << results[i]->member.middle_name[0] << ".";
            cout << '\n';
            cout << "Клуб............: ";
            cout << results[i]->club;
            cout << '\n';
            cout << "Старт...........: ";
            cout << setw(2) << setfill('0') << results[i]->start.hours << ':';
            cout << setw(2) << setfill('0') << results[i]->start.minutes << ':';
            cout << setw(2) << setfill('0') << results[i]->start.seconds;
            cout << '\n';
            cout << "Финиш...........: ";
            cout << setw(2) << setfill('0') << results[i]->finish.hours << ':';
            cout << setw(2) << setfill('0') << results[i]->finish.minutes << ':';
            cout << setw(2) << setfill('0') << results[i]->finish.seconds;
            cout << '\n';
            int start = results[i]->start.hours * 3600
                + results[i]->start.minutes * 60
                + results[i]->start.seconds;
            int finish = results[i]->finish.hours * 3600
                + results[i]->finish.minutes * 60
                + results[i]->finish.seconds;
            int time = finish - start;
            cout << "Результат.......: ";
            cout << setw(2) << setfill('0') << time / 3600 << ':';
            cout << setw(2) << setfill('0') << time / 60 % 60 << ':';
            cout << setw(2) << setfill('0') << time % 60;
            cout << '\n';
            cout << '\n';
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