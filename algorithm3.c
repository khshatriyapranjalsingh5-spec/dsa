#include <stdio.h>
#include <stdlib.h> 
struct node{
     int data;
     struct node*next;
};
int main(){
    struct node*temp=(struct node*)malloc(sizeof(struct node));
    temp -> data=10;
    temp -> next=NULL;
    printf("\n%d",temp->data);
    return 0;
}
