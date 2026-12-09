#include <stdio.h>


void beforeAll() {
    puts("beforeAll");
}

void afterAll() {
    puts("afterAll");
}

void beforeEach() {
    puts("beforeEach");
}

void afterEach() {
    puts("afterEach");
}

void test1() {
    puts("test1");
}

void test2() {
    puts("test2");
}
