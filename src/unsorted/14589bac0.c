#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589bac0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141b2abe0.h"
#include "unsorted/14589bb60.h"

void sub_14589bac0(struct s_14589bac0_0 *a1)
{
    struct s_14589bac0_32 *v1, *v5;
    uint32_t v2, v3, v6, v7;
    void *v4;

    sub_14589bb60(a1);
    v1 = (struct s_14589bac0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)((void *)a1 + 24) = 0;
    v4 = (void *)a1->f0x28_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 0)(v4, 1);
    a1->f0x28_64 = 0;
    v5 = (struct s_14589bac0_32 *)a1->f0x20_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 2)(v5); return;
            }
        }
    }
    return;
}
