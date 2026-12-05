#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e5b910.h"
#include "unsorted/140001000.h"
#include "unsorted/1413c38c0.h"

void sub_143e5b910(uint32_t a1, struct s_143e5b910_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v7;
    uint32_t v3, v6, v9, v10;
    void *v4, *v11, *v12, *v13;
    struct s_143e5b910_32 *v8;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 5);
    while (a2->f0x0_32 != a3) {
        if (v2 == 40) {
            return;
        }
        a2 = (void *)a2 + 40;
        v2 = v2 - 40;
    }
    if (a2->f0x4_8 == 0) {
        return;
    }
    v3 = a2->f0xc_32;
    if (v3 == 0) {
        a2->f0x4_8 = 0;
        return;
    }
    v4 = (void *)a2->f0x10_64;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v4 + v5);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b14;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b14;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) goto continue_b14;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
            *(uint8_t *)(v12 + 144) = 255;
            v13 = v12 + 148;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x80;
            VCALL(v12, 60)(v12, 4, 0, 1);
        }
    continue_b14:
        v5 = v5 + 4;
    } while ((uint64_t)v3 << 2 != v5);
    a2->f0x4_8 = 0;
    return;
}
