#include<stdio.h>
#include<stdbool.h>
#define SIZE 5
typedef struct {
 char data[SIZE];
 int head;
 int tail;
 int count;
}CircularBuffer;
void init_buffer(CircularBuffer *cb){
    cb->head=0;
    cb->tail=0;
    cb->count=0;
}
bool is_empty(CircularBuffer *cb){
    return cb->count==0;
}
bool is_full(CircularBuffer *cb){
    return cb->count==SIZE;
}
bool push(CircularBuffer *cb,const char c){
 if(is_full(cb)){return false;}
 cb->data[cb->tail]=c;
 cb->tail=(cb->tail +1)%SIZE;
 cb->count++;
 return true;
}
bool pop(CircularBuffer *cb,char *c){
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
bool receive_string(CircularBuffer *cb,const char *str){
    int i=0;
 while(str[i]!='\0'){
    if(!push(cb,str[i])){
        return false;
    }
    i++;
 }
 return true;
}
int main (){
    CircularBuffer cb;
    init_buffer(&cb);
    is_empty(&cb);
    push(&cb,'H');
    push(&cb,'e');
    push(&cb,'l');
    push(&cb,'l');
    push(&cb,'o');
    is_full(&cb);
    print_buffer(&cb);
    char c;
    pop(&cb,&c);
    pop(&cb,&c);
    pop(&cb,&c);
    pop(&cb,&c);
    pop(&cb,&c);
    char *str="hello";
    receive_string(&cb,str);
    return 0;
}