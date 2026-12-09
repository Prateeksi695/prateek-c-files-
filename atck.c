#include <stdio.h>
#include <stdlib.h>
struct stack{
    int size;
    int top;
    int *array;
};
int isempty(struct stack *ptr){
    return ptr->top == -1;
    
}
int isfull(struct stack *ptr){
    return ptr->top == ptr->size-1;
}
int main (){
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
  s->size =12;
    s->top = -1;
    s->array =(int *)malloc(s->size * sizeof (int )); 
    if (isempty (s))
    printf("stack is empty");
    else 
    printf("\nstack is not empty");

    if (isfull (s))
    printf ("\nstack is fulll");
        else 
        printf("\nstack is not full");


}

