#include<stdio.h>
int main(){
    int n,m,i,j,k;
    int found;
    printf("enter the number of processes");
    scanf("%d",&n);
    printf("enter the number of resources");
    scanf("%d",&m);
    int alloc[n][m],max[n][m],need[n][m],avail[m],finish[n],safeseq[n];
    printf("enter the allocation matrix");
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            scanf("%d",&alloc[i][j]);
        }
    }
    printf("enter the max matrix");
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            scanf("%d",&max[i][j]);
        }
    }
    printf("the need matrix");
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            need[i][j]=max[i][j]-alloc[i][j];
        }
    }

    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            printf("%d ",need[i][j]);
        }
        printf("\n");
    }
    printf("enter the available matrix");
    for(i=0;i<m;i++){

            scanf("%d",&avail[i]);
    }
       
    for(i=0;i<n;i++){
        finish[i]=0;
    }
    int count=0;
    while(count<n){
    found=0;
   for(i=0;i<n;i++){
    if(finish[i]==0){
        for(j=0;j<m;j++){
            if(need[i][j]>avail[j])
            break;
        }
        if(j==m){
            for(k=0;k<m;k++){
                avail[k]+=alloc[i][k];
               
            }
             finish[i]=1;
                found=1;
                safeseq[count]=i;
                count++;
                
        }
    }
   }
   if(found==0){
    printf("no safe seq found ");
    return 0;
   }
    }
    printf("the safe seq is ");
    for(i=0;i<n;i++){
        printf("%d",safeseq[i]);
    }
    return 0;
}