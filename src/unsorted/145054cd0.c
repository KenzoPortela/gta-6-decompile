#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145054cd0.h"
#include "unsorted/14000eac0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14019a000.h"
#include "unsorted/1404b5930.h"
#include "unsorted/140643e70.h"
#include "unsorted/143ef80b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eac4a0.h"
#include "unsorted/145054e90.h"

void sub_145054cd0(struct s_145054cd0_0 *a1)
{
    uint64_t v1, v4, v8, v13, v16;
    struct s_145054e90_0 *v2, *v5;
    int32_t v3, v11;
    void *v6, *v14, *v15, *v17, *v18;
    uint32_t v7, v10, v12;
    struct s_143ef80b0_0 *v9;
    uint8_t local_28[8];

    v1 = sub_144eac4f0(a1->f0xf0_8);
    sub_140644b10(local_28, (uint32_t)v1);
    sub_140644ef0();
    v2 = (struct s_145054e90_0 *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((int64_t)v3 << 4) + ((int64_t)v3 << 5);
        do {
            sub_145054e90(v2);
            v2 = (void *)v2 + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v2 = (struct s_145054e90_0 *)a1->f0x8_64;
    }
    v5 = (void *)a1 + 16;
    a1->f0x4_32 = 0;
    if (((v2 == NULL) | (v5 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x0_32 = 4;
    v6 = (void *)a1->f0xe0_64;
    v7 = a1->f0xdc_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            if (v9 != NULL) {
                sub_143ef80b0(v9);
            }
            v8 = v8 + 8;
        } while ((uint64_t)v7 << 3 != v8);
        v6 = (void *)a1->f0xe0_64;
    }
    a1->f0xdc_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0xe0_64 = 0;
    a1->f0xd8_32 = 0;
    sub_14019a810(a1);
    v10 = a1->f0x10c_32;
    v11 = v10 - 1;
    if (v11 < 0) {
        v12 = v10;
    } else {
        v13 = (uint32_t)v11;
        do {
            v14 = *(ptr_u *)(a1->f0x110_64 + (v13 << 3));
            VCALL(v14, 3)(v14);
            v13 = v13 - 1;
        } while (v13 != -1);
        v12 = a1->f0x10c_32;
    }
    v15 = (void *)a1->f0x110_64;
    if (v12 != 0) {
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v15 + v16);
            if (v17 != NULL) {
                VCALL(v17, 2)(v17);
            }
            v16 = v16 + 8;
        } while ((uint64_t)v12 << 3 != v16);
        v15 = (void *)a1->f0x110_64;
    }
    v18 = (void *)a1 + 280;
    a1->f0x10c_32 = 0;
    if (((v15 == NULL) | (v18 == v15)) == 0) {
        sub_144d9c130(v15);
    }
    a1->f0x110_64 = (uint64_t)v18;
    a1->f0x108_32 = 1;
    sub_140645130();
    sub_140644920(local_28);
    return;
}
