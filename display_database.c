#include "header.h"

int Display_database(hash_t* arr, int size){
    printf("==================================================::: DISPLAY :::==================================================\n");
    printf("%-10s %-15s %-16s %-22s %-12s\n", "INDEX", "WORD", "FILE COUNT", "FILE NAME", "WORD COUNT");
    printf("===================================================================================================================\n");
    for(int i = 0; i < size; i++){
        if(arr[i].main_link != NULL){
            main_t* temp1 = arr[i].main_link;
            while(temp1 != NULL){
                printf("%-10d %-20s %-12d", arr[i].index, temp1->word, temp1->file_count);
                sub_t* temp2 = temp1->sub_link;
                while(temp2 != NULL){
                    printf("%-25s %-12d", temp2->file_name, temp2->word_count);
                    temp2 = temp2->next_sub_link;
                }
                printf("\n");
                temp1 = temp1->next_main_link;
            }
        }
    }
    printf("===================================================================================================================\n");
}