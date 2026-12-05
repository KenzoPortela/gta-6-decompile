#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453481f0.h"
#include "unsorted/14061bdb0.h"

uint128_t sub_1453481f0(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    if (a1 == NULL) {
        v1 = *(uint128_t *)(a2 + 48);
        *(uint128_t *)a3 = v1;
        return v1;
    }
    return sub_14061bdb0(a1, a3);
}
