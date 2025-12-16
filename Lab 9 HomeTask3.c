#include<stdio.h>
void bookSeat(int *flight, int size, int seat){
    if(seat>=0 && seat<size) flight[seat]=1;
}
void cancelSeat(int *flight, int size, int seat){
    if(seat>=0 && seat<size) flight[seat]=0;
}
int countOccupied(int *flight, int size){
    int count=0;
    int i;
    for( i=0;i<size;i++) if(flight[i]==1) count++;
    return count;
}
int main(){
    int f1[5]={0}, f2[7]={0}, f3[9]={0};
    int *flights[3]={f1,f2,f3};
    int sizes[3]={5,7,9};
    int choice, flightNo, seat;
    while(1){
        printf("\n1.Book 2.Cancel 3.View 4.Exit: ");
        scanf("%d",&choice);
        if(choice==4) 
		break;
        printf("Enter flight number (1-3): ");
        scanf("%d",&flightNo);
        if(flightNo<1||flightNo>3) 
		continue;
        printf("Enter seat number (0-%d): ",sizes[flightNo-1]-1);
        scanf("%d",&seat);
        if(choice==1) bookSeat(flights[flightNo-1],sizes[flightNo-1],seat);
        else if(choice==2) cancelSeat(flights[flightNo-1],sizes[flightNo-1],seat);
        else if(choice==3);
        int i;
            for(i=0;i<3;i++)
                printf("Flight %d occupied: %d\n",i+1,countOccupied(flights[i],sizes[i]));
    }
    int i;
    for( i=0;i<3;i++)
        printf("Flight %d total occupied: %d\n",i+1,countOccupied(flights[i],sizes[i]));
    return 0;
}

