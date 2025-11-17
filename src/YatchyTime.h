#ifndef TINYWATCHY_YATCHYTIME_H
#define TINYWATCHY_YATCHYTIME_H

#include <ctime>

class YatchyTime {
public:
    static struct tm getTime();
    static struct tm getTimeFromTimeT(time_t input);
    static struct tm getLocalTimeFromTimeT(time_t input);
    static void setAlarm(int hours, int minutes);
    static void setTime(struct tm time);
};


#endif //TINYWATCHY_YATCHYTIME_H
