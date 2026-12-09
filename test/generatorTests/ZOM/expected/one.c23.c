#include <aceunit.h>

extern void testFunction();

const aceunit_func_t testcases_one[] = {
    testFunction,
    nullptr,
};

const AceUnit_Fixture_t fixture_one = {
    nullptr,
    nullptr,
    nullptr,
    nullptr,
    testcases_one,
};

const AceUnit_Fixture_t *fixtures[] = {
    &fixture_one,
    nullptr,
};
