#include <iostream>

static int partition(int* arr, int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;

            std::swap(arr[i], arr[j]);
        }
    }

    std::swap(arr[i + 1], arr[high]);
    return i + 1;
}

static void sort(int* arr, int low, int high)
{
    if (low < high) 
    {
        int pi = partition(arr, low, high);

        sort(arr, low, pi - 1);
        sort(arr, pi + 1, high);
    }
}

static void sort_(int* arr, int size)
{
    if (size <= 1) 
        return;

    sort(arr, 0, size - 1);
}

static void print(int* arr, int size) 
{
    for (int i = 0; i < size; i++)
        std::cout << arr[i] << " ";
        
    std::cout << std::endl;
}

int main() 
{
    int arr1[] = { 3, 43, 38, 29, 18, 72, 57, 61, 2, 33 };
    int size1 = sizeof(arr1) / sizeof(arr1[0]);

    std::cout << "source array: ";
    print(arr1, size1);
    sort_(arr1, size1);

    std::cout << "sorted array: ";
    print(arr1, size1);
    std::cout << std::endl;

    int arr2[] = { 88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74 };
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    std::cout << "source array: ";
    print(arr2, size2);
    sort_(arr2, size2);

    std::cout << "sorted array: ";
    print(arr2, size2);
    std::cout << std::endl;

    int arr3[] = { 24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62 };
    int size3 = sizeof(arr3) / sizeof(arr3[0]);

    std::cout << "source array: ";
    print(arr3, size3);
    sort_(arr3, size3);

    std::cout << "sorted array: ";
    print(arr3, size3);

    return 0;
}