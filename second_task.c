/* Task description:
It is a common task to remove leading and trailing spaces from a string. This function is often called trim().

Write a function that removes the spaces from the beginning and from the end of a string (other spaces must stay)! 
For example if the original string is "  Hi, what's up?   ", then the new string should be "Hi, what's up?". 
The function should take two parameters: a source array (containing the original string) and a destination array (to put the trimmed string into). 
You can assume that the destination array is long enough for the resulting string.


Hint: 1) First find (and remember) the first non-space character from the beginning of the string, 2) then find the end of the string, 3) and starting from there find the first non-space character backwards (the last one in the string). These two positions identify the segment of the string to copy. After copying into destination, do not forget to terminate the destination string.

Write a short program, too, that calls this function and demonstrates that it operates correctly!

Modify your function to allocate space for the trimmed string! What is the difference in calling? Why the resulted string still "alive" outside the function? (Do not forget to erase the memory allocation!)

*/


#include <stdio.h>
#include <stdlib.h>

void trim(const char *input, char *output) {

    const char *start = input;
    while (*start != '\0' && *start == ' ') {
        start++;
    }

    const char *end = start;
    while (*end != '\0') {
        end++;
    }
    end--;
    while (end >= start && *end == ' ') {
        end--;
    }

    int len = 0;
    if(end >= start) {
        len = end - start + 1;
    }
    for(int i = 0; i < len; i++) {
        output[i] = start[i];
    }
    output[len] = '\0';
}
// -------------------------------------------------------------------------------- 

char *trim_malloc(const char *input) {
    if (input == NULL) return NULL;
    const char *start = input;
    while (*start != '\0' && *start == ' ') {
        start++;
    }

    const char *end = start;
    while (*end != '\0') {
        end++;
    }
    end--;
    while (end >= start && *end == ' ') {
        end--;
    }

    int len = 0;
    if(end >= start) {
        len = end - start + 1;
    }
    char *output = (char*) malloc((len + 1) * sizeof(char));
    if(!output) {
        return NULL;
    }
    for(int i = 0; i < len; i++) {
        output[i] = start[i];
    }
    output[len] = '\0';
    return output;

}

int main(void) {
    char output[100];
    trim("  Helloo   World   ", output);
    printf("'%s'\n", output);
    char *result = trim_malloc("  Helloo   World   ");
    if(result) {
        printf("'%s'\n", result);
        free(result);
    }
    return 0;
}
