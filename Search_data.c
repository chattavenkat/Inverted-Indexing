#include "header.h"

int Search_data(hash_t* arr, int size, char* target){
    int index = find_index(target); // finding the index
    int found = 0;

    if(arr[index].main_link != NULL){
        main_t* main_temp = arr[index].main_link;
        while(main_temp != NULL){
            if(strcmp(main_temp->word, target) == 0){
                found = 1;
                break;
            }
            main_temp = main_temp->next_main_link;
        }

        if(found == 1){
            printf("================================================::: DATA FOUND :::=================================================\n");
            printf("%-10s %-15s %-16s %-22s %-12s\n", "INDEX", "WORD", "FILE COUNT", "FILE NAME", "WORD COUNT");
            printf("===================================================================================================================\n");

            sub_t* sub_temp = main_temp->sub_link;
            printf("%-10d %-20s %-12d", arr[index].index, main_temp->word, main_temp->file_count);
            while(sub_temp != NULL){
                printf("%-25s %-12d", sub_temp->file_name, sub_temp->word_count);

                sub_temp = sub_temp->next_sub_link;
            }
            printf("\n===================================================================================================================\n");
            return SUCCESS;
        }else{
            return FAILURE;
        }
    }
    return FAILURE;
    
}