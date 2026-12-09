ACEUNIT:=../../../bin/aceunit

CSTD:=$(if $(filter $(CVERSION),c23 gnu23 c2y gnu2y),c23,)

.PHONY: all
all: test

.PHONY: test
test:: testcases.c
	diff $(firstword $(wildcard expected.$(CSTD).c) expected.c) testcases.c

testcases.c: prefixed.o
	$(ACEUNIT) $(ACEUNIT_FLAGS) -p Prefix_ prefixed.o >$@

.PHONY: clean
clean::
	$(RM) *.[adios] testcases.c
