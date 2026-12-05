#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14483f980.h"
#include "unsorted/144d9a260.h"

void sub_14483f980(void)
{
    uint64_t v1, v2;

    v1 = sub_144d9c160(144);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint128_u *)(v1 + v2) = 0;
            v2 = v2 + 16;
        } while (v2 != 144);
    }
    return;
}
