// #include <stdio.h>
// #include <stdlib.h>
// struct node{
//     int data;
//     struct node*next;
// };
// void Travelsal(struct node*ptr)
// {
//     while (ptr!=NULL){
//         printf("Elements are := %d\n",ptr->data);
//         ptr =ptr->next;

//     }
// }

//     int main ()
//     {
//         struct node *head;
//     struct node *second;
//     head = (struct node*) malloc(sizeof(struct node));
//     second = (struct node*) malloc(sizeof(struct node));
 
//  head->data =10;
//  head->next =second ;
//   second->data =1712;
  
//   second->next =NULL;
//     /* data */Travelsal(head );
//     free (head);
//     free (second);
//     return 0;

    
// }
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void traversal(struct node *ptr) {
    while (ptr != NULL) {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
}

int main() {
    struct node *head   = (struct node *)malloc(sizeof(struct node));
    struct node *second = (struct node *)malloc(sizeof(struct node));

    head->data = 10;
    head->next = second;

    second->data = 1712;
    second->next = NULL;

    traversal(head);

    free(second);
    free(head);
    return 0;
}