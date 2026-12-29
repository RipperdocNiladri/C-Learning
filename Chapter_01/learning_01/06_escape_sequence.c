#include <stdio.h>

int main() {
    printf("**Student Information**\n"); // '\n'  Moves the cursor to the beginning of the next line.  

    printf("\v"); // '\v' Moves the cursor to the next vertical tab position. 

    printf("Name\t: Niladri Pal\n"); // '\t' Moves the cursor to the next horizontal tab position.

    printf("Age\t: 18\n");

    printf("Language:\'C Programming\'\n"); 

    printf("Path\t: C_Learning\\Chapter_01\\learning01\\05_escape_sequence.c\n"); // '\\' Prince is single '\' 

    printf("URL\t: https://github.com/RipperdocNiladri/C-Learning\f , \n"); // '\f' is called form feed, and it moves the cursor to the initial position of the next logical page. 

    printf("Thunk\rThank ya\bou\n"); // '\r'is called carriage return, and it  Moves the cursor to the beginning of the current line. 

    printf("Learning D\bC\n"); // '\b' Moves the cursor to the previous position of the current line. 

    printf("Niladri \0 Pal \n"); // '\0' is called a null character, and it is used for termination of a character string. 

    printf("\a"); // '\a' Produces an audible or visible alert. 

    return 0;
}