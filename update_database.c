#include "header.h"

int Update_database(hash_t* arr,char* backup_file){
    FILE* fp = fopen(backup_file, "r");
    if(fp == NULL){
        printf("ERROR : FILE IS NOT OPENING\n");
        return FAILURE;
    }

    char line[256];
    while(fgets(line, sizeof(line), fp)){
        int len = strlen(line);
        if(len > 0 && line[len-1] == '\n'){
            line[len-1] = '\0';
            len--;
        }

        if(len == 0 || line[0] != '#' || line[len-1] != '#'){
            printf("ERROR : INVALID RECORD\n");
            continue;
        }
        line[len-1] = '\0';
        char *content = line + 1;

        char *token = strtok(content, ";");
        if(token == NULL){
            continue;
        }

        if(strcmp(token, "INDEX") == 0){
            continue;
        }
        int index = atoi(token);

        token = strtok(NULL, ";");
        if(token == NULL){
            continue;
        }
        char word[50];
        strcpy(word, token);

        token = strtok(NULL, ";");
        if(token == NULL) continue;
        int file_count = atoi(token);

        main_t *temp = arr[index].main_link;
        main_t *prev = NULL;

        // Search whether this word already exists in corresponding hash index.
        while(temp != NULL && strcmp(temp->word, word) != 0){
            prev = temp;
            temp = temp->next_main_link;
        }

        //If word not found, create a new main node

        if(temp == NULL){
            temp = malloc(sizeof(main_t));
            strcpy(temp->word, word);
            temp->file_count = file_count;
            temp->sub_link = NULL;
            temp->next_main_link = NULL;

            if(prev == NULL){
                arr[index].main_link = temp;
            }else{
                prev->next_main_link = temp;
            }
        }else{
            // Word already exists, update file count
            temp->file_count = file_count;
        }

        // 6. Sub node - CORRECT NAMES
        for(int i = 0; i < file_count; i++){
            token = strtok(NULL, ";");
            if(token == NULL) break;
            char fname[50];
            strcpy(fname, token);

            token = strtok(NULL, ";");
            if(token == NULL) break;
            int cnt = atoi(token);

            sub_t *f = temp->sub_link;
            sub_t *fprev = NULL;

            while(f != NULL && strcmp(f->file_name, fname) != 0){
                fprev = f;
                f = f->next_sub_link;
            }

            if(f == NULL){
                f = malloc(sizeof(sub_t));
                strcpy(f->file_name, fname);
                f->word_count = cnt;
                f->next_sub_link = NULL;

                if(fprev == NULL)
                    temp->sub_link = f;
                else
                    fprev->next_sub_link = f;
            }else{
                f->word_count = cnt; // update only
            }
        }
    }
    fclose(fp);
    return SUCCESS;
}