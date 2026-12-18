#include "algorithmic_engine.h"

void review_flashcard(Flashcard* card) {
    printf("Reviewing: %s\n", card->question);
    // Simulate user input
    char input[10];
    fgets(input, sizeof(input), stdin);
    if (strcmp(input, "correct\n") == 0) {
        card->level++;
    }
    else {
        card->level = 1;
    }
    calculate_next_review_date(card);
}

void update_flashcard_level(Flashcard* card, int level) {
    card->level = level;
}

void calculate_next_review_date(Flashcard* card) {
    card->last_review = time(NULL);
    // Simulate spaced repetition schedule
    card->last_review += 1; // For simplicity, add 1 second
}
