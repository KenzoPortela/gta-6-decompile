#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419727c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140052c00.h"
#include "unsorted/140116260.h"
#include "unsorted/141137480.h"
#include "unsorted/141972850.h"
#include "unsorted/1450e1520.h"

void sub_1419727c0(struct s_1419727c0_0 *a1, struct s_1419727c0_1 *a2)
{
    struct s_1419727c0_32 *v1;
    uint32_t v2, v7;
    void *v3;
    uint64_t v4, v5;
    struct s_1419727c0_33 *v6;

    a2->f0x4_32 = 0;
    a2->f0x2c_32 = 0;
    v1 = (struct s_1419727c0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x17c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x180_64;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v4);
        if ((uint8_t)sub_141972850(v6->f0x30_32) != 0) {
            v7 = v5 + 1;
            a2->f0x2c_32 = v7;
            *(uint128_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 4) + 48) = *(uint128_u *)v6;
            v5 = v7;
        }
        v4 = v4 + 8;
        if ((uint64_t)v2 << 3 == v4) break;
    }
    return;
}
