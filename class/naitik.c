#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

// clock shows time in 24 hours format(hh:mm). you are time in int h and m and k minutes to add. find new time after adding k minutes. if new time passes midnight 00:00, it moves to the next day. then print the time and also tell whether it is the same day or the next day. if the time is same day print "same day" else print "next day".

int main() {
    int h,m,k;
    int next=0;
    scanf("%d %d %d",&h,&m,&k);
    int min = h * 60 + m + k;
    int hour = (min/60)%24;
    int newmin = min%60;
    if (min>=1440) {
        next = 1;
    }
    printf("%02d:%02d ", hour, newmin);
    if (next) {
        printf("next day\n");
    } else {
        printf("same day\n");
    }
    return 0;
}
