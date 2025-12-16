#include<stdio.h>
void calculate(int amount, int *notes){
    notes[0] = amount / 5000;
    amount %= 5000;
    notes[1] = amount / 1000;
    amount %= 1000;
    notes[2] = amount / 500;
}
int main(){
    int amount, notes[3] = {0};
    printf("Enter withdrawal amount: ");
    scanf("%d", &amount);
    if(amount % 50 != 0){
        printf("Invalid amount. Must be multiple of 50.");
        return 0;
    }
    calculate(amount, notes);
    printf("Rs.5000: %d\nRs.1000: %d\nRs.500: %d", notes[0], notes[1], notes[2]);
    return 0;
}

