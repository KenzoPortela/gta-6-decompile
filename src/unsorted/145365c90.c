#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145365c90.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/140096e60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14068b1a0.h"
#include "unsorted/14068b290.h"
#include "unsorted/14068b2f0.h"
#include "unsorted/14068b750.h"
#include "unsorted/140a0f600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144f60150.h"
#include "unsorted/14544c9f0.h"

int32_t sub_145365c90(struct s_145365c90_0 *a1, uint32_t a2, void *a3)
{
    struct s_145365c90_32 *v1;
    bool v2;
    uint8_t v3;
    void *v4, *v8, *v11;
    uint32_t v5, v10;
    uint64_t v6, v9, v12;
    struct s_145365c90_36 *v7;
    struct s_145365c90_33 *v13;
    struct s_145365c90_35 *v14;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    *(ptr_u *)&local_6c[4] = a3;
    v1 = (struct s_145365c90_32 *)sub_144e681d0(a2);
    v2 = v1 == NULL;
    if (v2) {
        a1->f0xb16_8 = a1->f0xb16_8 & 0x7f;
        v3 = 0;
    } else {
        a1->f0xb16_8 = (a1->f0xb16_8 & 0x7f) | ((v1->f0x4e8_8 << 2) & 0x80);
        v3 = (v1->f0x4e8_8 >> 6) & 1;
    }
    a1->f0xb17_8 = (a1->f0xb17_8 & 0xfe) | v3;
    v4 = (void *)a1->f0x858_64;
    v5 = a1->f0x854_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 != NULL) {
                sub_140a0f600(v7);
                sub_14544c9f0(v7->f0xb8_64, v7, 192);
            }
            v6 = v6 + 8;
        } while ((uint64_t)v5 << 3 != v6);
        v4 = (void *)a1->f0x858_64;
    }
    v8 = (void *)a1 + 2144;
    a1->f0x854_32 = 0;
    if (v8 != v4 && v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x858_64 = (uint64_t)v8;
    a1->f0x850_32 = 48;
    v9 = sub_144f60150(a1->f0x848_64);
    *(uint64_u *)local_60 = 0x600000006;
    *(uint128_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[24] = 0;
    if (v2 || (uint8_t)v9 == 0) {
        return v9;
    }
    v10 = v1->f0x304_32;
    if (v10 == 0) {
        v9 = sub_14068b750(a1, local_60, 0);
        return v9;
    }
    v11 = (void *)v1->f0x308_64;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(v11 + v12);
        sub_140019da0(*(uint32_u *)(v13->f0x10_64 + 12), local_6c);
        v14 = (struct s_145365c90_35 *)sub_14068b2f0(a1, v13->f0x20_32, *(uint32_u *)local_6c, *(uint64_u *)&local_6c[4]);
        if (v14 != NULL) {
            v14->f0x99_8 = (uint8_t)sub_14068b290(v13->f0x30_64, v13->f0x70_8);
        } else {
            sub_140019da0(*(uint32_u *)(v13->f0x10_64 + 12), &local_70);
            sub_14068b1a0(v13->f0x20_32, local_70, local_60);
        }
        v12 = v12 + 8;
    } while ((uint64_t)v10 << 3 != v12);
    v9 = sub_14068b750(a1, local_60, 0);
    return v9;
}
