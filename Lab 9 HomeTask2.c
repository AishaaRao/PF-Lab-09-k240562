#include<stdio.h>
float applyDiscount(float *p){
    float total = 0;
    int i;
    for(i=0;i<5;i++){
        if(p[i]<1000)
            p[i]-=p[i]*0.10;
        else if(p[i]<=5000)
            p[i]-=p[i]*0.15;
        else
            p[i]-=p[i]*0.25;
        total+=p[i];
    }
    return total;
}
int main(){
    float prices[5], total;
    printf("Enter prices of 5 products:\n");
    int i;
    for(i=0;i<5;i++)
        scanf("%f",&prices[i]);
    total = applyDiscount(prices);
    printf("Total after discounts: %.2f", total);
    return 0;
}

