#include "header.h"

int display_backup_file(hash_t* arr, FILE* fp){
    for(int i = 0; i < 27; i++){
        if(arr[i].main_link != NULL){
            main_t* temp1 = arr[i].main_link;
            while(temp1 != NULL){
                fprintf(fp, "#%d;%s;%d;", arr[i].index, temp1->word, temp1->file_count);
                sub_t* temp2 = temp1->sub_link;
                while(temp2 != NULL){
                    fprintf(fp, "%s;%d;", temp2->file_name, temp2->word_count);
                    temp2 = temp2->next_sub_link;
                }
                fprintf(fp, "#\n");
                temp1 = temp1->next_main_link;
            }
        }
    }
}

int Save_database(hash_t* arr, char* backup_file){
    FILE* fp = fopen(backup_file, "r");
    int flag = 1;
    if(fp != NULL){
        fseek(fp, 0, SEEK_END);
        if(ftell(fp) > 0){
            printf("INFO : DO YOU WANT TO OVERWRITE (1. YES, 0. NO) : \n");
            scanf("%d", &flag);
            if(flag == 0){
                fclose(fp);
                return FAILURE;
            }
        }
        fclose(fp);
    }
    fp = fopen(backup_file, "w");
    if(fp == NULL){
        printf("INFO : BACKUP FILE OPENING IS FAILED\n");
        return FAILURE;
    }
    if(flag == 1){
        fprintf(fp, "#INDEX;WORD;FILE COUNT;FILE NAME;WORD COUNT#\n");
        display_backup_file(arr, fp);
        fclose(fp);
    }

    return SUCCESS;
    
}