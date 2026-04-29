// Chapter 7 assignment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>

using namespace std;

bool comparePins(vector<int> v1, vector<int>v2);
vector<int> setPin();
void outPin(vector<int> v);

int main()
{
    vector <int> pin1;
    vector <int> pin2;

    pin1 = setPin();
    outPin(pin1);
    pin2 = setPin();
    outPin(pin1);


    if (comparePins(pin1,pin2))
    {
        cout << "\n\nThey are the same";
    }
    else
    {
        cout << "\n\n They are NOT\a the same";
    }

    return 0;
}

bool comparePins(vector<int> v1, vector<int>v2)
{
    if (v1.size() != v2.size())
    {
        return false;
    }
    for (int i = 0; i < v1.size(); i++)
    {
        if (v1[i] != v2[i])
        {
            return false;
        }
    }
    return true;
}

void outPin(vector<int> v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i]<<endl;
    }
}

vector<int> setPin()
{
    int num;
    vector<int> v;
    for (int i = 0; i < 3; i++)
    {
        cin >> num;
        v.push_back(num);
    }
    return v;
}

