#include<stdio.h>
int main(){
    int n,i,j;
    int temp;
    printf("enter the number of processes");
    scanf("%d",&n);
    int p[n],at[n],bt[n],wt[n],tat[n],ct[n];
    for(i=0;i<n;i++){
        p[i]=i+1;
        printf("enter the arrival time of the process %d",p[i]);
        scanf("%d",&at[i]);
        printf("enter the burst time of the process %d",p[i]);
        scanf("%d",&bt[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(at[i]>at[j]){
                 temp=at[i];
                at[i]=at[j];
                at[j]=temp;
                
                temp=bt[i];
                bt[i]=bt[j];
                bt[j]=temp;

                temp=p[i];
                p[i]=p[j];
                p[j]=temp;

            }
        }
    }

    ct[0]=at[0]+bt[0];
    tat[0]=ct[0]-at[0];
    wt[0]=tat[0]-bt[0];

    for(i=1;i<n;i++){
        if(ct[i-1]<at[i])
        ct[i]=at[i]+bt[i];
        else
        ct[i]=ct[i-1]+bt[i];

        tat[i]=ct[i]-at[i];
        wt[i]=tat[i]-bt[i];
    }
    float avg_wt,avg_tat=0;
    printf("proceess\tAT\tBT\tCT\tTAT\tWT\n");
    for(i=0;i<n;i++){
avg_wt+=wt[i];
avg_tat+=tat[i];
printf("p%d\t\t%d\t%d\t%d\t%d\t%d\n",p[i],at[i],bt[i],ct[i],tat[i],wt[i]);
}
printf("Average WT = %.2f\n",avg_wt/n);
printf("Average TAT = %.2f\n",avg_tat/n);


printf("gannt chart\n");
printf("%d",at[0]);
for(i=0;i<n;i++){
printf("|p%d|%d",p[i],ct[i]);
}
printf("\n");

return 0;
}
