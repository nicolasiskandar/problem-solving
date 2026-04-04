#include <iostream>
#include <iterator>

void insertion_sort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

int main()
{
    int arr[]{5, 2, 4, 6, 1, 3};
    insertion_sort(arr, std::size(arr));

    for (const int el : arr)
        std::cout << el << ' ';
    std::cout << '\n';

    return 0;
}
