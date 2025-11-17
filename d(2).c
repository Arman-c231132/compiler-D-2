#include <stdio.h>

int main() {

    char code[] =
        "int x = a + b;\n"
        "float num = sum(x, y);\n"
        "int total = num + x;";

    char keywords[25][20] = {
        "int","float","double","char","long","short","void",
        "if","else","for","while","do","return","switch",
        "case","auto","break","continue","class","struct",
        "static","typedef","union","const"
    };

    int keywordCount = 25;

    int i = 0, identifierCount = 0;

    printf("Identifiers:\n");

    while (code[i] != '\0') {

       
        if ((code[i] >= 'A' && code[i] <= 'Z') ||
            (code[i] >= 'a' && code[i] <= 'z') ||
             code[i] == '_') {

            char word[50];
            int j = 0;

            
            while ((code[i] >= 'A' && code[i] <= 'Z') ||
                   (code[i] >= 'a' && code[i] <= 'z') ||
                   (code[i] >= '0' && code[i] <= '9') ||
                    code[i] == '_') {

                word[j++] = code[i++];
            }
            word[j] = '\0';

            int isKey = 0;

            for (int k = 0; k < keywordCount; k++) {
                int m = 0, same = 1;

                while (keywords[k][m] != '\0' || word[m] != '\0') {
                    if (keywords[k][m] != word[m]) {
                        same = 0;
                        break;
                    }
                    m++;
                }

                if (same == 1) {
                    isKey = 1;
                    break;
                }
            }

           
            if (!isKey) {
                printf("%s\n", word);
                identifierCount++;
            }
        }
        else {
            i++;
        }
    }

    printf("\nTotal Identifiers: %d\n", identifierCount);

    return 0;
}
