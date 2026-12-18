#include "export.h"

void export_to_markdown(FlashcardSet* set, const char* filename) {
    FILE* file = fopen(filename, "w");
    if (!file) return;
    for (int i = 0; i < set->size; i++) {
        fprintf(file, "%s	%s	%d	%ld\n", set->cards[i].question, set->cards[i].answer, set->cards[i].level, set->cards[i].last_review);
    }
    fclose(file);
}
