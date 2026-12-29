#include "header.h"

int validate_arguments(Dlist** head, Dlist** tail, int argc, char* argv[]){
    for(int i = 1; i < argc - 1; i++){
        char* temp = strrchr(argv[i], '.');
        if(temp == NULL || strcmp(temp, ".txt") == 0){
            //printf("INFO : FILE %d WITH <.txt> EXTENSION IS PRESENT\n", i);
            FILE* fp = fopen(argv[i], "r");
            if(fp != NULL){
                //printf("INFO : FILE %d IS PRESENT\n", i);
                fseek(fp, 0, SEEK_END);
                if(ftell(fp) != 0){
                    //printf("INFO : FILE %d IS NON - EMPTY\n", i);
                    if(dll_insert_last(head, tail, argv[i]) == SUCCESS){
                        //printf("INFO : FILE %d INSERTITION IS SUCCESS\n", i);
                    }else{
                        printf("ERROR : FILE %d INSERTITION IS NOT SUCCESS\n", i);
                    }
                }else{
                    printf("ERROR : FILE %d IS EMPTY\n", i);
                }
                rewind(fp);
            }else{
                printf("ERROR : FILE %d IS NOT PRESENT\n", i);
                return FAILURE;
            }
            fclose(fp);
        }else{
            printf("ERROR : FILE %d WITH <.txt> EXTENSION IS NOT PRESENT\n", i);
        }
    }
    return SUCCESS;
}
