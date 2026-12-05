#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437fdeb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_1437fdeb0(struct s_1437fdeb0_0 *a1, void *a2, void *a3)
{
    struct s_1437fdeb0_32 *v1, *v3, *v11, *v12;
    uint32_t v2, v6, v13, v15, v16, v18;
    void *v4, *v5, *v8, *v9, *v21, *v22;
    uint64_t v7, v10, v17, v20;
    struct s_1437fdeb0_33 *v14;
    bool v19;

    if (a1->f0x870_64 == 0) {
        v1 = (struct s_1437fdeb0_32 *)sub_144f97130(16);
        if (v1 != NULL) {
            *(uint128_u *)v1 = 0;
        }
        v2 = a1->f0x14c_32;
        if (v2 == 0) {
            v3 = (struct s_1437fdeb0_32 *)a1->f0x870_64;
            a1->f0x870_64 = v3 == NULL ? (uint64_t)v1 : (uint64_t)v3;
            if (-(uint64_t)v3 != 0) {
                v1->f0x4_32 = 0;
                sub_144d9c130(v1);
            }
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v2 << 3);
            if (v1->f0x4_32 != 0) {
                v5 = (void *)v1->f0x8_64;
                v6 = v1->f0x4_32;
                if (v6 != 0) {
                    v7 = 0;
                    do {
                        v8 = v4 + v7;
                        if (v8 != NULL) {
                            v9 = v5 + v7;
                            *(uint32_u *)v8 = *(uint32_u *)v9;
                            *(uint32_u *)(v8 + 4) = *(uint32_u *)(v9 + 4);
                        }
                        v7 = v7 + 8;
                    } while ((uint64_t)v6 << 3 != v7);
                }
            }
            v10 = v1->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v1->f0x8_64 = (uint64_t)v4;
            v1->f0x0_32 = v2;
            v11 = (struct s_1437fdeb0_32 *)a1->f0x870_64;
            a1->f0x870_64 = v11 == NULL ? (uint64_t)v1 : (uint64_t)v11;
            if (-(uint64_t)v11 != 0) {
                v1->f0x4_32 = 0;
                if (v4 == NULL) {
                    sub_144d9c130(v1);
                } else {
                    sub_144d9c130(v4);
                    sub_144d9c130(v1);
                }
            }
        }
    }
    v12 = (struct s_1437fdeb0_32 *)a1->f0x870_64;
    if (a2 == NULL) {
        v13 = 0x1ffff;
    } else {
        v14 = *(ptr_u *)&g_14abb6918;
        v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    v16 = v12->f0x0_32;
    v17 = v12->f0x4_32;
    for (;;) {
        if ((uint32_t)v17 == v16) break;
        v18 = v12->f0x4_32;
        v19 = (uint32_t)v17 == v18;
        v12->f0x4_32 = v19 ? (uint32_t)(v17 + 1) : v18;
        v20 = v19 ? v17 : (uint64_t)v18;
        if ((uint32_t)v17 == v18) {
            v21 = (void *)v12->f0x8_64;
            if (v21 == NULL) break;
            v22 = v21 + ((uint64_t)(uint32_t)v20 << 3);
            *(uint32_u *)v22 = v13;
            *(uint32_u *)(v22 + 4) = *(uint32_u *)a3;
            break;
        }
        v17 = v20;
    }
    return;
}
