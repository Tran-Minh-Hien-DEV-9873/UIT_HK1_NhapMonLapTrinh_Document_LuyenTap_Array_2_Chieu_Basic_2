#include <stdio.h>

int main()
{
    int arr[2][3] = {
        {1, 25, 300},
        {100, 2, 45}
    };

    // Xuat mang hai chieu
    for(int i = 0; i < 2; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d\t", arr[i][j]);
        }

        printf("\n");
    }

    return 0;
}
