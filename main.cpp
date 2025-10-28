#include <iostream>
#include <ctime>
#include <thread>

#include "src/timer.hpp"

int main() {
    Timer t;

    // Start timer
    std::cout << "Starting timer...\n";
    int start_system_time = time(0);
    t.start();

    // Waiting
    std::this_thread::sleep_for(std::chrono::seconds(4));

    // Stop Timer
    t.stop();
    int stop_system_time = time(0);
    std::cout << "The timer has stopped.\n";

    //  Comparing the System Time VS Timer for elapsed time
    std::cout << "\nSystem Time Elapsed: " << stop_system_time - start_system_time << " seconds" << std::endl;
    std::cout << "Timer Time Elapsed: " << t.elapsed() << " seconds" << std::endl;

    return 0;
}
