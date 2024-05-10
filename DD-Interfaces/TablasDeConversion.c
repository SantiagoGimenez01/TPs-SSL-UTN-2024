#include <stdio.h>
#include "Conversion.h"

int main(void){
    const int LOWER = 0; // lower limit of table
    const int UPPER = 300; // upper limit
    const int STEP = 20; // step size

    //Version original--------
    //for(int cels = LOWER; cels <= UPPER; cels = cels + STEP)
    //    printf("%6.1f %3d\n", Farenheit(cels), cels );

    //Version credito extra--------
    printTablaCelcius(LOWER, UPPER, STEP);

    for(int cels = LOWER; cels <= UPPER; cels = cels + STEP)
    printf("%6.1f %3d\n", Farenheit(cels), cels );

    
}

// Credito extra 1

void printTablaCelcius(int LOWER,int UPPER,int STEP)
{
    printTablas(LOWER, UPPER, STEP, Farenheit);
}

void printTablas(int LOWER,int UPPER,int STEP, double (*conversion)(double))
{
    for(int x = LOWER; x <= UPPER; x = x + STEP)
        printf("%3d %6.1f\n", x, conversion(x));
}
