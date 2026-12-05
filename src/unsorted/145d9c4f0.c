#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d9c4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401e8e10.h"
#include "unsorted/1408c5130.h"
#include "unsorted/141bb5d90.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"

int32_t sub_145d9c4f0(struct s_141bb6240_0 *a1, struct s_145d9c4f0_1 *a2, struct s_145d9c4f0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint32_t v1, v4, v14;
    struct s_145d9c4f0_32 *v2;
    void *v3;
    struct s_145d9c4f0_34 *v5;
    struct s_145d9c4f0_35 *v6;
    int32_t v7;
    uint64_t v8, v11;
    uint16_t v9, v12;
    struct s_145d9c4f0_38 *v10;
    bool v13;

    if ((uint8_t)sub_141bb6240(a1, a2, a3->f0x20_64, (a4 & 0xffffffffffffff00) | 1) != 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 != 2) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_145d9c4f0_32 *)sub_144fe37f0(v1);
    v3 = (void *)v2->f0x38_64;
    v4 = (uint32_t)sub_14519e820(v2->f0x30_32, v3, *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104));
    if (v4 == -1) {
        return 0;
    }
    v5 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v3 + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20) << 3));
    if (v5 == NULL || (v5->f0x209_8 & 8) == 0) {
        return 0;
    }
    v6 = (struct s_145d9c4f0_35 *)sub_14515d910(v1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x94_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = 0;
    for (;;) {
        v9 = *(uint16_u *)(*(uint64_u *)(v6->f0x98_64 + (v8 << 3)) + 4526);
        v10 = *(ptr_u *)(sub_144e25990(a2->f0x9c_32) + 24);
        v11 = sub_140193d70(v10, a3->f0x20_64, 1);
        if ((uint16_t)v11 == 0xffff) {
            v12 = 0xffff;
        } else {
            v12 = *(uint16_u *)(*(uint64_u *)(v10->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v11 * 5) << 4) + 72);
        }
        v13 = v9 == v12;
        v14 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13;
        if (v13) {
            return v14;
        }
        if ((uint64_t)((int64_t)v7 - 1) != v8) {
            v8 = v8 + 1;
        } else {
            break;
        }
    }
    return v14;
}
