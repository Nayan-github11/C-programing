#include<stdio.h>

int main()
{
    int Arr[] = {10,20,30,40,50};

    printf("%d\n", Arr);
    printf("%d\n", &Arr);
    printf("%d\n", &(Arr[0]));

    return 0;
}

//This code proves that an array's starting memory address is the exact same location in RAM 
// as its very first element, even though C treats those three expressions as different pointer types 
// behind the scenes.