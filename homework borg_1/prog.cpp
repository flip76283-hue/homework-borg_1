#define INTEGER

#include "function.h"

int main()
{
    const int SIZE = 5;

    TYPE arr[SIZE];

    fill(arr, SIZE);

    cout << "\nArray: ";
    show(arr, SIZE);

    cout << "Min = " << minElem(arr, SIZE) << endl;
    cout << "Max = " << maxElem(arr, SIZE) << endl;

    sortArr(arr, SIZE);

    cout << "\nSorted array: ";
    show(arr, SIZE);

    edit(arr, SIZE);

    cout << "\nEdited array: ";
    show(arr, SIZE);

    return 0;
}