#include<stdio.h>
void analyze(int (*att)[5], int n){
    int i=0,j=0,defaulters=0;
    float percent;
    for(i=0;i<n;i++){
        int sum=0;
        for(j=0;j<5;j++) sum+=*(*(att+i)+j);
        percent=(sum/5.0)*100;
        if(percent<75) defaulters++;
        if(percent>=90) printf("Student %d: %.2f%% Good\n",i+1,percent);
        else if(percent>=75) printf("Student %d: %.2f%% Average\n",i+1,percent);
        else printf("Student %d: %.2f%% Poor\n",i+1,percent);
    }
    printf("Total defaulters: %d",defaulters);
}
int main(){
    int att[30][5],i=0,j=0;
    printf("Enter attendance (1/0) for 30 students for 5 days:\n");
    for(i=0;i<30;i++)
        for(j=0;j<5;j++)
            scanf("%d",&att[i][j]);
    analyze(att,30);
    return 0;
}

