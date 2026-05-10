#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define MAX 100

// Struktur Stack
typedef struct {
    char *data[MAX];
    int top;
} Stack;

// Inisialisasi stack
void init(Stack *s) {
    s->top = -1;
}

// Cek stack kosong
int isEmpty(Stack *s) {
    return s->top == -1;
}

// Push ke stack
void push(Stack *s, char *word) {
    s->data[++(s->top)] = word;
}

// Pop dari stack
char* pop(Stack *s) {
    return s->data[(s->top)--];
}

// Hitung jumlah kata
int countWords(char sentence[]) {
    int count = 0;
    char temp[500];
    strcpy(temp, sentence);
    
    char *token = strtok(temp, " ");
    while (token != NULL) {
        count++;
        token = strtok(NULL, " ");
    }
    return count;
}

// Ubah ke lowercase
void toLowerCase(char str[]) {
    for(int i = 0; str[i]; i++) {
        str[i] = tolower(str[i]);
    }
}

int main() {
    char sentence[500];
    char choice[10];

    do {
        Stack s;
        init(&s);

        printf("Input a sentence (at least 5 words): ");
        fgets(sentence, sizeof(sentence), stdin);
        sentence[strcspn(sentence, "\n")] = 0;

        // Validasi minimal 5 kata
        while(countWords(sentence) < 5) {
            printf("Sentence must consist of at least 5 words!\n");
            printf("Input again: ");
            fgets(sentence, sizeof(sentence), stdin);
            sentence[strcspn(sentence, "\n")] = 0;
        }

        // Tokenisasi dan push ke stack
        char *token = strtok(sentence, " ");
        while(token != NULL) {
            push(&s, token);
            token = strtok(NULL, " ");
        }

        // Print reversed
        printf("Reversed sentence: ");
        while(!isEmpty(&s)) {
            printf("%s ", pop(&s));
        }
        printf("\n");

        // Tanya lanjut
        printf("Do you want to continue? (yes/no): ");
        fgets(choice, sizeof(choice), stdin);
        choice[strcspn(choice, "\n")] = 0;
        toLowerCase(choice);

    } while(strcmp(choice, "yes") == 0);

    printf("Program terminated.\n");
    return 0;
}

