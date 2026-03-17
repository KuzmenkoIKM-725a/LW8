#include <iostream>
using namespace std;

const int n = 10;

int main()
{
    setlocale(LC_CTYPE, "ukr");
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Введіть " << i << " елемент масиву (ціле число): ";
        cin >> a[i];
    }
    int min_product = a[0] * a[1];
    for (int i = 0; i < n; i += 2)
    {
        int product = a[i] * a[i + 1];

        if (product < min_product)
        {
            min_product = product;
        }
    }
    cout << "Мінімальний добуток пар = " << min_product << endl;
}