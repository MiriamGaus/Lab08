/* Task description:
Write a program that opens a text file and breaks all lines wider than 20 charaters. The output should be written to "output2.txt".

To test the program, use lorem.txt! Check the result!

*/


#include <stdio.h>

int main(){
  FILE * fpSource;
  FILE * fpDest;
  int statSource, statDest;
  fpSource = fopen ( "lorem.txt" , "r");
  fpDest = fopen ("output2.txt", "w");
  if ( fpSource == NULL || fpDest == NULL) {
    printf("Failed to open at least one of the files.\n");
    return 1;
  }
  char c;
  int count = 0;
  while (fscanf(fpSource,"%c" , &c) == 1) {
    if(count == 20 && c != '\n') {
      fprintf(fpDest,"\n");
      count = 0;
    }
    if(c == '\n') {
      count = 0;
    }
    fprintf(fpDest,"%c", c);
    count++;
  }
  statSource = fclose(fpSource);
  statDest = fclose(fpDest);
  if ( statSource != 0 || statDest != 0){
    printf("Failed to close one of the files properly.\n");
    return 1;
  } 
  return 0;


  return 0;
}
