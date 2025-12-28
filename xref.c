#include <stdio.h>
#include <fcntl.h>

void file_read() {
    puts("File operation started.");
    puts("Reading File");

    char buffer[15] = {0};  
    FILE *fileptr;
    char filename[] = "testfile";
    puts("A very long string");
    fileptr = fopen(filename, "r");  
    if (fileptr == NULL) {
        perror("Error opening file for reading");
        return;
    }

    size_t bytesRead = fread(buffer, sizeof(char), sizeof(buffer) - 1, fileptr);  
    if (bytesRead > 0) {
        buffer[bytesRead] = '\0';  
        printf("File content: %s\n", buffer);
    } else {
        puts("No content read from the file.");
    }

    fclose(fileptr);
}

void file_write() {
    puts("File operation started.");
    puts("Writing File");
    puts("A very long string");
    FILE *fileptr;
    char filename[] = "testfile";

    fileptr = fopen(filename, "w");  
    if (fileptr == NULL) {
        perror("Error opening file for writing");
        return;
    }

    fprintf(fileptr, "Hello Batch32");  
    fclose(fileptr);

    file_read(); 
}
int main() {
    puts("ok");
    puts("A very long string");
    file_write();
    return 0;
}