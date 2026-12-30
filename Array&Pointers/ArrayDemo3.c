#include<stdio.h>

int main()
{
    int Arr[] = {10,20,30,40,50};

    printf("%d\n", sizeof(Arr));        // 20, (5 elements X each of size 4)
    printf("%d\n", sizeof(Arr[2]));     // 4, size of element at index 2 (i.e 30) is 4 
    printf("%d\n", Arr[2]);             // 30 , element at index 2 = 30

    return 0;
}

