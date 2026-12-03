#include <stdio.h>
int main()
{
    float math,chem,phy,mark,per;
    printf("Enter valid Chemistry marks:\n");
    scanf("%f", &chem);
    printf("Enter valid Maths marks:\n");
    scanf("%f", &math);
    printf("Enter valid Physics marks:\n");
    scanf("%f", &phy);
    mark=math+chem+phy;
    per=(mark/300)*100;
    if(chem>40&&math>40&&phy>40)
    {
        if(per>=90)
        {
            printf("Grade A + scholarship");
        }
        else if(per>=75&&per<90)
        {
            printf("Grade A");
        }
        else if(per>60&&per<75)
        {
            printf("Grade B");
        }
        else if(per>50&&per<60)
        {
            printf("Grade C");
        }
        else
        {
            printf("Grade D");
        }
    }
    else{
        printf("Failed! Better luck next time.");
    }
}