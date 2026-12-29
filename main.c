#include "header.h"

int main(int argc, char* argv[]){
    hash_t arr[27];

    create_hashtable(arr, 27);  
    Dlist* head = NULL;
    Dlist* tail = NULL;

    if(validate_arguments(&head, &tail, argc, argv) == SUCCESS){
        printf("INFO : READ AND VALIDATE IS SUCCESS\n");
    }
    
    int op, flag = 1;
    do{
        printf("====================================================::: MENU :::===================================================\n");
        printf("1. CREATE DATABASE\n2. DISPLAY DATABASE\n3. SEARCH DATABASE\n4. SAVE DATABASE\n5. UPDATE DATABASE\n6. EXIT\n");
        printf("===================================================================================================================\n");
        printf("CHOOSE THE OPTION : ");
        if(scanf("%d", &op) != 1){
            printf("ERROR : INVALID OPTION\n");
            return 1;
        }
        switch(op){
            case 1:
                if(Create_database(head, tail, arr, 27) == SUCCESS){
                    printf("INFO : CREATE DATA BASE IS SUCCESSFULLY COMPLETED\n");
                }
                break;
            case 2:
                Display_database(arr, 27);
                break;
            case 3:
                char target[10];
                printf("INFO : ENTER A WORD : ");
                scanf("%s", target);
                if(Search_data(arr, 27, target) == FAILURE){
                    printf("ERROR : TARGET DATA IS NOT FOUND\n");
                }else{
                    printf("INFO : TARGET DATA IS FOUND\n");
                }
                break;
            case 4:
                char *temp = strrchr(argv[argc - 1], '.');
                if(temp == NULL || strcmp(temp, ".txt") != 0){
                    printf("ERROR : BACKUP FILE WITH <.txt> EXTENSION IS NOT PRESENT\n");
                }else{
                    if(Save_database(arr, argv[argc - 1]) == SUCCESS){
                        printf("INFO : SAVE DATA BASE IN BACKUP FILE IS SUCCESSFULLY COMPLETED\n");
                    }else{
                        printf("ERROR : SAVE DATABASE IS FAILED\n");
                    }
                }
                break;
            case 5:
                temp = strrchr(argv[argc - 1], '.');
                if(temp == NULL || strcmp(temp, ".txt") != 0){
                    printf("ERROR : BACKUP FILE WITH <.txt> EXTENSION IS NOT PRESENT\n");
                }else{
                    if(Update_database(arr, argv[argc - 1]) == SUCCESS){
                        printf("INFO : UPDATE DATA BASE IS SUCCESSFULLY COMPLETED\n");
                    }else{
                        printf("ERROR : UPDATE DATA BASE IS FAILED\n");
                    }
                }
                break;
            case 6:
                flag = 0;
                break;
        }
        if(flag == 0){
            printf("INFO : DO YOU WANT TO CONTINUE (1. YES, 0. NO) : ");
            scanf("%d", &flag);
        }
    }while(flag != 0);
    printf("====================================================::: EXIT :::===================================================\n");
}