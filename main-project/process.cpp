#include "processing.h"

static int duration(const members_results* r)
{
    int start = r->start.hours * 3600 + r->start.minutes * 60 + r->start.seconds;
    int finish = r->finish.hours * 3600 + r->finish.minutes * 60 + r->finish.seconds;
    return finish - start;
}

int process(members_results* array[], int size)
{
    if (size <= 0)
    {
        return 0;
    }
    int best = duration(array[0]);
    for (int i = 1; i < size; i++)
    {
        int current = duration(array[i]);
        if (current < best)
        {
            best = current;
        }
    }
    return best;
}