#pragma once
#include <iostream>
using namespace std;
namespace sidaty_library {
    int ReadPositivNumber(string message) {
        int number = 0;
        do {
            cout << message;
            cin >> number;
        } while (number <= 0);
        return number;
    }
}

