#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TRUE 1
#define FALSE 0

char* map(char *array, int array_length, char (*f) (char)){
    char* mapped_array = (char*)(malloc(array_length * sizeof(char)));
    for (size_t i = 0; i < array_length; i++) {
        mapped_array[i] = f(array[i]);
    }
    return mapped_array;
}
 
char my_get(char c) {
    return (char)fgetc(stdin);
}

char dprt(char c) {
    printf("%d\n", c);
    return c;
}

char cxprt(char c) {
    if (c >= 0x20 && c <= 0x7E) {
        printf("%c %02x\n", c, (unsigned char)c);
    } else {
        printf(". %02x\n", (unsigned char)c);
    }
    return c;
}

char encrypt(char c) {
    if (c >= 0x20 && c <= 0x7E) {
        return c + 1;
    } else if (c == 0x7F) {
        return 0x20;
    }
    return c;
}

char decrypt(char c) {
    if (c >= 0x21 && c <= 0x7F) {
        return c - 1;
    } else if (c == 0x20) {
        return 0x7F;
    }
    return c;
}


struct fun_desc {
    char *name;
    char index;
    char (*function)(char);
};

// I took this format from the moodle page.
struct fun_desc menu[] = { 
        { "<m>y_get", 'm', my_get },     
        { "<r>dprt", 'r', dprt }, 
        { "<c>xprt", 'c', cxprt }, 
        { "<e>ncrypt", 'e', encrypt }, 
        { "<d>ecrypt", 'd', decrypt }, 
        { NULL, 0, NULL } 
    };


int main(int argc, char **argv) {
    char input[1024];
    char char_storage[5] = "";
    char *carray = calloc(5, sizeof(char));
    char chosen_function;

    while (1)
    {
        printf("Select operation from the following menu:\n");

        size_t i = 0;
        while (menu[i].name != NULL) {
            printf(" -> %s\n", menu[i].name);
            i++;
        }

        if (fgets(input, sizeof(input), stdin) == NULL)
        {
            goto lblCleanup;
        }

        chosen_function = input[0];
        
        i = FALSE;
        int found = 0;
        while (menu[i].name != NULL) {
            if (menu[i].index == chosen_function) {
                found = TRUE;
                char* temp = carray;
                carray = map(carray, 5, menu[i].function);
                free(temp);
            }
            i++;
        }
        if (found == FALSE) {
            printf("Function not supported.\n");
        }
    }

lblCleanup:
    if (carray != NULL) {
        free(carray);
    }
    return 0;
}
