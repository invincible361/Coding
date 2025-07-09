// learn logic
#include<stdio.h>
int main()
{
    float x,a,b,c,d;
    x;
    do
    {
        a=x/4;
        b=(x-a)/4+100;
        c=(x-a-b)/4+200;
        d=(x-a-b-c);
        x=x;

    }
    while( a!=b);
printf("%f",x);
    
}
// #include <stdio.h>

// int main() {
//     float x, a, b, c, d;
//     x = 400;

//     // Add a counter to prevent an infinite loop
//     int counter = 0;

//     do {
//         // Calculate values for a, b, c, and d based on the current x
//         a = x / 4;
//         b = (x - a) / 4 + 100;
//         c = (x - a - b) / 4 + 200;
//         d = x - a - b - c;

//         // Update x with the sum of a, b, c, and d
//         x = a + b + c + d;

//         // Increment the counter
//         counter++;

//         // Add a condition to break the loop after a certain number of iterations
//         if (counter >= 1000) {
//             printf("Loop terminated after 1000 iterations.\n");
//             break;
//         }

//     } while (a != b);

//     // Print the final value of x
//     printf("Final value of x: %f\n", x);

//     return 0;
// }
