#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*Uppercase A–Z: ASCII 65–90
Lowercase a–z: ASCII 97–122*/

void encryptFile(const char *inputName, const char *outputName, int key);
void decryptFile(const char *inputName, const char *outputName, int key);

int main() {
    char inputFile[100], outputFile[100], buffer[50];
    int choice, key;

    printf("1. Encrypt File\n");
    printf("2. Decrypt File\n");
    printf("Enter choice: ");
    fgets(buffer, sizeof(buffer), stdin);
    sscanf(buffer, "%d", &choice);

    printf("Enter input filename: ");
    fgets(inputFile, sizeof(inputFile), stdin);
    inputFile[strcspn(inputFile, "\n")] = '\0';

    printf("Enter output filename: ");
    fgets(outputFile, sizeof(outputFile), stdin);
    outputFile[strcspn(outputFile, "\n")] = '\0';

    printf("Enter encryption key (1-10 recommended): ");
    fgets(buffer, sizeof(buffer), stdin);
    sscanf(buffer, "%d", &key);

    if (choice == 1)
        encryptFile(inputFile, outputFile, key);
    else if (choice == 2)
        decryptFile(inputFile, outputFile, key);
    else
        printf("Invalid choice!\n");

    return 0;
}

void encryptFile(const char *inputName, const char *outputName, int key) {
    FILE *fin = fopen(inputName, "r");
    FILE *fout = fopen(outputName, "w");

    if (!fin) {
        printf("Error: Cannot open input file!\n");
        return;
    }
    if (!fout) {
        printf("Error: Cannot create output file!\n");
        fclose(fin);
        return;
    }

    int ch;
    while ((ch = fgetc(fin)) != EOF) {
        fputc(ch + key, fout);
    }

    printf("Encryption complete! Saved as %s\n", outputName);

    fclose(fin);
    fclose(fout);
}

void decryptFile(const char *inputName, const char *outputName, int key) {
    FILE *fin = fopen(inputName, "r");
    FILE *fout = fopen(outputName, "w");

    if (!fin) {
        printf("Error: Cannot open input file!\n");
        return;
    }
    if (!fout) {
        printf("Error: Cannot create output file!\n");
        fclose(fin);
        return;
    }







    int ch;
    while ((ch = fgetc(fin)) != EOF) {
        fputc(ch - key, fout);
    }

    printf("Decryption complete! Saved as %s\n", outputName);

    fclose(fin);
    fclose(fout);
}
