// gitpr4.1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int k, N, i;
    double S;
    cout << "k = "; cin >> k;
    cout << "N = "; cin >> N;

    S = 0;
    i = k;
    while (i <= N)
    {
        S += (1.0 * pow(i, 2) / (1.0 * (pow(k, 2) + pow(N, 2))));
        i++;
    }
    cout << S << endl;

    S = 0;
    i = k;
    do {
        S += (1.0 * pow(i, 2) / (1.0 * (pow(k, 2) + pow(N, 2))));
        i++;
    } while (i <= N);
    cout << S << endl;

    S = 0;
    for (i = k; i <= N; i++)
    {
        S += (1.0 * pow(i, 2) / (1.0 * (pow(k, 2) + pow(N, 2))));
    }
    cout << S << endl;

    S = 0;
    for (i = N; i >= k; i--)
    {
        S += (1.0 * pow(i, 2) / (1.0 * (pow(k, 2) + pow(N, 2))));
    }
    cout << S << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
