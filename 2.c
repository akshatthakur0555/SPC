#include <stdio.h>
#include <limits.h>
#define INT_MAX 2147483647
#include <string.h>
//Mr. Gopal has to book a flight for his holiday. He prefers to fly cheap. However, if two flights have same price, he prefers one with shorter flight duration. If two flights have same price and flight duration, he prefers to fly during early hours in a day. Mr. Gopal needs your help. Given description of his flight options in format '{flight number} {departure time} {flight duration} {price}', he wants you to give him three options out of all in decreasing order of his preference.

struct flight{
    char name[5],dtime[5];
    int time,price;
};

int main()
{
    int t,n;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d",&n);
        struct flight f[n];
        for(int i=0;i<n;i++)
        {
            scanf("%s %s %d %d",f[i].name,f[i].dtime,&f[i].time,&f[i].price);
        }
        int min=INT_MAX;
        for(int i=0;i<n;i++)// to see which flight is earliest 
        {
            for(int j=0;j<n;j++)
            {
                if(j==i){
                continue;}
                else if(f[i].price<f[j].price)
                {
                    min=i;
                }
                else if(f[i].price==f[j].price)
                {
                    if(f[i].time<f[j].time)
                    {
                        min=i;
                    }
                    else if(f[i].time==f[j].time)
                    {
                        if(strcmp(f[i].dtime,f[j].dtime)<0)
                        {
                            min=i;
                        }
                    }
                }
            }
        printf("%s %s %d %d\n",f[min].name,f[min].dtime,f[min].time,f[min].price);
    return 0;
        }  
    }
}