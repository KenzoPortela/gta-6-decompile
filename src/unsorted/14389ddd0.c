#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14389ddd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14322ae00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4f2e0.h"

uint64_t sub_14389ddd0(uint32_t a1, uint64_t a2)
{
    struct s_14389ddd0_32 *v1;
    struct s_14389ddd0_33 *v2;
    uint8_t v3;
    struct s_14389ddd0_34 *v4;
    uint32_t v5, v6, v7, v8, v10;
    uint64_t v9, v12, v14, v15;
    void *v11, *v13;

    v1 = (struct s_14389ddd0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14389ddd0_33 *)v1->f0xd8_64;
    v3 = (v2 != NULL) & (v1->f0x121_8 >> 2);
    if (v3 != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v4 = *(ptr_u *)&g_14abbe8c8;
    v5 = (uint32_t)((a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
    v7 = v2->f0x28c_32;
    if (v7 == v2->f0x288_32) {
        v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = sub_144d9c140(4, (uint64_t)v8 << 2);
        v10 = v2->f0x28c_32;
        if (v10 != 0) {
            v11 = (void *)v2->f0x290_64;
            v12 = 0;
            do {
                v13 = (void *)(v9 + v12);
                if (v13 != NULL) {
                    *(uint32_u *)v13 = *(uint32_u *)(v11 + v12);
                }
                v12 = v12 + 4;
            } while ((uint64_t)v10 << 2 != v12);
        }
        v14 = v2->f0x290_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v2->f0x290_64 = v9;
        v2->f0x288_32 = v8;
        v15 = v2->f0x28c_32;
    } else {
        v15 = v7;
        v9 = v2->f0x290_64;
    }
    v2->f0x28c_32 = v15 + 1;
    if (v9 == 0) {
        v1 = (struct s_14389ddd0_32 *)(uint64_t)v5;
    } else {
        v1 = (struct s_14389ddd0_32 *)(uint64_t)(uint32_t)v15;
        *(uint32_u *)(v9 + ((uint64_t)v1 << 2)) = v6 | v5;
    }
    return (uint64_t)v1;
}
