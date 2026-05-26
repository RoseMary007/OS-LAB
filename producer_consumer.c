#include<stdio.h>
#include<stdlib.h>
int empty;
int full=0;
int x=0;
int mutex=1;
void producer(){
    mutex--;
    full++;
    empty--;
    x++;
    printf("item produced at item %d ",x);
    mutex++;
}
void consumer(){
    mutex--;
    full--;
    empty++;
    printf("consumer consumed an item at %d ",x);
    x--;
    mutex++;
}
int main(){
    int n,choice;
    printf("enter the buffer size");
    scanf("%d",&n);
    empty=n;
    printf("enter 1 for producer,2 for consumer and 3 for exit");
    while(1){
        scanf("%d",&choice);
        switch(choice){
            case 1:
            if(mutex==1 && empty!=0)
            producer();
            break;
            case 2:
            if(mutex==1 && full!=0)
            consumer();
            break;
            case 3:
            exit(0);
            default:
            printf("wrong option");
        }
    }
    return 0;
}