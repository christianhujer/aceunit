ACEUNIT_HOME:=../../../
ACEUNIT:=$(ACEUNIT_HOME)/bin/aceunit

CSTD:=$(if $(filter $(CVERSION),c23 gnu23 c2y gnu2y),c23,)

.PHONY: all
all: test

.PHONY: test
test:: testcases.c
	diff $(firstword $(wildcard expected.$(CSTD).c) expected.c) testcases.c

testcases.c: fixture1.o fixture2.o
	$(ACEUNIT) $(ACEUNIT_FLAGS) -n my_fixtures $^ >$@

.PHONY: clean
clean::
	$(RM) *.[adios] testcases.c
