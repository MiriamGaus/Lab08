/* Task description:
Write a program that asks the user to enter a word, stores it in a string, and prints it letter by letter vertically. For example if you give „Word”, the result should be:

W
o
r
d

You can assume that the word is never longer than 99 characters.

*/


#include <stdio.h>

int main(){
  char word[100];
  printf("Enter a word with max. 99 characters.\n");
  scanf("%99s", word);
  for (char *p = word; *p != '\0'; p++) {
    printf("%c\n", *p);
  }
  return 0;
}
