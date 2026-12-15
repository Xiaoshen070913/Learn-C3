#include<stdio.h>
#include "node.h"
#include <stdlib.h>

typedef struct _list {
    Node* head;
    Node* tail;
} List;


void add(List* pList, int number);
void print(List *pList);

int main (int argc, char const *argv[])
{
    List list;
    int number;
    list.head =list.tail = NULL;
    do {
        scanf("%d",&number);
        if (number != -1) {
            add(&list,number);
            
        }
    } while (number != -1) ;
    print(&list);
   
    scanf("%d",&number); 
    Node *p;
    int isfound = 0;
    for(p = list.head; p ;p = p->next){
        if(p->value == number){
            printf("找到了\n");
            isfound = 1;
            break;
        }
    }
    if( !isfound ) {
        printf("没找到\n");
    }


    Node *q;
     for(q = NULL,p = list.head; p ; q=p,p = p->next){
        if(p->value == number){
            if( q ) {
                   q->next = p->next;
            } else {
                list.head = p->next;
            }
            free(p);
            break;
        }
    }

        for(p =list.head; p ; p = q) {
            q = p->next;
            free(p);
        }

    return 0;
}

void add(List* pList, int number) {
       Node *p = (Node*)malloc(sizeof(Node));
            p->value = number;
            p->next = NULL;

            if( pList->head != NULL ){
                pList->tail->next = p;
                pList->tail = p;
            }  else {
                    pList->head = p;
                    pList->tail = p;
            }
                     
}

void print(List *pList){
    Node *p ;
    for( p = pList->head; p ; p = p->next) {
        printf("%d\n",p->value);

    }
    printf("\n");
}

