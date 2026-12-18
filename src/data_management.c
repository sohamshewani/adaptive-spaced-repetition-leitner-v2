#include "data_management.h"

FlashcardSet* init_flashcard_set(int capacity) {
    FlashcardSet* set = malloc(sizeof(FlashcardSet));
    if (!set) return NULL;
    set->size = 0;
    set->capacity = capacity;
    set->cards = malloc(capacity * sizeof(Flashcard));
    if (!set->cards) {
        free(set);
        return NULL;
    }
    return set;
}

void add_flashcard(FlashcardSet* set, const char* question, const char* answer, int level) {
    if (set->size >= set->capacity) {
        // Handle capacity issues
        return;
    }
    Flashcard* card = &set->cards[set->size++];
    strncpy(card->question, question, sizeof(card->question));
    strncpy(card->answer, answer, sizeof(card->answer));
    card->level = level;
    card->last_review = time(NULL);
}

void free_flashcard_set(FlashcardSet* set) {
    free(set->cards);
    free(set);
}

void save_flashcards(FlashcardSet* set, const char* filename) {
    FILE* file = fopen(filename, "w");
    if (!file) return;
    for (int i = 0; i < set->size; i++) {
        fprintf(file, "%d	%s	%s	%d	%ld
", set->cards[i].id, set->cards[i].question, set->cards[i].answer, set->cards[i].level, set->cards[i].last_review);
    }
    fclose(file);
}

FlashcardSet* load_flashcards(const char* filename) {
    FILE* file = fopen(filename, "r");
    if (!file) return NULL;
    FlashcardSet* set = init_flashcard_set(100);
    if (!set) return NULL;
    while (1) {
        char line[1024];
        if (fgets(line, sizeof(line), file) == NULL) break;
        int id, level;
        time_t last_review;
        if (sscanf(line, "%d	%s	%s	%d	%ld", &id, set->cards[set->size].question, set->cards[set->size].answer, &level, &last_review) != 5) break;
        set->cards[set->size].id = id;
        set->cards[set->size].level = level;
        set->cards[set->size].last_review = last_review;
        set->size++;
    }
    fclose(file);
    return set;
}
