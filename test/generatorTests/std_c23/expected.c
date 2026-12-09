#include <aceunit.h>

extern void beforeAll();
extern void afterAll();
extern void beforeEach();
extern void afterEach();
extern void test1();
extern void test2();

const aceunit_func_t testcases_test[] = {
    test1,
    test2,
    nullptr,
};

const AceUnit_Fixture_t fixture_test = {
    beforeAll,
    afterAll,
    beforeEach,
    afterEach,
    testcases_test,
};

const AceUnit_Fixture_t *fixtures[] = {
    &fixture_test,
    nullptr,
};
