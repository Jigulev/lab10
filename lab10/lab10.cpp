// lab10.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <algorithm>

using namespace std;

void packArray(const int source[], int n, int packed[])
{
    for (int i = 0; i <= 17; i++)
    {
        packed[i] = 0;
    }

    for (int i = 0; i < n; i++)
    {
        int val = source[i];
        if (val >= 0 && val <= 17)
        {
            packed[val]++;
        }
    }
}

void unpackArray(const int packed[], int result[], int n)
{
    int index = 0;
    for (int val = 0; val <= 17; val++)
    {
        for (int count = 0; count < packed[val]; count++)
        {
            if (index < n)
            {
                result[index++] = val;
            }
        }
    }
}

void printArray(const int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}


int main()
{
    setlocale(LC_ALL, "rus");
    const int N = 1000;
    int source[N];

    for (int i = 0; i < N; i++)
    {
        source[i] = i % 18;
    }

    int n = sizeof(source) / sizeof(source[0]);

    sort(source, source + n);

    int packed[18] = { 0 };
    packArray(source, N, packed);

    cout << "Упакованные данные (частота появления чисел от 0 до 17): " << endl;
    for (int i = 0; i <= 17; i++)
    {
        cout << i << ": " << packed[i] << endl;
    }

    int restored[N] = { 0 };
    unpackArray(packed, restored, N);
    bool correct = true;
    for (int i = 0; i < N; i++)
    {
        if (source[i] != restored[i])
        {
            correct = false;
            break;
        }
    }

    cout << "\nВосстановление " << (correct ? "успешно" : "провалено") << endl;
}