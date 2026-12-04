
#include<stdio.h>
#include<math.h>
int main()
{
    float p,r,t,n,si,ci,a;

    printf("\n principal, rate, time, number of times");
    scanf("%f%f%f%f",&p,&r,&t,&n);

    si=(p*r*t)/100;

    a=p*pow((1+r/(100*n)),n*t);
    ci=a-p;

    printf("\n simple interest=%f",si);
    printf("\n compound interest=%f",ci);

    return 0;
}
