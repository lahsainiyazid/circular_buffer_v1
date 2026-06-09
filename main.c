#include<stdio.h>
#include<stdbool.h>
#define SIZE 5
typedef struct {
 char data[SIZE];
 int head;
 int tail;
 int count;
}CircularBuffer;
bool is_empty(CircularBuffer *cb){
    return cb->count==0;
}
bool is_full(CircularBuffer *cb){
    return cb->count==0;
}
bool push(CircularBuffer *cb,char c){
 if(is_full(cb)){return false;}
 cb->data[cb->tail]=c;
 cb->tail=(cb->tail +1)%SIZE;
 cb->count++;
 return true;
}
bool pop(CircularBuffer *cb,int *c){
    if(is_empty(cb)){return false;}
    *c=cb->data[cb->head];
    cb->head=(cb->head +1)%SIZE;
    cb->count--;
    return true;
}
void print_buffer(CircularBuffer *cb){
    int index=cb->head;
    for(int i=0;i<cb->count;i++){
        printf("%c",cb->data[index]);
        index=(index+1)%SIZE;
    }
}
int main (){
    return 0;
}