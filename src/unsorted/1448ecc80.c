#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448ecc80.h"
#include "unsorted/14002d460.h"
#include "unsorted/140096e60.h"
#include "unsorted/141190330.h"

void sub_1448ecc80(struct s_1448ecc80_0 *a1, struct s_1448ecc80_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)(v1 + 432);
        sub_141190330(a1->f0x10_64, a3, &local_18);
    }
    return;
}
