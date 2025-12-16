#include<stdio.h>
void calculateAvg(float (*m)[7], float *avg){
    int i=0,j=0;
    for(i=0;i<5;i++){
        float sum=0;
        for(j=0;j<7;j++) sum+=*(*(m+i)+j);
        *(avg+i)=sum/7;
    }
}
void compactReport(float *avg){
    int i=0;
    for(i=0;i<5;i++) printf("V%d: %.2f\n",i+1,*(avg+i));
}
void detailedReport(float *avg){
    int i=0;
    for(i=0;i<5;i++){
        if(*(avg+i)>=18) printf("Vehicle %d: %.2f Efficient\n",i+1,*(avg+i));
        else if(*(avg+i)>=12) printf("Vehicle %d: %.2f Moderate\n",i+1,*(avg+i));
        else printf("Vehicle %d: %.2f Poor\n",i+1,*(avg+i));
    }
}
int main(){
    float mileage[5][7], avg[5];
    int i=0,j=0,choice;
    printf("Enter mileage of 5 vehicles for 7 days:\n");
    for(i=0;i<5;i++)
        for(j=0;j<7;j++)
            scanf("%f",&mileage[i][j]);
    calculateAvg(mileage,avg);
    printf("1.Compact 2.Detailed: ");
    scanf("%d",&choice);
    void (*report)(float *);
    if(choice==1) report=compactReport;
    else report=detailedReport;
    report(avg);
    return 0;
}

