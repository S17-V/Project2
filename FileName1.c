#include<math.h>
#include<stdio.h>
int main()
{
    int n;
    double r, p;
    printf("Enter the annual growth rate and the number of years.\n");
    printf("For example enter 7%% 10\n");
   int m= scanf_s("%lf%% %d", &r, &n);
           if (m != 2) {
           printf("input error\n");
           printf("please enter in the format: rate%% num");
           return 1;
       }
    r /=100;
    p = pow(1 + r, n);
    printf("It has increased by %lf%% compared with the previous level.\n", (p-1)*100);
    return 0;
}

