#pragma once
#include<iostream>
#include<string>
using namespace std;
namespace String_sidaty{

    string lower_all_letter(string str) {
        for (short i = 0; i < str.length(); i++)
        {
            str[i] = tolower(str[i]);
        }
        cout << ":String after Lower \n\n";
        return str;
    }
    string upper_all_letter(string str) {
        for (short i = 0; i < str.length(); i++)
        {
            str[i] = toupper(str[i]);
        }
        cout << ":String after Upper \n\n";
        return str;
    }



}