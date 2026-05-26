#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,i,j,head;
    printf("enter the number of requests ");
    scanf("%d",&n);
    int req[n],visited[n];
    int seektime=0;
    printf("enter the requests");
    for(i=0;i<n;i++){
    scanf("%d",&req[i]);
    visited[i]=0;}
    printf("enter the initial head ");
    scanf("%d",&head);
    printf("%d ",head);
    for(i=0;i<n;i++){
        int min=9999;
        int pos=-1;
        for(j=0;j<n;j++){
            if(visited[j]==0 && abs(req[j]-head)<min){
                min=abs(req[j]-head);
                pos=j;
            }
        }
        head=req[pos];
        seektime+=min;
        visited[pos]=1;
        printf("%d ",head);
    }

    printf("that seek time is %d ",seektime);
    return 0;
}