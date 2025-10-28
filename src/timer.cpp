#include <ctime>

#include "timer.hpp"

void Timer::start() {
    start_time = time(0);
}

void Timer::stop() {
    stop_time = time(0);
}

int Timer::elapsed() {
    if (start_time == 0 || stop_time == 0) {
        return 0;
    } else {
        return stop_time - start_time;
    }
}