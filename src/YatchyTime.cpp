#include <esp_sleep.h>
#include "YatchyTime.h"

struct tm YatchyTime::getTime() {
    struct timespec timespec{};

    clock_gettime(CLOCK_REALTIME, &timespec);

    return getLocalTimeFromTimeT(timespec.tv_sec);
}

void YatchyTime::setAlarm(int hours, int minutes) {
    struct tm time = getTime();

    esp_sleep_enable_timer_wakeup(((hours * 3600) + (minutes*60) - time.tm_sec) * 1000000);
}

struct tm YatchyTime::getTimeFromTimeT(time_t input) {
    struct tm time = *gmtime(&input);

    return time;
}

struct tm YatchyTime::getLocalTimeFromTimeT(time_t input) {
    struct tm time = *localtime(&input);

    return time;
}

void YatchyTime::setTime(struct tm time) {
    struct timespec input = {
        .tv_sec = mktime(&time),
        .tv_nsec = 0,
    };

    clock_settime(CLOCK_REALTIME, &input);
}
