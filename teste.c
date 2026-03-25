#include <stdio.h>
#include <stdlib.h>


char * strcpy(char * origem, char * destino);


typedef struct PESSOA{
    char name[50];
    int age;
    struct PESSOA *ptr;
} PESSOA;

void printlist(struct PESSOA * head);
PESSOA * insert(PESSOA * head, int age, char *name);

int main(int argc, char *argv[]){
    PESSOA *head = NULL;
    char name[50] = "Lucas";


    head = insert(head, 18, argv[1]);

    head = insert(head, 20, "Victor Hugo");

    printlist(head);
    
}

char*  strcpy(char * origem, char * destino){
    int i;
    for(i = 0; origem[i]; i++){
        destino[i] = origem[i];
    }
    destino[i] = '\0';
}

void printlist(PESSOA * head){
    PESSOA * temp;
    if(head == NULL){
        printf("NÃO POSSUI NENHUM ELEMENTO!\n");
    }
    temp = head;
    while(temp != NULL){
        printf("%s, %d\n", temp->name, temp->age);
        temp = temp->ptr;
    }
}

PESSOA * insert(PESSOA * head, int age, char *name){

    PESSOA *temp;
    temp = head;
    PESSOA * arr = (PESSOA *) malloc(sizeof(PESSOA));
    if(head == NULL){
        head = arr;
        arr->age = age;
        strcpy(name, arr->name);
        arr->ptr = NULL;
        return head;
    }
    while(temp->ptr != NULL){
        temp = temp->ptr;  
    }
    arr->age = age;
    strcpy(name, arr->name);
    arr->ptr = NULL;
    temp->ptr = arr;

    return head;
}