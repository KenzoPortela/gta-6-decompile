#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14483f810.h"
#include "unsorted/14483f870.h"

void sub_14483f810(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    v1 = a2 + 560;
    v2 = a2 + 576;
    do {
        v3 = 0;
        do {
            sub_14483f870(v1 + v3);
            v3 = v3 - 16;
        } while (v3 != -144);
        v2 = v2 - 144;
        v1 = v1 - 144;
    } while (v2 != a2);
    return;
}
