#include <stdlib.h>
#include <stdio.h>
#include <string.h>

char add_one(char c) {
    return c + 1;
}

char* map(char *array, int array_length, char (*f) (char)){
    char* mapped_array = (char*)(malloc(array_length*sizeof(char)));
    for (size_t i = 0; i < array_length; i++) {
        mapped_array[i] = f(array[i]);
    }
    return mapped_array;
}
 
/* Ignores c, reads and returns a character from stdin using fgetc. */
char my_get(char c) {
    return (char)fgetc(stdin);
}

/* Prints c in decimal followed by a newline; returns c unchanged. */
char dprt(char c) {
    printf("%d\n", c);
    return c;
}

/* Prints ASCII char (or '.' if non-printable), then hex value, then newline. */
char cxprt(char c) {
    if (c >= 0x20 && c <= 0x7E) {
        printf("%c %02x\n", c, (unsigned char)c);
    } else {
        printf(". %02x\n", (unsigned char)c);
    }
    return c;
}

/* Encrypts by adding 1; wraps 0x7F to 0x20. */
char encrypt(char c) {
    if (c >= 0x20 && c <= 0x7E) {
        return c + 1;
    } else if (c == 0x7F) {
        return 0x20;
    }
    return c;
}

/* Decrypts by subtracting 1; wraps 0x20 to 0x7F. */
char decrypt(char c) {
    if (c >= 0x21 && c <= 0x7F) {
        return c - 1;
    } else if (c == 0x20) {
        return 0x7F;
    }
    return c;
}


int main(int argc, char **argv){
    int base_len = 5;
    char arr1[base_len];
    char* arr2 = map(arr1, base_len, my_get);
    char* arr3 = map(arr2, base_len, dprt);
    char* arr4 = map(arr3, base_len, cxprt);
    free(arr2);
    free(arr3);
    free(arr4);
}
