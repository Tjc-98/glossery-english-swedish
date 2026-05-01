#include <stdio.h>
#include <string.h>

#define WORD_CHARACTER_LIMITATION 40
#define TRUE 1
#define FALSE 0


typedef struct Glossary {
    char englishWord[WORD_CHARACTER_LIMITATION + 1];
    char swedishWord[WORD_CHARACTER_LIMITATION + 1];
} Glossary;

void printEnglish(Glossary glossary) {
    printf("%s\n", glossary.englishWord);
}

void printSwedish(Glossary glossary) {
    printf("%s\n", glossary.swedishWord);
}

void addExclamationMark(Glossary *glossaryPointer) {
    int isEnglishWordDone = FALSE;
    int isSwedishWordDone = FALSE;

    for (int index = 0; index < WORD_CHARACTER_LIMITATION; index++) {

        if (!isEnglishWordDone &&
            glossaryPointer->englishWord[index] == '\0') { // \0 means end of string

            glossaryPointer->englishWord[index] = '!';
            isEnglishWordDone = TRUE;
        }

        if (!isSwedishWordDone &&
            glossaryPointer->swedishWord[index] == '\0') {

            glossaryPointer->swedishWord[index] = '!';
            isSwedishWordDone = TRUE;
        }

        if (isEnglishWordDone && isSwedishWordDone) {
            break;
        }
        
        continue;
    }
    
    
}

int main() {

    Glossary wordPair1 = {"calm", "lugn"};

    Glossary wordPair2;

    strcpy(wordPair2.englishWord, "fish");
    strcpy(wordPair2.swedishWord, "fisk");
    
    printEnglish(wordPair1);
    printSwedish(wordPair2);

    addExclamationMark(&wordPair1);

    printEnglish(wordPair1);
    printSwedish(wordPair1);
    
    return 0;
}