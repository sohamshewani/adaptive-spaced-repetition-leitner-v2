CC=gcc
CFLAGS=-Wall -g
SRCDIR=src
INCDIR=include
OBJDIR=obj
BINDIR=bin

all: $(BINDIR)/adaptive-spaced-repetition-leitner

$(BINDIR)/adaptive-spaced-repetition-leitner: $(OBJDIR)/main.o $(OBJDIR)/data_management.o $(OBJDIR)/algorithmic_engine.o $(OBJDIR)/analytics.o $(OBJDIR)/export.o
	$(CC) $(CFLAGS) -o $@ $^ -lm

$(OBJDIR)/%.o: $(SRCDIR)/%.c $(INCDIR)/%.h
	mkdir -p $(OBJDIR)
	$(CC) $(CFLAGS) -c -o $@ $<

$(OBJDIR)/%.o: $(SRCDIR)/%.c
	mkdir -p $(OBJDIR)
	$(CC) $(CFLAGS) -c -o $@ $<

check: 
	make -C tests unit_test

integration_test: 
	make -C tests integration_test

.PHONY: clean

clean:
	rm -rf $(OBJDIR) $(BINDIR)/adaptive-spaced-repetition-leitner
