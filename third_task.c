/* Task description:
Write a program, that first asks the user the number of real values to read; then it reads the values into a dynamically allocated array. 
At the end the program should print the elements of the array backwards, and release the allocated memory!
*/


#include <stdio.h>
#include <stdlib.h>

// TODO Segmentation fault 

int main(){
  int number;
  printf("Enter the number of real values: \n");
  scanf("%d", &number);
  double *arr = (double*) malloc((size_t)number * sizeof(double));
  if(!arr) return 0;
  printf("Enter %d real numbers: \n", number);
  for(int i = 0; i < number; i++) {
    scanf("%lf", &arr[i]);
  }
  for(int i = number - 1; i >= 0; i--) {
    printf("[%f] ", arr[i]);
  }
  printf("\n");
  free(arr);
  return 0;
}
