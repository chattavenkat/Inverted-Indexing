#include "header.h"

int create_hashtable(hash_t* arr, int size){
    for(int i = 0; i < size; i++){
        arr[i].index = i;
        arr[i].main_link = NULL;
    }
    return SUCCESS;
}
int find_index(char* word){
    int index;
    if(word[0] >= 'a' && word[0] <= 'z'){
        index = word[0] - 'a';
    }else if(word[0] >= 'A' && word[0] <= 'Z'){
        index = word[0] - 'A';
    }else{
        index = 26;
    }
    return index;
}
int isDuplicate(Dlist* head, Dlist* tail, char* str){
    Dlist* temp = head;
    while(temp != NULL){
        if(strcmp(temp->file, str) == 0){
            return 1;
        }
        temp = temp->next;
    }
    return 0;
}
int dll_insert_last(Dlist** head, Dlist** tail, char* str){
    Dlist* new = malloc(sizeof(Dlist));
    if(new == NULL){
        return FAILURE;
    }
    int flag = isDuplicate(*head, *tail, str);
    if(flag == 0){
        new->prev = *tail;
        strcpy(new->file, str);
        new->next = NULL;

        if(*head == NULL && *tail == NULL){
            *head = *tail = new;
        }else{
            (*tail)->next = new;
            *tail = new;
        }
    }
    return SUCCESS;
}