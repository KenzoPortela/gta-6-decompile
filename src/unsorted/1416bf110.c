#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416bf110.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14054adb0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1416bf110(struct s_1416bf110_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v12, v14;
    uint64_t v2, v3, v7, v9, v10;
    void *v6, *v8, *v11;
    struct s_1416bf110_32 *v13;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            for (;;) {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    *(uint32_u *)v8 = *(uint32_u *)(v6 + v7);
                }
                v7 = v7 + 4;
                if ((uint64_t)v5 << 2 == v7) break;
            }
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == 0) {
        return v2;
    }
    v10 = *(uint64_u *)a2;
    v11 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 2));
    *(uint32_u *)v11 = 0x1ffff;
    if (v10 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_14abbe8c8;
        v14 = (uint32_t)((v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v10 = v14;
    }
    *(uint32_u *)v11 = v12;
    return v10;
}
