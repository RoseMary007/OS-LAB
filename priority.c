#include<stdio.h>
int main(){
    int n,i,j;
    int temp;
    printf("enter the number of processes");
    scanf("%d",&n);
    int p[n],at[n],bt[n],wt[n],tat[n],ct[n],visited[n],pt[n];
    int gantt[100],gindex=0,gtime[100];
    int time=0;
    int completed=0;
    for(i=0;i<n;i++){
        p[i]=i+1;
        visited[i]=0;
        printf("enter the arrival time of the process %d",p[i]);
        scanf("%d",&at[i]);
        printf("enter the burst time of the process %d",p[i]);
        scanf("%d",&bt[i]);
        printf("enter the priority of process %d",p[i]);
        scanf("%d",&pt[i]);
    }
    gtime[0]=time;
    while(completed<n){
       int minpr=9999;
       int idx=-1;
       for(i=0;i<n;i++){
        if(at[i]<=time && visited[i]==0){
            if(pt[i]<minpr){
              minpr=pt[i];
              idx=i;
            }
        }
       }
       if(idx==-1){
       time++;
       gtime[0]=time;}
       else{
        gantt[gindex]=idx;
        time+=bt[idx];
        ct[idx]=time;
        gindex++;
        gtime[gindex]=time;
        visited[idx]=1;
        completed++;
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
       printf("processid\tAT\tBT\tCT\tTAT\tWT\n");
       for(i=0;i<n;i++){
        printf("%d\t\t%d\t%d\t%d\t%d\t%d\n",p[i],at[i],bt[i],ct[i],tat[i],wt[i]);
       }
      printf("average waiting time is %.2f\n",avg_wt/n);
      printf("average turn around time is %.2f\n",avg_tat/n);
      printf("gantt chart\n");
      for(i=0;i<gindex;i++)
      printf("   p%d  ",gantt[i]+1);
      printf("\n%d   ",gtime[0]);
      for(i=1;i<=gindex;i++)
      printf("%d   ",gtime[i]);
      return 0;
    }
