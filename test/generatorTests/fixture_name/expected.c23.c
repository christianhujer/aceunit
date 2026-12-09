#include <aceunit.h>

extern void beforeAll1();
extern void afterAll1();
extern void beforeEach1();
extern void afterEach1();
extern void test1_1();
extern void test1_2();
extern void test1_3();
extern void beforeAll2();
extern void afterAll2();
extern void beforeEach2();
extern void afterEach2();
extern void test2_1();
extern void test2_2();
extern void test2_3();

const aceunit_func_t testcases_fixture1[] = {
    test1_1,
    test1_2,
    test1_3,
    nullptr,
};

const AceUnit_Fixture_t fixture_fixture1 = {
    beforeAll1,
    afterAll1,
    beforeEach1,
    afterEach1,
    testcases_fixture1,
};


const aceunit_func_t testcases_fixture2[] = {
    test2_1,
    test2_2,
    test2_3,
    nullptr,
};

const AceUnit_Fixture_t fixture_fixture2 = {
    beforeAll2,
    afterAll2,
    beforeEach2,
    afterEach2,
    testcases_fixture2,
};

const AceUnit_Fixture_t *my_fixtures[] = {
    &fixture_fixture1,
    &fixture_fixture2,
    nullptr,
};
