#include<stdio.h>

int main()
{
    int Arr[] = {10,20,30,40,50};

    printf("%d\n", Arr);
    printf("%d\n", &Arr);
 
    printf("%d\n", &Arr + 1);
    printf("%d\n", &(Arr) +1);

    return 0;
}

//This code demonstrates pointer arithmetic scaling, proving that adding 1 to a pointer 
// moves it forward by the byte size of the entire object it points to, 
// rather than simply adding the number 1 to the address.