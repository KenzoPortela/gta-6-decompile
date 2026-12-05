#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145571530.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c70.h"

void sub_145571530(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_144de7c70(a2);
    if (v1 != 0) {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, a1);
    } else {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    }
    return;
}
