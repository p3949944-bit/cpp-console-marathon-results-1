#include "sort.h"
#include "filter.h" // get_result

#include <cstring>

// меняет местами два указателя
void swap_items(members_results*& first, members_results*& second)
{
    members_results* tmp = first;
    first = second;
    second = tmp;
}

// сортировка обменом
void bubble_sort(members_results* array[], int size, compare_function compare)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (compare(array[j], array[j + 1]) > 0)
            {
                swap_items(array[j], array[j + 1]);
            }
        }
    }
}

// быстрая сортировка
void quick_sort(members_results* array[], int size, compare_function compare)
{
    if (size < 2)
    {
        return;
    }
    members_results* pivot = array[size / 2];
    int left = 0;
    int right = size - 1;
    while (left <= right)
    {
        while (compare(array[left], pivot) < 0)
        {
            left++;
        }
        while (compare(array[right], pivot) > 0)
        {
            right--;
        }
        if (left <= right)
        {
            swap_items(array[left], array[right]);
            left++;
            right--;
        }
    }
    quick_sort(array, right + 1, compare);
    quick_sort(array + left, size - left, compare);
}

// по возрастанию времени забега
int compare_by_time(members_results* first, members_results* second)
{
    return get_result(first) - get_result(second);
}

// по названию клуба, в одном клубе - по фамилии
int compare_by_club(members_results* first, members_results* second)
{
    int result = strcmp(first->club, second->club);
    if (result == 0)
    {
        result = strcmp(first->member.last_name, second->member.last_name);
    }
    return result;
}