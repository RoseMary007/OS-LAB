#include<stdio.h>
int main(){
    int n,i,j;
    int temp;
    printf("enter the number of processes");
    scanf("%d",&n);
    int p[n],at[n],bt[n],wt[n],tat[n],ct[n],rt[n],ts;
    int remaining_time;
    int time=0;
    for(i=0;i<n;i++){
        p[i]=i+1;
       
        printf("enter the arrival time of the process %d",p[i]);
        scanf("%d",&at[i]);
        printf("enter the burst time of the process %d",p[i]);
        scanf("%d",&bt[i]);
        rt[i]=bt[i];
    }
    printf("enter the time slice ");
    scanf("%d",&ts);
    remaining_time=n;
    while(remaining_time!=0){
        for(i=0;i<n;i++){
            if(at[i]<=time && rt[i]>0){
                if(rt[i]>ts){
                    time+=ts;
                    rt[i]-=ts;
                }
                else{
                    time+=rt[i];
                    ct[i]=time;
                    rt[i]=0;
                    remaining_time--;
                }
            }       
         }

    }
    float avg_tat=0;
    float avg_wt=0;
    for(i=0;i<n;i++){
        tat[i]=ct[i]-at[i];
        wt[i]=tat[i]-bt[i];
        avg_tat+=tat[i];
        avg_wt+=wt[i];
    }
    printf("proceess\tAT\tBT\tCT\tTAT\tWT\n");
   for(i=0;i<n;i++)
   {
    printf("p%d\t\t%d\t%d\t%d\t%d\t%d\n",p[i],at[i],bt[i],ct[i],tat[i],wt[i]);
   }
printf("Average WT = %.2f\n",avg_wt/n);
printf("Average TAT = %.2f\n",avg_tat/n);
printf("gantt chart\n");
for(i=0;i<n;i++){
    printf("\t%d\t",p[i]);
}
printf("\n0\t");
for(i=0;i<n;i++){
    printf("%d\t",ct[i]);
}
return 0;
}