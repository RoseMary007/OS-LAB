#include<stdio.h>
#include<stdlib.h>
int main(){
    int i,j,head,disk,n,pos;
    int seek=0;
    printf("etner the number of requests ");
    scanf("%d ",&n);
    int req[n];
    for(i=0;i<n;i++){
        scanf("%d",&req[i]);
    }
    printf("enter the disk head");
    scanf("%d",&head);
    printf("enter the disk size  ");
    scanf("%d",&disk);
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(req[i]>req[j]){
                int temp=req[i];
                req[i]=req[j];
                req[j]=temp;
            }
        }
    }
    for(i=0;i<n;i++){
        if(req[i]>head){
            pos=i;
            break;
        }
    }
    printf("%d ",head);
    for(i=pos;i<n;i++){
        seek+=abs(head-req[i]);
        head=req[i];
        printf("%d ",head);
        
    }
    seek+=(disk-1)-head;
    head=0;
      printf("%d ",head);
    for(i=0;i<pos;i++){
        seek+=abs(head-req[i]);
          head=req[i];
        printf("%d ",head);
      
    }
    printf("total seek time %d",seek);
    return 0;

}