// lab2m.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <stdio.h>
using namespace std;
    
int main()
{
    int n;
    int i = 0;
    int m = 0;
    cout << "podaj wartosc n " << endl;
    cin >> n;
    if (n == 0) {
        cout << "nie można dzielić przez zero bro" << endl;
    }
    for (i = 0; i <= 100; i++) 
    {
        if (i % n == 0) {
            m = m + 1;
        }

    }
    cout << "Dla " << n << "jest" << m << endl;


    
}

