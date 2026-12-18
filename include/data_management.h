#ifndef DATA_MANAGEMENT_H
#define DATA_MANAGEMENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct {
    int id;
    char question[256];
    char answer[256];
    int level;
    time_t last_review;
} Flashcard;

typedef struct {
    int size;
    int capacity;
    Flashcard* cards;
} FlashcardSet;

FlashcardSet* init_flashcard_set(int capacity);
void add_flashcard(FlashcardSet* set, const char* question, const char* answer, int level);
void free_flashcard_set(FlashcardSet* set);
void save_flashcards(FlashcardSet* set, const char* filename);
FlashcardSet* load_flashcards(const char* filename);

#endif // DATA_MANAGEMENT_H
