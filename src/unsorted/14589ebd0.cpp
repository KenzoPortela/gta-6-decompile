#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589ebd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141bb19c0.h"
#include "unsorted/1433d8d60.h"

void class_1463ff2c0::vf5(struct s_14001cf20_0 *a2)
{
    struct s_14589ec10_0 *v1;

    v1 = (struct s_14589ec10_0 *)sub_141bb19c0();
    if (v1 != NULL) {
        sub_14589ec10(v1, this);
    }
    sub_14589ec30(a2, v1); return;
}

struct s_14589ec10_0 *sub_14589ec10(struct s_14589ec10_0 *a1, struct class_1463ff2c0 *a2)
{
    a1->f0x0_64 = a2->f0x8_64;
    a1->f0x8_32 = a2->f0x10_32;
    return a1;
}

int32_t sub_14589ec30(struct s_14589ec30_0 *a1, void *a2)
{
    struct s_14589ec30_32 *v1;
    uint32_t v2, v3, v4, v7, v12;
    uint64_t v5, v6, v11;
    bool v8, v13;
    int32_t v9, v10;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e3a0));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x48_32;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v2 & 0x7fff) << 2)) << 7) & 0xffc00000) | v2 | 0x128000;
    if (v3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (uint64_t)a1 + (v5 << 2) + 40;
            v7 = *(uint32_u *)v6;
            v8 = v7 == -1;
            *(uint32_u *)v6 = v8 ? v4 : v7;
            if (v8) {
                return v8 ? 0xffffffff : (uint64_t)v7;
            }
            v5 = v5 + 1;
            if (v3 == v5) break;
        }
    }
    for (;;) {
        v9 = a1->f0x48_32;
        v10 = v9 + 1;
        a1->f0x48_32 = v10;
        if (v10 > 8) break;
        v11 = (uint64_t)a1 + ((int64_t)v9 << 2) + 40;
        v12 = *(uint32_u *)v11;
        v13 = v12 == -1;
        *(uint32_u *)v11 = v13 ? v4 : v12;
        if (v12 == -1) {
            return v13 ? 0xffffffff : (uint64_t)v12;
        }
    }
    __trap("bp");
}
