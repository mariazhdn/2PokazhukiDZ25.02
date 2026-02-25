#include <iostream>
using namespace std;

void ShowArray(int* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << ' ';
    }
    cout << '\n';
}

void FillArray(int* arr, int size, int min = -10, int max = 10)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % (max - min) + min;
    }
}

int CountEven(int* arr, int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 == 0)
        count++;
    }
    return count;
}

void CreateEvenArray(int* arr1, int size1, int* arr2, int size2, int*& evenArr, int& evenCount)
{
    int count1 = CountEven(arr1, size1);
    int count2 = CountEven(arr2, size2);

    evenCount = count1 + count2;
    evenArr = new int[evenCount];

    int index = 0;

    for (int i = 0; i < size1; i++)
    {
        if (arr1[i] % 2 == 0)
        evenArr[index++] = arr1[i];
    }

    for (int i = 0; i < size2; i++)
    {
        if (arr2[i] % 2 == 0)
        evenArr[index++] = arr2[i];
    }
}

int main()
{
    srand(time(0));  
    int size1, size2;

    cout << "Enter size of first array: ";
    cin >> size1;

    cout << "Enter size of second array: ";
    cin >> size2;

    int* arr1 = new int[size1];
    int* arr2 = new int[size2];

    FillArray(arr1, size1);
    FillArray(arr2, size2);

    cout << "First array: ";
    ShowArray(arr1, size1);

    cout << "Second array: ";
    ShowArray(arr2, size2);

    int* evenArr = nullptr;
    int evenCount = 0;

    CreateEvenArray(arr1, size1, arr2, size2, evenArr, evenCount);

    cout << "Even elements from both arrays: ";
    ShowArray(evenArr, evenCount);

    delete[] arr1;
    delete[] arr2;
    delete[] evenArr;

    return 0;
}