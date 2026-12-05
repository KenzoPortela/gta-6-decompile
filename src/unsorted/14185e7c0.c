#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14185e7c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/140551300.h"
#include "unsorted/1411c4ea0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fc0fb0.h"

int32_t sub_14185e7c0(struct s_14185e7c0_0 *a1)
{
    struct s_14185e7c0_32 *v1, *v2, *v3;
    struct s_14185e7c0_33 *v4;
    uint16_t v5;
    void *v6, *v14, *v18, *v19;
    struct s_14185e7c0_34 *v7;
    struct s_14185e7c0_35 *v8;
    uint64_t v9;
    uint32_t v10, v11, v12, v13, v15, v16, v17, v20;

    if (a1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = (struct s_14185e7c0_32 *)sub_14185e910(a1);
    v2 = (struct s_14185e7c0_32 *)sub_1411c4f40(a1);
    v3 = v1 != NULL ? v1 : v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14185e7c0_33 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x140_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x138_64;
    v7 = *(ptr_u *)&g_14ab83d70;
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)(v6 + v9);
        if (v10 != 0x1ffff) {
            v11 = v10 & 0x1ffff;
            v12 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2));
            if ((v10 ^ v12) <= 0x1ffff && (v13 = v7->f0x30_32, (v12 & v13) == v13)) {
                v14 = (void *)v7->f0x0_64;
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(v14 + v11 * v7->f0x8_32 + 348);
                    if (v15 != 0x1ffff) {
                        v16 = v15 & 0x1ffff;
                        v17 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v16 << 2));
                        if ((~v17 & v8->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                            v18 = (void *)v8->f0x0_64;
                            if (v18 != NULL) {
                                v19 = v18 + v16 * v8->f0x8_32;
                                if (v19 == a1) {
                                    v20 = ((uint32_t)1 << (*(uint8_t *)(v19 + 48) & 0x1f)) & 0x1c;
                                    if (v20 != 0) {
                                        return ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v9 = v9 + 4;
        if ((uint32_t)v5 << 2 == v9) {
            return 0;
        }
    }
}

uint64_t sub_14185e910(struct s_14185e910_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144fc0fb0(a1->f0x30_8, a1->f0x9c_32);
}
