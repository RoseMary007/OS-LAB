#include<stdio.h>
void fifo(int f,int n,int p[]){
    int m[f],k=0,i,j,found,miss=0,hit=0;
    for(i=0;i<f;i++){
        m[i]=-1;
    }
    for(i=0;i<n;i++){
    found=0;
    for(j=0;j<f;j++){
        if(p[i]==m[j]){
            hit++;
            found=1;
            break;
        }
    }
    if(!found){
        miss++;
        m[k]=p[i];
        k=(k+1)%f;
    }
     for(j=0;j<f;j++)
     printf("%d ",m[j]);
     printf("\n");
    }
   printf("no of hits %d ",hit);
   printf("no of miss %d ",miss);
}



void lru(int f,int n,int p[]){
    int m[f],time[f],t=0,i,j,hit=0,miss=0,found=0;
    for(i=0;i<f;i++){
        m[i]=-1;
        time[i]=0;
    }
    for(i=0;i<n;i++){
        found=0;
        for(j=0;j<f;j++){
            if(m[j]==p[i]){
                hit++;
                time[j]=++t;
                found=1;
            }
        }        
        if(!found){
            int lru=0;
            for(j=1;j<f;j++){
                if(time[j]<time[lru])
                lru=j;
            }
            m[lru]=p[i];
            miss++;
            time[lru]=++t;
        }
        for(j=0;j<f;j++){
        printf("%d ",m[j]);}
        printf("\n");
    }
    printf("no of hits %d ",hit);
   printf("no of miss %d ",miss);
}

int findoptimal(int m[],int p[],int index,int f,int n){
    int pos=-1;
    int far=index;
    int i,j;
    for(i=0;i<f;i++){
        if(m[i]==-1)
        return i;
        for(j=index+1;j<n;j++){
            if(m[i]==p[j]){
                if(j>far){
                    pos=i;
                    far=j;
                    
                }
                break;
            }
            
           
        }
          if(j==n)
            return i;
        
    }
     if(pos==-1)    
            return 0;
    return pos;
}

void optimal(int f,int n,int p[]){
    int m[f],miss=0,hit=0,i,j;
    for(i=0;i<f;i++){
        m[i]=-1;
    }
    for(i=0;i<n;i++){
        int found=0;
        for(j=0;j<f;j++){
            if(m[j]==p[i]){
                hit++;
                found=1;
                break;
            }
        }
        if(!found){
            miss++;
            int pos=findoptimal(m,p,i,f,n);
            m[pos]=p[i];
        }
         for(j=0;j<f;j++){
        printf("%d ",m[j]);}
        printf("\n");

    }
    printf("no of hits %d ",hit);
   printf("no of miss %d ",miss);
    }
    int main(){
        int f,n,i;
        printf("enter the number of frames ");
        scanf("%d",&f);
        printf("enter the number of pages ");
        scanf("%d",&n);
        int p[n];
        printf("enter the pages :\n");
        for(i=0;i<n;i++){
            scanf("%d",&p[i]);
        }
        fifo(f,n,p);
        lru(f,n,p);
        optimal(f,n,p);
        return 0;
    }
