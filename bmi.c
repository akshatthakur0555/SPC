#include <stdio.h>
int main()
{
    float bmi=1,wt,ht;
    printf("Enter Your Weight(kg):\n");
    scanf("%f", &wt);
    printf("Enter Your Height(m):\n");
    scanf("%f", &ht);
    bmi=wt/(ht*ht);
    printf("BMI Scale=%.3f\n", bmi);
    if(bmi<18)
    {
        printf("Under weight!");
    }
    else if(bmi>18&&bmi<25)
    {
        printf("Normal weight!");
    }
    else{
        printf("Over weight!");
    }
}