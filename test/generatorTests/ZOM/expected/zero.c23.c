#include <aceunit.h>


const aceunit_func_t testcases_zero[] = {
    nullptr,
};

const AceUnit_Fixture_t fixture_zero = {
    nullptr,
    nullptr,
    nullptr,
    nullptr,
    testcases_zero,
};

const AceUnit_Fixture_t *fixtures[] = {
    &fixture_zero,
    nullptr,
};
