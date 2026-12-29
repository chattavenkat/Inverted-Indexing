# Inverted Indexing Using C

## Project Overview

Inverted Indexing is a Data Structures and Algorithms (DSA) based project developed using C programming. The main objective of this project is to create and maintain a database of words present in multiple text files.

The application identifies unique words from different input files and maintains information about the files in which each word occurs, along with its frequency.

A hash table with 27 indices is used to organize the words efficiently. Linked lists are used to maintain word information and file occurrence details.

## Features

### 1. Create Database
- Reads and processes multiple input text files.
- Extracts words from the input files.
- Creates an inverted index using a hash table.
- Stores each unique word in a main node.
- Maintains file names and word occurrence counts in sub-nodes.
- Updates word and file counts when repeated words are encountered.

### 2. Display Database
- Displays the complete inverted index database.
- Shows hash table index and unique words.
- Displays the number of files containing each word.
- Displays file names and corresponding word frequencies.

### 3. Search Database
- Allows users to search for a specific word.
- Calculates the hash table index based on the first character.
- Searches for the word in the corresponding linked list.
- Displays the files containing the searched word and its occurrence count.

### 4. Save Database
- Saves the created database into a backup text file.
- Stores word details, file names and occurrence counts.
- Provides an option to handle existing backup file contents.

### 5. Update Database
- Restores database information from a previously saved backup file.
- Checks existing words and file records.
- Inserts new records or updates existing information.

## Data Structures Used

- **Hash Table:** Uses 27 indices to organize words based on their first character.
- **Singly Linked List:** Maintains unique words and their associated file information.
- **Doubly Linked List:** Maintains the list of input file names.
- **Structures:** Organizes word, file and database information.

## Technologies Used

- **Programming Language:** C
- **Data Structures:** Hash Table, Singly Linked List, Doubly Linked List
- **Concepts:** Pointers, Structures, Dynamic Memory Allocation, String Manipulation, File Handling and Searching.

## Project Structure

```text
INVERTED_INDEXING/
│
├── main.c
├── header.h
├── common.c
├── create_database.c
├── display_database.c
├── Search_data.c
├── read_validate.c
├── save_database.c
├── update_database.c
├── file1.txt
├── file2.txt
├── file3.txt
└── README.md
```

## Compilation

Compile the project using GCC:

```bash
gcc main.c common.c create_database.c display_database.c Search_data.c read_validate.c save_database.c update_database.c -o inverted_index
```

## Execution

Run the application by providing input text files followed by a backup file:

```bash
./inverted_index file1.txt file2.txt file3.txt backup.txt
```

## Learning Outcomes

- Gained practical experience in implementing data structures using C.
- Developed an understanding of hash tables and linked lists.
- Improved knowledge of pointers and dynamic memory allocation.
- Learned file handling and database management techniques.
- Improved logical thinking, problem-solving and debugging skills.

## Author

**Chatta Venkata Narasimha**
