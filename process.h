#ifndef PROCESS_H
#define PROCESS_H

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <thread>
#include <chrono>


struct process {
    std::string name;
    int arrival;
    int duration;
};

#endif
