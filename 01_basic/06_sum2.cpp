// vector additon --Reading a whole line into an array
















/*#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main()
{
    ifstream file("06_numbers.txt");

    if (!file)
    {
        cout << " Errer! file not present here" << endl;
        return 1;
        ;
    }
    int arr1[100], arr2[100];
    int count1 = 0, count2 = 0;
    string line;
    int num;

    // read first vector
    getline(file, line);
    istringstream iss1(line);
    while (iss1 >> num)
        arr1[count1++] = num;

    // read second vector
    getline(file, line);
    istringstream iss2(line);
    while (iss2 >> num)
        arr2[count2++] = num;
    file.close();

    // print both vectors
    cout << "Vector A:";
    for (int i = 0; i < count1; i++)
    {
        cout << arr1[i] << " ";
    cout << endl;
    }

    cout << "vector B";
    for (int i = 0; i < count2; i++)
    {
        cout << arr2[i] << " ";
    cout << endl;
    }

    //---element wise addition
    int n = min(count1, count2);
    cout << "A + B :";
    for (int i = 0; i < n; i++)
        cout << arr1[i] + arr2[i] << " ";
    cout << endl;

    return 0;
}*/