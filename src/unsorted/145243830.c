#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145243830.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140608310.h"
#include "unsorted/145243880.h"

void sub_145243830(void *a1, struct s_145243830_1 *a2, struct s_145243880_3 *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2->f0x4_32 <= 255) {
        v1 = *(uint128_t *)(a1 + 48);
        v2 = a5;
        local_28 = *(uint128_t *)(a1 + 32);
        local_18 = v1;
        sub_145243880(&local_18, &local_28, a2, a3, a4, v2);
    }
    return;
}
