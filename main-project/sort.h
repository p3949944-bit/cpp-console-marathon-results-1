#ifndef SORT_H
#define SORT_H

#include "members-results.h"

 
typedef int (*compare_function)(members_results* first, members_results* second);
 
typedef void (*sort_function)(members_results* array[], int size, compare_function compare);
 
void bubble_sort(members_results* array[], int size, compare_function compare);
void quick_sort(members_results* array[], int size, compare_function compare);
 
int compare_by_time(members_results* first, members_results* second);
int compare_by_club(members_results* first, members_results* second);

#endif
