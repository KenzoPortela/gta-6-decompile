#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144365b50.h"
#include "unsorted/1443657e0.h"

void sub_144365b50(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1443657e0(a1);
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 112);
    }
    return;
}
