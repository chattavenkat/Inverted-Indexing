/*
Name :- Chatta Venkata Narasimha
Batch No :- 26015B
Date :- 06/12/2026
PROJECT :- INVERTED INDEXING

DESCRIPTION :-
    The "INVERTED INDEXING" is a DSA with C based project used to create and
maintain a database of words present in multiple text files. The main purpose
of this project is to identify the words in different files and store their
occurrence details in a structured format.

    In this project, we use a HASH TABLE with 27 indices to store the words.
The first 26 indices are used for alphabets from A to Z, and the 27th index
is used for words starting with special characters or numbers.

The program provides a menu with the following options:

    1. Create Database
    2. Display Database
    3. Search Database
    4. Save Database
    5. Update Database
    6. Exit

    By selecting the required option, the user can perform the corresponding
database operation.

    The CREATE DATABASE option reads the contents of the given text files
and creates an inverted index. Each unique word is stored in a main node.
The main node contains the word, the number of files in which the word
appears, and a link to the corresponding sub nodes.

    Each SUB NODE stores the file name and the number of times the particular
word occurs in that file. If the same word appears multiple times in the
same file, its word count is incremented. If the word appears in another
file, a new sub node is created and the file count is updated.

    The DISPLAY DATABASE option displays the complete database in a
structured format. It shows the hash table index, word, file count,
file name, and word count for each word.

    The SEARCH DATABASE option allows the user to search for a particular
word. The program calculates the hash table index based on the first
character of the word and searches for the word in the corresponding
linked list. If the word is found, it displays the word, file count,
file names, and their respective word counts.

    The SAVE DATABASE option saves the complete database into a backup
text file. The database information is stored in a specific format
containing the index, word, file count, file names, and word counts.
If the backup file already contains data, the program asks the user
whether to overwrite the existing contents.

    The UPDATE DATABASE option reads the previously saved backup file
and restores the database information into the hash table. It checks
whether the words and file names already exist before inserting new
nodes or updating existing records.

    The program also uses FILE HANDLING to read the input text files
and store the database information in a backup file. A DOUBLY LINKED
LIST is used to maintain the list of input file names and avoid
duplicate file entries.

    This project demonstrates important DSA with C programming concepts such as
STRUCTURES, ARRAYS, POINTERS, FUNCTIONS, STRINGS, FILE HANDLING,
SINGLY LINKED LISTS, DOUBLY LINKED LISTS, HASH TABLES, DYNAMIC MEMORY
ALLOCATION, SEARCHING, and DATABASE MANAGEMENT.
*/
#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct sub_node{
    int word_count;
    char file_name[10];
    struct sub_node* next_sub_link;
}sub_t;

typedef struct main_node{
    char word[10];
    int file_count;
    struct sub_node* sub_link;
    struct main_node* next_main_link;
}main_t;

typedef struct hash_table{
    int index;
    struct main_node* main_link;
}hash_t;

typedef struct Node{
    struct Node* prev;
    char file[10];
    struct Node* next;
}Dlist;

int create_hashtable(hash_t* arr, int size);
int find_index(char* word);
int validate_arguments(Dlist** head, Dlist** tail, int argc, char* argv[]);
int dll_insert_last(Dlist** head, Dlist** tail, char* str);
int Create_database(Dlist* head, Dlist* tail, hash_t* arr, int size);
int Display_database(hash_t* arr, int size);
int Search_data(hash_t* arr, int size, char* target);
int Save_database(hash_t* arr, char* backup_file);
int Update_database(hash_t* arr,char* backup_file);

#endif