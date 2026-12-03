#include <stdio.h>
int balance;
void deposit(int amount);
int withdraw(int amount);

void deposit(int amount){
    balance+=amount;
}
int withdraw(int amount){
    if(amount>balance){
        return 0;
    }
    else if(amount>10000){
        return -1;
    }
    else{
        return 1;
    }
}
int main() {
    int n,amount,c;
    int trans=0,l=0,in=0;
    char ch;
    scanf("%d", &balance);
    scanf("%d", &n); //4
    for(int i=0;i<n;i++){
        scanf(" %c %d", &ch, &amount);
        if(ch=='D'){
            deposit(amount);
            trans++;
        }
        else if(ch=='W'){
            c=withdraw(amount);
            if(c==0){
                in++;
            }
            else if(c==-1){
                l++;
            }
            else{
                balance=balance-amount;
                trans++;
            }
        }
    }
    printf("%d\n%d\n%d\n%d", balance, trans, in, l);
    return 0;
}
