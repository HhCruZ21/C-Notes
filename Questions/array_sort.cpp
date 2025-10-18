/**
 * Sort an array
 */
#include <iostream>

int main()
{
    int i, j, temp;
    int arr[8];

    std::cout << "Enter the elements to the array" << '\n';
    for (i = 0; i < 8; i++){
        std::cin >> arr[i];
    }

    for (i = 0; i < 8; i++)
    {
        for (j = i; j < 8; j++)
        {
            if(arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    for (i = 0; i < 8; i++){
        std::cout << arr[i] << '\n';
    }
    return 0;
}