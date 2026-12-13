#include "filter.h"

#include <cstring>

members_results** filter(
    members_results* array[],
    int size,
    bool (*check)(members_results* element),
    int& result_size
)
{
    members_results** result = new members_results * [size];
    result_size = 0;
    for (int i = 0; i < size; i++)
    {
        if (check(array[i]))
        {
            result[result_size++] = array[i];
        }
    }
    return result;
}

int get_result(members_results* element)
{
    int start = element->start.hours * 3600
        + element->start.minutes * 60
        + element->start.seconds;
    int finish = element->finish.hours * 3600
        + element->finish.minutes * 60
        + element->finish.seconds;
    return finish - start;
}
 
bool check_members_results_by_club(members_results* element)
{
    return strcmp(element->club, "Спартак") == 0;
}

 
bool check_members_results_by_time(members_results* element)
{
    return get_result(element) < 2 * 3600 + 50 * 60;
}