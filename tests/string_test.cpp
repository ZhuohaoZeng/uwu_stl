#include "uwu_stl\string.h"

#include <cassert>
#include <cstring>

int main() {
    uwu::string s("hello");

    assert(s.size() == 5);
    assert(std::strcmp(s.c_str(), "hello") == 0);

    return 0;
}