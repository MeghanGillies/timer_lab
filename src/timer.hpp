#pragma once

class Timer {
private:
    int start_time = 0;
    int stop_time = 0;
public:
    void start();
    void stop();
    int elapsed();
};
