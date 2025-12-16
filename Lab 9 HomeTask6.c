#include<stdio.h>
void totalValue(float *price, int *stock, float *value){
    int i=0;
    for(i=0;i<5;i++) *(value+i)=(*(price+i))*(*(stock+i));
}
void applyDiscount(float *value, int *stock){
    int i=0;
    for(i=0;i<5;i++){
        if(*(stock+i)>=3 && *(stock+i)<=5) *(value+i)-=*(value+i)*0.10;
        else if(*(stock+i)>5) *(value+i)-=*(value+i)*0.20;
    }
}
int main(){
    float price[5], value[5];
    int stock[5], i=0;
    printf("Enter price and stock for 5 books:\n");
    for(i=0;i<5;i++) scanf("%f %d",&price[i],&stock[i]);
    totalValue(price,stock,value);
    applyDiscount(value,stock);
    for(i=0;i<5;i++) printf("Book %d total value after discount: %.2f\n",i+1,value[i]);
    return 0;
}

