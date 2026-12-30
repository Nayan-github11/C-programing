#include<stdio.h>

int main()
{
    int Arr[] = {10,20,30.40};  

    printf("%d\n", Arr[2]);
    printf("%d\n", (Arr + 2));
    printf("%d\n", (2 + Arr));
    printf("%d\n", 2[Arr]);

    return 0;
}

//code demonstrates that array indexing in C is just shorthand for pointer arithmetic,
// proving that Arr[2] and 2[Arr] are completely identical to the compiler.