#include <aceunit.h>

extern void testFunction1();
extern void testFunction2();

const aceunit_func_t testcases_many[] = {
    testFunction1,
    testFunction2,
    nullptr,
};

const AceUnit_Fixture_t fixture_many = {
    nullptr,
    nullptr,
    nullptr,
    nullptr,
    testcases_many,
};

const AceUnit_Fixture_t *fixtures[] = {
    &fixture_many,
    nullptr,
};
