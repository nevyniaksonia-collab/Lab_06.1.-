#include <iostream>
#include <iomanip>

using namespace std;

void create(int* arr, int SIZE, int MIN, int MAX, int i)
{
    if (i < SIZE)
    {
        arr[i] = MIN + rand() % (MAX - MIN + 1);
        create(arr, SIZE, MIN, MAX, ++i);
    }
}

void print(int* arr, int SIZE, int i)
{
    if (i < SIZE)
    {
        cout << arr[i] << ' ';
        print(arr, SIZE, ++i);
    }
}

int sum(int* arr, int SIZE, int sum_val, int i)
{
    if (i < SIZE)
    {
        if (!(arr[i] % 2 != 0 && i % 3 == 0))
            sum_val += arr[i];

        return sum(arr, SIZE, sum_val, ++i);
    }
    else return sum_val;
}

int count(int* arr, int SIZE, int count_val, int i)
{
    if (i < SIZE)
    {
        if (!(arr[i] % 2 != 0 && i % 3 == 0))
            count_val++;

        return count(arr, SIZE, count_val, ++i);
    }
    else return count_val;
}

void updateArray(int* arr, int SIZE, int i)
{
    if (i < SIZE)
    {
        if (arr[i] % 2 != 0 && i % 3 == 0)
        {
            arr[i] = 0;
            cout << arr[i] << " ";
            updateArray(arr, SIZE, ++i);
        }
        else {
            cout << arr[i] << " ";
            updateArray(arr, SIZE, ++i);
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    const int SIZE = 23;
    int arr[SIZE];
    create(arr, SIZE, 4, 16, 0);
    cout << endl;
    print(arr, SIZE, 0);
    cout << endl;
    cout << "sum = " << sum(arr, SIZE, 0, 0) << endl;
    cout << "count = " << count(arr, SIZE, 0, 0) << endl;
    updateArray(arr, SIZE, 0);
    return 0;
}
