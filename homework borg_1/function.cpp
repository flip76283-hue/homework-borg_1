#include "function.h"

void FillInt(int arr[], int size)
{
    cout << "Enter elements:\n";
    for (int i = 0; i < size; i++)
        cin >> arr[i];
}

void ShowInt(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int MinInt(int arr[], int size)
{
    int min = arr[0];

    for (int i = 1; i < size; i++)
        if (arr[i] < min)
            min = arr[i];

    return min;
}

int MaxInt(int arr[], int size)
{
    int max = arr[0];

    for (int i = 1; i < size; i++)
        if (arr[i] > max)
            max = arr[i];

    return max;
}

void SortInt(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
        for (int j = 0; j < size - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
}

void EditInt(int arr[], int size)
{
    int index, value;

    cout << "Enter index: ";
    cin >> index;

    if (index >= 0 && index < size)
    {
        cout << "Enter new value: ";
        cin >> value;
        arr[index] = value;
    }
}


void FillDouble(double arr[], int size)
{
    cout << "Enter elements:\n";
    for (int i = 0; i < size; i++)
        cin >> arr[i];
}

void ShowDouble(double arr[], int size)
{
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

double MinDouble(double arr[], int size)
{
    double min = arr[0];

    for (int i = 1; i < size; i++)
        if (arr[i] < min)
            min = arr[i];

    return min;
}

double MaxDouble(double arr[], int size)
{
    double max = arr[0];

    for (int i = 1; i < size; i++)
        if (arr[i] > max)
            max = arr[i];

    return max;
}

void SortDouble(double arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
        for (int j = 0; j < size - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
}

void EditDouble(double arr[], int size)
{
    int index;
    double value;

    cout << "Enter index: ";
    cin >> index;

    if (index >= 0 && index < size)
    {
        cout << "Enter new value: ";
        cin >> value;
        arr[index] = value;
    }
}


void FillChar(char arr[], int size)
{
    cout << "Enter elements:\n";
    for (int i = 0; i < size; i++)
        cin >> arr[i];
}

void ShowChar(char arr[], int size)
{
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

char MinChar(char arr[], int size)
{
    char min = arr[0];

    for (int i = 1; i < size; i++)
        if (arr[i] < min)
            min = arr[i];

    return min;
}

char MaxChar(char arr[], int size)
{
    char max = arr[0];

    for (int i = 1; i < size; i++)
        if (arr[i] > max)
            max = arr[i];

    return max;
}

void SortChar(char arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
        for (int j = 0; j < size - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
}

void EditChar(char arr[], int size)
{
    int index;
    char value;

    cout << "Enter index: ";
    cin >> index;

    if (index >= 0 && index < size)
    {
        cout << "Enter new value: ";
        cin >> value;
        arr[index] = value;
    }
}