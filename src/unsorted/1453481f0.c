#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453481f0.h"
#include "unsorted/14061bdb0.h"

void sub_1453481f0(void *a1, void *a2, void *a3)
{
    if (a1 == NULL) {
        *(uint128_t *)a3 = *(uint128_t *)(a2 + 48);
        return;
    }
    sub_14061bdb0(a1, a3); return;
}
