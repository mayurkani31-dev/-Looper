#include <stdio.h>

int main()
{

    // char alphabet = 'a';

    // printf("Output ");

    // do
    // {
    //     printf("%c", alphabet);

    //     alphabet = alphabet + 4;

    //     if (alphabet <= 'z')

    //     {
    //         printf(" ,  ");
    //     }

    // }

    // while (alphabet <= 'z');

    // Q.2

    int no;
    int count = 0;

    printf("Enter number: ");
    scanf("%d", &no);

    if (no == 0)
    {
        count = 1;
    }
    else
    {

        while (no != 0)
        {
            no = no / 10;
            count++;
        }
    }

    printf("Total number of digits: %d\n", count);



    // Q.3

    
    int num, fDigit, lDigit, sum;
    printf("Enter  number ");
    scanf("%d", &num); 

    
    lDigit = num % 10;

    
    while (fDigit >= 10) {
        fDigit = num;
        fDigit = fDigit / 10;
    }

    sum = fDigit + lDigit;

    printf(" sum OF first and last digit : %d\n", sum); 

    return 0;
}