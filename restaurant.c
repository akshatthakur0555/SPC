#include <stdio.h>
int main()
{
    float a;
    printf("Enter price:");
    scanf("%f", &a);
    if(a<=500)
    {
        printf("Gst Free");
    }
    else if(a>500&&a<=700)
    {
        float b=a+a*0.12;
        b=b-(b*0.05);
        printf("Bill amount after discount:%.3f", b);
    }
    else if(a>700&&a<=1000)
    {
        float b=a+a*0.15;
        printf("Bill Amount:%.3f", b-b*0.05);
    }
    else
    {
        float b=a+a*0.18;
        printf("Bill Amount:%.3f", b-b*0.05);
    }
}