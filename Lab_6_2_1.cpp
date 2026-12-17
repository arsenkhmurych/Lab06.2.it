#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void Create(int* a, const int size, const int Low, const int High);
void Print(const int* a, const int size);
int IndexOfMax(const int* a, const int size);
int IndexOfMin(const int* a, const int size);
double AverageIndex(const int* a, const int size);

int main()
{
    srand((unsigned)time(NULL));

    const int n = 20;
    int a[n];

    Create(a, n, -50, 50);
    Print(a, n);

    cout << "Index of max  = " << IndexOfMax(a, n) << endl;
    cout << "Index of min  = " << IndexOfMin(a, n) << endl;
    cout << "Average index = " << AverageIndex(a, n) << endl;
    return 0;
}

// формування масиву випадковими числами з діапазону [Low, High]
void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

// виведення масиву в один рядок
void Print(const int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

// індекс першого максимального елемента
int IndexOfMax(const int* a, const int size)
{
    int imax = 0;
    for (int i = 1; i < size; i++)
        if (a[i] > a[imax])
            imax = i;
    return imax;
}

// індекс першого мінімального елемента
int IndexOfMin(const int* a, const int size)
{
    int imin = 0;
    for (int i = 1; i < size; i++)
        if (a[i] < a[imin])
            imin = i;
    return imin;
}

// середнє арифметичне індексів максимального та мінімального елементів
double AverageIndex(const int* a, const int size)
{
    return (IndexOfMax(a, size) + IndexOfMin(a, size)) / 2.0;
}
