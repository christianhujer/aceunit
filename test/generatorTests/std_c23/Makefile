ACEUNIT:=../../../bin/aceunit

.PHONY: all
all: test

.PHONY: test
test:: testcases.c
	diff testcases.c expected.c

testcases.c: test.o
	$(ACEUNIT) $(ACEUNIT_FLAGS) -std=c23 test.o >$@

.PHONY: clean
clean::
	$(RM) *.[adios] testcases.c
