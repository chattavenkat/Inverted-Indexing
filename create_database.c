#include "header.h"

int Create_database(Dlist* head, Dlist* tail, hash_t* arr, int size){
    Dlist* temp = head;
    while(temp != NULL){
        FILE* fp = fopen(temp->file, "r");
        char str[100];
        int i = 0;
        while(fscanf(fp, "%s", str) != EOF){
            i = find_index(str); // finding index

            if(arr[i].main_link == NULL){
                main_t* main = malloc(sizeof(main_t));
                sub_t* sub = malloc(sizeof(sub_t));

                strcpy(main->word, str);
                main->file_count = 1;
                main->sub_link = sub;
                main->next_main_link = NULL;

                sub->word_count = 1;
                strcpy(sub->file_name, temp->file);
                sub->next_sub_link = NULL;

                arr[i].main_link = main;

                
            }else{
                main_t *main_temp = arr[i].main_link, *main_prev = NULL;
                int main_found = 0;
                while(main_temp != NULL){
                    main_prev = main_temp;
                    if(strcmp(main_temp->word, str) == 0){ // current word is present or not in the database 
                        main_found = 1;
                        break;
                    }
                    main_temp = main_temp->next_main_link;
                }
                if(main_found == 1){
                    sub_t *sub_temp = main_temp->sub_link, *sub_prev = NULL;
                    int sub_found = 0;
                    while(sub_temp != NULL){
                        if(strcmp(sub_temp->file_name, temp->file) == 0){
                            sub_temp->word_count++;
                            sub_found = 1;
                            break;
                        }
                        sub_prev = sub_temp;
                        sub_temp = sub_temp->next_sub_link;
                    }
                    if(!sub_found){
                        sub_t* sub = malloc(sizeof(sub_t));
                        strcpy(sub->file_name, temp->file);
                        sub->word_count = 1;
                        sub->next_sub_link = NULL;

                        sub_prev->next_sub_link = sub;
                        main_temp->file_count++;
                    }
                }else{
                    main_t* main = malloc(sizeof(main_t));
                    sub_t* sub = malloc(sizeof(sub_t));

                    strcpy(main->word, str);
                    main->file_count = 1;
                    main->sub_link = sub;
                    main->next_main_link = NULL;
                    main_prev->next_main_link = main;

                    sub->word_count = 1;
                    strcpy(sub->file_name, temp->file);
                    sub->next_sub_link = NULL;

                }
            }
        }
        fclose(fp);
        temp = temp->next;
    }

    return SUCCESS;

}