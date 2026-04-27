// Chapter 7 assignment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

double validInput();
double findAve(double[], int);
double findMin(double[], int);
double findMax(double[], int);

int main()
{
    cout << "This program gets the rain in inches\n";
    cout << "Then calculates statistics\n";
    cout << "______________________________________";
    double rainfallPerMonth[12];


    //For 12 values(i)
    for (int i = 0; i < 12; i++)
    {
        rainfallPerMonth[i] = validInput();
    }
    double average, min, max;
    
    // Average = findAve(array)
    average = findAve(rainfallPerMonth,12);
    
    
    //  Minimum = findMin(array)
    min = findMin(rainfallPerMonth, 12);
    
    //Maximum = findMax(array)  
    max = findMax(rainfallPerMonth, 12);
    


    //Output average, minimum, and maximum
    cout << "The average rainfall is:" << average << endl;
    cout << "The minimum rainfall is:" << min << endl;
    cout << "The maximum rainfall is:" << max << endl;


    return 0;
}

/// <summary>
/// Finds te avearhogsbhesrhgbkhergjkhbgsfk
/// </summary>
/// <param name="arr"></param>
/// <param name="size"></param>
/// <returns></returns>
double findAve(double arr[] ,int size)
{
    double total = 0;
    for (int i = 0; i < size; i++)
    {
        total += arr[i];
    }
    return total / size;

}

double findMin(double arr[], int size)
{
    double smallest = arr[0];
    for (int i = 1; i < size; i++)
    {
        if (smallest > arr[i])
        {
            smallest = arr[i];
        }
    }
    return smallest;
}

double findMax(double arr[], int size)
{
    double biggest = arr[0];
    for (int i = 1; i < size; i++)
    {
        if (biggest < arr[i])
        {
            biggest = arr[i];
        }
    }
    return biggest;
}

double validInput()
{
    double inputValue;

    do {

        cout << "Enter a non negative:";
        cin >> inputValue;

    } while (inputValue < 0);
    return inputValue;

}