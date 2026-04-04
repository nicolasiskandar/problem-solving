#include <iostream>
#include <iterator>

void selection_sort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[min])
                min = j;
        std::swap(arr[i], arr[min]);
    }
}

int main()
{
    int arr[]{5, 2, 4, 6, 1, 3};
    selection_sort(arr, std::size(arr));

    for (const int el : arr)
        std::cout << el << ' ';
    std::cout << '\n';

    return 0;
}
