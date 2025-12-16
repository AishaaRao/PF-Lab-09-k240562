#include<stdio.h>
void analyze(float *rain, int n){
    float sum=0, avg, max=0;
    int maxDay=0, above=0;
    int i;
    for(i=0;i<n;i++) sum+=*(rain+i);
    avg=sum/n;
    for(i=0;i<n;i++){
        if(*(rain+i)>max){ max=*(rain+i); maxDay=i+1; }
        if(*(rain+i)>avg) above++;
    }
    printf("Average rainfall: %.2f\n",avg);
    printf("Maximum rainfall on day %d: %.2f\n",maxDay,max);
    if(above>3) printf("Rainy Week");
    else printf("Normal Week");
}
int main(){
    float rain[7];
    printf("Enter rainfall data for 7 days:\n");
    int i;
    for( i=0;i<7;i++) scanf("%f",&rain[i]);
    analyze(rain,7);
    return 0;
}

