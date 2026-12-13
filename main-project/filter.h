#ifndef FILTER_H
#define FILTER_H

#include "members-results.h"

members_results** filter(
    members_results* array[],
    int size,
    bool (*check)(members_results* element),
    int& result_size
);

 
int get_result(members_results* element);

 
bool check_members_results_by_club(members_results* element);
bool check_members_results_by_time(members_results* element);

#endif