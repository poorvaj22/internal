#include <stdio.h>

int main()
{
    FILE *fp = fopen("example.txt", "w");
    if (fp == NULL)
    {
        printf("Could not create file\n");
        return 1;
    }

    fprintf(fp, "Hello, file in C!\n");
    fclose(fp);
    return 0;
}

