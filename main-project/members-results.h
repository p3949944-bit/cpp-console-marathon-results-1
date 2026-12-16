 #ifndef MEMBER_RESULTS_H
#define MEMBER_RESULTS_H

#include "constants.h"
 
struct race_time
{
    int hours;
    int minutes;
    int seconds;
};

struct person
{
    char last_name[MAX_STRING_SIZE];
    char first_name[MAX_STRING_SIZE];
    char middle_name[MAX_STRING_SIZE];
};

struct members_results
{
    int number;                  
    person member;          
    race_time start;              
    race_time finish;             
    char club[MAX_STRING_SIZE];   
};

#endif
