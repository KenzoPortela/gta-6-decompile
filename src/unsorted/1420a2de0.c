#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a2de0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140155f70.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a0eb0.h"
#include "unsorted/1418aebd0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1420a2de0(struct s_1420a2de0_0 *a1, uint32_t a2, struct s_1420a2de0_2 *a3)
{
    uint32_t v1, v9, v10, v11;
    void *v2, *v3, *v4;
    uint64_t v5, v7, v12, v13, v14;
    uint8_t v6;
    struct s_1420a2de0_32 *v8;
    bool v15;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            v4 = (void *)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2);
            if ((uint8_t)(uint64_t)v4 != 0) {
                return (uint64_t)v4;
            }
            v3 = v3 + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf425 + v5);
    if (v6 == 255) {
        v4 = (void *)&g_14abbf3b0;
    } else {
        v4 = *(ptr_u *)(g_14abbf3d0 + v5);
        *(uint16_u *)(v4 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    if (a3 == NULL) {
        return (uint64_t)v4;
    }
    if (a3->f0x1a_16 != 0) {
        v7 = a3->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = *(ptr_u *)&g_1499ab7a0;
    v9 = ((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v8->f0x10_32 = v8->f0x10_32 - 1;
    v13 = v11 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v11 & 0xfffe0000);
        v14 = v8->f0x20_64;
        v15 = v12 == v14;
        v8->f0x20_64 = v15 ? ((v12 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
        v4 = (void *)(v15 ? v12 : v14);
        if (v12 != v14) {
            v12 = (uint64_t)v4;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        return sub_140189080(v8, a3);
    }
    return (uint64_t)v4;
}
