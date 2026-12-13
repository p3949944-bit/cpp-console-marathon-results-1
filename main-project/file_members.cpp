<<<<<<< HEAD
#include "file_member.h"
#include "constants.h"

#include <fstream>
#include <cstring>
#include <cstdlib>
 
race_time convert(char* str)
{
    race_time result;
    char* context = NULL;
    char* str_number = strtok_s(str, ":", &context);
    result.hours = atoi(str_number);
    str_number = strtok_s(NULL, ":", &context);
    result.minutes = atoi(str_number);
    str_number = strtok_s(NULL, ":", &context);
    result.seconds = atoi(str_number);
    return result;
}

void read(const char* file_name, members_results* array[], int& size)
{
    std::ifstream file(file_name);
    if (file.is_open())
    {
        size = 0;
        char tmp_buffer[MAX_STRING_SIZE];
        int number;
        while (size < MAX_FILE_ROWS_COUNT && file >> number)
        {
            members_results* item = new members_results;
            item->number = number;
            file >> item->member.last_name;
            file >> item->member.first_name;
            file >> item->member.middle_name;
            file >> tmp_buffer;
            item->start = convert(tmp_buffer);
            file >> tmp_buffer;
            item->finish = convert(tmp_buffer);
            file >> std::ws;  
            file.getline(item->club, MAX_STRING_SIZE);
            array[size++] = item;
        }
        file.close();
    }
    else
    {
        throw "Îøèáêà îòêğûòèÿ ôàéëà";
    }
}
=======
#include "file_member.h"
#include "constants.h"

#include <fstream>
#include <cstring>
#include <cstdlib>
 
race_time convert(char* str)
{
    race_time result;
    char* context = NULL;
    char* str_number = strtok_s(str, ":", &context);
    result.hours = atoi(str_number);
    str_number = strtok_s(NULL, ":", &context);
    result.minutes = atoi(str_number);
    str_number = strtok_s(NULL, ":", &context);
    result.seconds = atoi(str_number);
    return result;
}

void read(const char* file_name, members_results* array[], int& size)
{
    std::ifstream file(file_name);
    if (file.is_open())
    {
        size = 0;
        char tmp_buffer[MAX_STRING_SIZE];
        int number;
        while (size < MAX_FILE_ROWS_COUNT && file >> number)
        {
            members_results* item = new members_results;
            item->number = number;
            file >> item->member.last_name;
            file >> item->member.first_name;
            file >> item->member.middle_name;
            file >> tmp_buffer;
            item->start = convert(tmp_buffer);
            file >> tmp_buffer;
            item->finish = convert(tmp_buffer);
            file >> std::ws;  
            file.getline(item->club, MAX_STRING_SIZE);
            array[size++] = item;
        }
        file.close();
    }
    else
    {
        throw "ĞÑˆĞ¸Ğ±ĞºĞ° Ğ¾Ñ‚ĞºÑ€Ñ‹Ñ‚Ğ¸Ñ Ñ„Ğ°Ğ¹Ğ»Ğ°";
    }
}
>>>>>>> 922b235643150228d7ba6c2e401f2d1a63707562
