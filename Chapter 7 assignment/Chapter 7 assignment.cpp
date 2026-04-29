// Chapter 7 assignment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>

using namespace std;

bool readFileToArray(char array[3][30], string fname );
void outputDays(char days[]);
void outputMostRain(char days[][30]);

const int JUNE = 0;

int main()
{
    char weather[3][30];
    string fileName = "RainOrShine(1).txt";
    //Read the file into an array
    if (readFileToArray(weather, fileName))
    {
        cout << "File read correctly";
    }
    else
    {
        cout << "File not read correctly";
    }
    //Output the days totals for June;
    cout << "\nThe totals for June are\n";
    outputDays(weather[JUNE]);
    //Output the days totals for July;
    cout << "\nThe totals for July are\n";
    outputDays(weather[1]);
    //Output the days totals for August;
    cout << "\nThe totals for August are\n";
    outputDays(weather[2]);
    //Output the highest rainy month;
    outputMostRain(weather);
    return 0;
}


void outputMostRain(char days[][30])
{
    int rainCount[3] = {0,0,0};
    for (int i = 0; i < 3; i++)
    {

        for (int j = 0; j < 30; j++)
        {
            if (days[i][j] == 'R')
            {
                rainCount[i]++;
            }
        }

    }

    if (rainCount[0] > rainCount[1])
    {
        if (rainCount[0] > rainCount[2])
        {
            cout << "\nJune had the most rain";
        }
        else
        {
            cout << "\nAugust had more rain";
        }
    }
    else
    {
        if (rainCount[1] > rainCount[2])
        {
            cout << "\nJuly had the most rain";
        }
        else
        {
            cout << "August had the most rain";
        }
    }


}

void outputDays(char days[])
{
    int cloudyCount=0, rainCount=0, sunnyCount=0;

    for (int i = 0; i < 30; i++)
    {
        if (days[i] == 'C')
        {
            cloudyCount++;
        }
        else if (days[i] == 'R')
        {
            rainCount++;
        }
        else if (days[i] == 'S')
        {
            sunnyCount++;
        }
        else
        {
            cout << "Unexpeced value a element: "<<i<<endl;
        }

    }
    cout << "The sunny day number was:" << sunnyCount << endl;
    cout << "The rainy day number was:" << rainCount<<endl;
    cout << "The cloudy day number was:" << cloudyCount << endl;

}
/// <summary>
/// Reads from a file to the array
/// </summary>
/// <param name="array">Array we read data into</param>
/// <param name="fname">file name</param>
/// <returns>If it was successful</returns>
bool readFileToArray(char array[3][30], string fname)
{
    ifstream inFile;
    inFile.open(fname);
    if (!inFile)
    {
        return false;
    }

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 30; j++)
        {
            //read from file
            inFile>>array[i][j];
        }
    }

    inFile.close();

    return true;
}