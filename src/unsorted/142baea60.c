#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142baea60.h"
#include "unsorted/144d9a260.h"

void sub_142baea60(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(32);
    if (v1 != 0) {
        *(v256_u *)v1 = *(v256_t *)&g_146166280;
    }
    return;
}

uint128_t sub_142baea90(uint128_t a1, void *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_146166280;
        *(v256_u *)a2 = v1;
        a1 = trunc128_256(v1);
    }
    return a1;
}
