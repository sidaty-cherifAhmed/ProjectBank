#pragma once
#include<iostream>
#include<iomanip>
using namespace std;

namespace array {
    void ReadArray(int arr[100], int& arrLength) {
        cout << "\n Enter Number Of Elements :\n";
        cin >> arrLength;
        cout << "\nEnter Array Elements :\n";
        for (int i = 0; i < arrLength; i++) {
            cin >> arr[i];
        }
        cout << endl;

    }
    void PrintArray(int arr[100], int arrLength) {
        for (int i = 0; i < arrLength; i++)
            cout << arr[i] << " ";
        cout << "\n";
    }
    void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Cols)
    {
        for (short i = 0; i < Rows; i++)
        {
            for (short j = 0; j < Cols; j++)
            {

            }
        }
    }
    void PrintMatrix(int arr[3][3], short Rows, short Cols)
    {
        for (short i = 0; i < Rows; i++)
        {
            for (short j = 0; j < Cols; j++)
            {

                cout << setw(3) << arr[i][j] << " ";
            }
            cout << "\n";
        }
    }

   
}