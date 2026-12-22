// jgabaut @ github.com/jgabaut
// SPDX-License-Identifier: GPL-3.0-only
#include <stdio.h>
#include "koliseo.hpp"
int main(void) {
    printf("Using koliseo v%s\n", string_koliseo_version());
    long cxx_v = __cplusplus;
    printf("C++ v%li\n", (cxx_v > 1 ? cxx_v / 100 : 98));
    return 0;
}
