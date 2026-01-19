// Lab_6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    int a, b;
    char znak;

    cout << "Wpisz szerokosc a: ";
    cin >> a;
    cout << "Teraz wysokosc b: ";
    cin >> b;
    cout << "I wpisz znak: "; //komentarz
    cin >> znak;

    for (int i = 0; i < b; ++i)
    {
        for (int i = 0; i < a; ++i)
        {
            cout << znak;
        }
        cout<<endl;
    }
}


