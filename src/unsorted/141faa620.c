#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141faa620.h"
#include "unsorted/140155dd0.h"
#include "unsorted/140a299b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ab80.h"

void sub_141faa620(struct s_141faa620_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v10;
    struct s_140a299b0_0 *v2, *v9, *v11, *v13, *v14;
    uint64_t v3, v8, v12, v15, v16, v20, v21, v23;
    void *v4, *v17;
    uint16_t v5, v6, v18, v19;
    struct s_141faa620_32 *v22;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (struct s_140a299b0_0 *)a1->f0x8_64;
        v3 = (uint64_t)a2 * 88;
        for (;;) {
            v4 = (void *)v2 + v3;
            v5 = *(uint16_u *)(v4 + 82);
            if (v5 != 0) {
                sub_140155dd0(*(uint64_u *)(v4 + 72), v5);
            }
            v6 = *(uint16_u *)(v4 + 58);
            if (v6 != 0) {
                sub_140155dd0(*(uint64_u *)(v4 + 48), v6);
            }
            sub_14512ab80((void *)v2 + 8 + v3);
            v3 = v3 + 88;
            if ((uint64_t)v1 * 88 == v3) break;
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v7 = v1;
            v8 = a2;
            v9 = (struct s_140a299b0_0 *)a1->f0x8_64;
        } else {
            v8 = a2;
            v9 = (struct s_140a299b0_0 *)sub_144d9c140(8, v8 * 88);
            v10 = a1->f0x4_32;
            if (v10 != 0) {
                v11 = (struct s_140a299b0_0 *)a1->f0x8_64;
                v12 = (uint64_t)v10 * 88;
                local_48 = (uint64_t)v9;
                v13 = v9;
                v14 = v11;
                v15 = v12;
                do {
                    if (v13 != NULL) {
                        sub_140a299b0(v13, v14);
                    }
                    v13 = (void *)v13 + 88;
                    v14 = (void *)v14 + 88;
                    v15 = v15 - 88;
                } while (v15 != 0);
                v16 = 0;
                do {
                    v17 = (void *)v11 + v16;
                    v18 = *(uint16_u *)(v17 + 82);
                    if (v18 != 0) {
                        sub_140155dd0(*(uint64_u *)(v17 + 72), v18);
                    }
                    v19 = *(uint16_u *)(v17 + 58);
                    if (v19 != 0) {
                        sub_140155dd0(*(uint64_u *)(v17 + 48), v19);
                    }
                    sub_14512ab80((void *)v11 + 8 + v16);
                    v16 = v16 + 88;
                } while (v12 != v16);
            }
            v20 = a1->f0x8_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a1->f0x8_64 = (uint64_t)v9;
            a1->f0x0_32 = a2;
            v7 = a1->f0x4_32;
        }
        if (v7 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v21 = (uint64_t)v7 * 88;
        v22 = (void *)v9 + v21;
        v23 = v8 * 88 - v21;
        do {
            if (v22 != NULL) {
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xfffffff;
                v22->f0x30_64 = 0;
                v22->f0x38_32 = 0;
                v22->f0x28_8 = 1;
                v22->f0x48_64 = 0;
                v22->f0x50_32 = 0;
                v22->f0x40_8 = 1;
            }
            v22 = (void *)v22 + 88;
            v23 = v23 - 88;
        } while (v23 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
