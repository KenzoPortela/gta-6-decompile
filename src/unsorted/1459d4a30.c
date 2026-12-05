#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d4a30.h"
#include "unsorted/140003fc0.h"

void sub_1459d4a30(void *a1, int32_t a2, struct s_1459d4a30_2 *a3, void *a4)
{
    uint64_t v1;
    struct s_1459d4a30_32 *v2, *v3;
    uint32_t v4, v5;
    uint128_t local_18;

    v1 = *(uint64_u *)(a1 + ((int64_t)a2 << 3) + 56);
    v2 = (struct s_1459d4a30_32 *)a3->f0x8_64;
    local_18 = *(uint128_u *)a3;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    ((fn_t)v1)(&local_18, a4);
    v3 = (struct s_1459d4a30_32 *)a3->f0x8_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return;
}
