#include <stdio.h>
#define progname "hexviewer"
typedef unsigned char byte;

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stdout, "Usage: %s.exe [path to file]", progname);
        return 1;
    }
    FILE *fptr = NULL;
    
    
    fptr = fopen(argv[1], "rb");
    if (fptr == NULL) {
        fprintf(stderr, "file could not be opened.\n");
        return 2;
    }
    
    byte bytes[512] = {0};          // we can read 512 bytes at once
    size_t bytes_read = 0;
    size_t row_num = 0x0;
    while ((bytes_read = fread(bytes, sizeof(byte), sizeof(bytes), fptr)) > 0) {
        // printf("bytes_read: %u\n", bytes_read);
        printf("%016x: ", row_num);
        for (size_t i = 0; i < bytes_read; i++) {
            printf("%02x", bytes[i]);
            if ((i + 1) % 16 == 0) {
                row_num += 16;
                printf("\n");
                if (i < bytes_read - 1) { 
                    printf("%016x: ", row_num); 
                };
            } else {
                printf(" ");
            }
        }
    }

    printf("\n");
    fclose(fptr);
    return 0;
}