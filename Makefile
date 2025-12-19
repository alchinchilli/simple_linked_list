CC = g++
CFLAGS = -O3 -Wall -Weffc++
LDFLAGS = 

OBJDIR = obj
SRCDIR = src

EXEC = a.out
OBJS = $(OBJDIR)/simple_linked_list.a
SRC = $(SRCDIR)/simple_linked_list.cpp
UNIT_TEST_SRC = $(SRCDIR)/simple_linked_list_test.cpp
UNIT_TEST = test

ifeq ($(DBGBUILD),1)
	CFLAGS += -ggdb
endif

all: $(EXEC) $(UNIT_TEST)

$(EXEC): $(OBJS)
	$(CC) $(OBJS) $(CFLAGS) $(LDFLAGS) -o $@

$(OBJS):
	mkdir -p $(OBJDIR)
	$(CC) $(SRC) $(CFLAGS) -c -o $@

$(UNIT_TEST): $(OBJS) $(UNIT_TEST_SRC)
	$(CC) $(OBJS) $(UNIT_TEST_SRC) $(CFLAGS) $(LDFLAGS) -o $@

run_tests: $(UNIT_TEST)
	./$(UNIT_TEST)

clean: 
	rm -f $(OBJDIR)/*
	rm -f $(EXEC)
	rm -f $(UNIT_TEST)