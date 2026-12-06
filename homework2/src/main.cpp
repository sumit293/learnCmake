#include <Windows.h>
#include <iostream>
#include "profilerLib/profilerLib.h"

int main()
{
    PL::Profiler profiler;

    profiler.start();

    Sleep(1000);

    auto result = profiler.end();

    std::cout << result.timeSeconds << "\n";
    std::cout << result.cpuClocks << "\n";

    return 0;
}