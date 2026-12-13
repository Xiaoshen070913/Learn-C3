#include<stdio.h>
#include "node.h"
#include <stdlib.h>


int main (int argc, char const *argv[])
{
    Node * head = NULL;

    int numebr;
    do {
        scanf("%d",&numebr);
        if (numebr != -1) {
            Node *p = (Node*)malloc(sizeof(Node));
            p->value = numebr;
            p->next = NULL;

            Node *last = head;
            if(last ){
                while(last->next ) {
                last = last->next;
                } 
            }  else {
                    head = p;
            }
            

            last->next = p;
        }
    } while (numebr != -1) ;


    return 0;
}