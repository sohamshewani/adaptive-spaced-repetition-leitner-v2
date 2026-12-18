#ifndef ALGORITHMIC_ENGINE_H
#define ALGORITHMIC_ENGINE_H

#include <time.h>
#include <stdio.h>

void review_flashcard(Flashcard* card);
void update_flashcard_level(Flashcard* card, int level);
void calculate_next_review_date(Flashcard* card);

#endif // ALGORITHMIC_ENGINE_H
