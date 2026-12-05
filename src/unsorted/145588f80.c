#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145588f80.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140084d70.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144ff69c0.h"

void sub_145588f80(struct s_145588f80_0 *a1, struct s_145588f80_1 *a2)
{
    struct s_145588f80_32 *v1;
    void *v2, *v4;
    uint8_t v3;
    uint64_t v5, v9;
    struct s_145588f80_34 *v6;
    uint16_t v7;
    struct s_145588f80_33 *v8;

    sub_144ff6bb0(a1);
    v1 = (struct s_145588f80_32 *)sub_144dd0bd0(a2->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144eae8a0(v1->f0x30_8, v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint8_t *)(a2->f0x0_64 + 133) >> 7;
    a1->f0x19_8 = v3;
    v4 = *(ptr_u *)v2;
    v5 = (uint32_t)v3 << 5;
    v6 = (struct s_145588f80_34 *)((fn_t)*(uint64_u *)(v4 + v5 + 40))(v2, v4, v5);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x8_16;
    if (v7 != 0) {
        v8 = (struct s_145588f80_33 *)a2->f0x0_64;
        v9 = ((int64_t)((uint64_t)v8 - v6->f0x0_64) >> 5) * -3689348814741910323;
        if (v9 <= 0x7fffffff) {
            if (v7 > (int32_t)v9) {
                a1->f0x20_64 = v8->f0x0_64;
                a1->f0x1c_32 = v9;
                *(uint128_u *)a1 = *(uint128_u *)a2;
                a1->f0x10_64 = a2->f0x10_64;
            }
        }
    }
    return;
}
