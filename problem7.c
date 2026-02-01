// try problem 3 using call by value and verify that it not change the value of the said variable.
    #include <stdio.h>

// Function using call by value
void changeValue(int x)
{
    x = x + 10;   // try to change the value
    printf("Inside function, x = %d\n", x);
}

int main()
{
    int i = 10;

    printf("Before function call, i = %d\n", i);

    // Call by value
    changeValue(i);

    printf("After function call, i = %d\n", i);

    return 0;
}

