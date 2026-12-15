/*
Write a program that asks user to enter a time (expressed in hours and minutes,
using the 24-hour clock). The program then displays the departure and arrival
times for the flight whose departure time is closest to that entered by the user.
*/

#include <stdio.h>

int convert_to_minutes(int hours, int minutes);

void find_closest_flight(int desired_time,
                         int *departure_time,
                         int *arrival_time);

void print_time(int minutes_since_midnight);

int main(void)
{
    printf("Available Flights\n");
    printf("-------------------------------\n");
    printf("Departure Time    Arrival Time\n");
    printf("8:00 a.m.         10:16 a.m.\n");
    printf("9:43 a.m.         11:52 a.m.\n");
    printf("11:19 a.m.        1:31 p.m.\n");
    printf("12:47 p.m.        3:00 p.m.\n");
    printf("2:00 p.m.         4:08 p.m.\n");
    printf("3:45 p.m.         5:55 p.m.\n");
    printf("7:00 p.m.         9:20 p.m.\n");
    printf("9:45 p.m.         11:58 p.m.\n\n");

    int entered_hour,
        entered_minute,
        time_in_minutes,
        departure_time,
        arrival_time;

    printf("Enter a 24-hour time: ");
    scanf("%2d:%2d", &entered_hour, &entered_minute);

    time_in_minutes = convert_to_minutes(entered_hour, entered_minute);

    find_closest_flight(time_in_minutes,
                        &departure_time,
                        &arrival_time);

    printf("Closest departure time is ");
    print_time(departure_time);
    printf(", arriving at ");
    print_time(arrival_time);
    printf(".\n");

    return 0;
}

int convert_to_minutes(int hours, int minutes)
{
    return (hours * 60) + minutes;
}

void find_closest_flight(int desired_time,
                         int *departure_time,
                         int *arrival_time)
{
    int departure_one   = convert_to_minutes(8, 0),
        arrival_one     = convert_to_minutes(10, 16),

        departure_two   = convert_to_minutes(9, 43),
        arrival_two     = convert_to_minutes(11, 52),

        departure_three = convert_to_minutes(11, 19),
        arrival_three   = convert_to_minutes(13, 31),

        departure_four  = convert_to_minutes(12, 47),
        arrival_four    = convert_to_minutes(15, 0),

        departure_five  = convert_to_minutes(14, 0),
        arrival_five    = convert_to_minutes(16, 8),

        departure_six   = convert_to_minutes(15, 45),
        arrival_six     = convert_to_minutes(17, 55),

        departure_seven = convert_to_minutes(19, 0),
        arrival_seven   = convert_to_minutes(21, 20),

        departure_eight = convert_to_minutes(21, 45),
        arrival_eight   = convert_to_minutes(23, 58);

    if (desired_time <= (departure_one + departure_two) / 2)
    {
        *departure_time = departure_one;
        *arrival_time = arrival_one;
    }
    else if (desired_time <= (departure_two + departure_three) / 2)
    {
        *departure_time = departure_two;
        *arrival_time = arrival_two;
    }
    else if (desired_time <= (departure_three + departure_four) / 2)
    {
        *departure_time = departure_three;
        *arrival_time = arrival_three;
    }
    else if (desired_time <= (departure_four + departure_five) / 2)
    {
        *departure_time = departure_four;
        *arrival_time = arrival_four;
    }
    else if (desired_time <= (departure_five + departure_six) / 2)
    {
        *departure_time = departure_five;
        *arrival_time = arrival_five;
    }
    else if (desired_time <= (departure_six + departure_seven) / 2)
    {
        *departure_time = departure_six;
        *arrival_time = arrival_six;
    }
    else if (desired_time <= (departure_seven + departure_eight) / 2)
    {
        *departure_time = departure_seven;
        *arrival_time = arrival_seven;
    }
    else
    {
        *departure_time = departure_eight;
        *arrival_time = arrival_eight;
    }
}

void print_time(int minutes_since_midnight)
{
    int hours = minutes_since_midnight / 60;
    int minutes = minutes_since_midnight % 60;

    if (hours == 0)
        hours = 12;
    else if (hours > 12)
        hours -= 12;

    printf("%d:%02d %s",
           hours,
           minutes,
           minutes_since_midnight < 720 ? "a.m." : "p.m.");
}