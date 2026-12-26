#include <windows.h>
#include <cstdlib>
#include <ctime>
#include <exception>
#include <iostream>
#include <memory>
#include "TaskTextReader.h"
#include "Worker.h"
#include "Tasks.h"

using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    srand((unsigned int)(time(nullptr)));

    try
    {
        TaskTextReader::Load();
    }
    catch (const exception& error)
    {
        cerr << "Ошибка загрузки task_texts.json: " << error.what() << '\n';

        return 1;
    }

    auto tasks = make_unique<Tasks>();

    Worker::Start({
        [&tasks]() { tasks->Task1__Hello_World(); },
        [&tasks]() { tasks->Task2__The_sum_of_two_numbers(); },
        [&tasks]() { tasks->Task3__Swap_values(); },
        [&tasks]() { tasks->Task4__Rectangle_area_calculator(); },
        [&tasks]() { tasks->Task5__Currency_converter(); },
        [&tasks]() { tasks->Task6__Division_with_remainder(); },
        [&tasks]() { tasks->Task7__Prefix_and_postfix_increment(); },
        [&tasks]() { tasks->Task8__Number_check(); },
        [&tasks]() { tasks->Task9__Logical_expressions(); },
        [&tasks]() { tasks->Task10__Random_number_and_its_properties(); },
        [&tasks]() { tasks->Task11__Calculator_with_operator(); },
        [&tasks]() { tasks->Task12__Seconds_conversion(); }
    }, false);
    return 0;
}
