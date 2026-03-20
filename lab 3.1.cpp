#include <iostream>
#include "Alcohol.h"

using namespace std;

// функція підстановки
Liquid ProcessLiquid(Liquid l)
{
    cout << "Processing: " << l << endl;
    return l;
}

int main()
{
    cout << "=== Create objects ===\n";

    Liquid l1("Water", 1000);
    Liquid l2 = l1;

    Alcohol a1("Spirt", 950, 40);
    Alcohol a2;

    cout << "\n=== Input ===\n";
    cin >> a2;

    cout << "\n=== Output ===\n";
    cout << l1 << endl;
    cout << l2 << endl;
    cout << a1 << endl;
    cout << a2 << endl;

    cout << "\n=== Change values ===\n";
    l1.ChangeDensity(50);
    a1.ChangeStrength(5);

    cout << l1 << endl;
    cout << a1 << endl;

    cout << "\n=== Substitution principle ===\n";
    ProcessLiquid(a1); // Alcohol → Liquid

    cout << "\n=== Array ===\n";
    Liquid arr[2];
    for (int i = 0; i < 2; i++)
        cin >> arr[i];

    for (int i = 0; i < 2; i++)
        cout << arr[i] << endl;

    return 0;
}
