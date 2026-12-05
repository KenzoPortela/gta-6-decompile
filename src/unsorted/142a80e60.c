#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a80e60.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/141e18520.h"
#include "unsorted/142570310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455b3fd0.h"

void sub_142a80e60(struct s_142a80e60_0 *a1, struct s_142a80e60_1 *a2)
{
    struct s_142a80e60_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v16, v17, v20, v29;
    struct s_142a80e60_33 *v3;
    bool v7;
    void *v9, *v10, *v14, *v21, *v22, *v26, *v27, *v28;
    uint32_t v11, v12, v13, v15, v23, v24, v25;
    uint8_t v18, v19;

    if (a2->f0x1324_32 != a1->f0x10_32) {
        return;
    }
    v1 = (struct s_142a80e60_32 *)a1->f0x8_64;
    v2 = sub_1455b3fd0(a2, a1->f0x0_32, a1->f0x4_8);
    v1->f0xb9_8 = 1;
    v3 = *(ptr_u *)&g_149a631e0;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            v11 = v1->f0xa4_32;
            v1->f0xa4_32 = v11 + 1;
            if (v1->f0xb8_8 == 1) {
                *(ptr_u *)(v1->f0x98_64 + ((uint64_t)v11 << 3)) = v10;
            } else {
                v12 = v1->f0x94_32;
                if (v12 == v1->f0x90_32) {
                    v13 = (v12 > 1 ? v12 >> 1 : 1) + v12;
                    v14 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                    v15 = v1->f0x94_32;
                    if (v15 != 0) {
                        memcpy(v14, v1->f0x98_64, (uint64_t)v15 << 3);
                    }
                    v16 = v1->f0x98_64;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    v1->f0x98_64 = (uint64_t)v14;
                    v1->f0x90_32 = v13;
                    v17 = v1->f0x94_32;
                } else {
                    v17 = v12;
                    v14 = (void *)v1->f0x98_64;
                }
                v1->f0x94_32 = v17 + 1;
                *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v17 << 3)) = v10;
            }
            v18 = *(uint8_t *)(v1->f0xa8_64 + 88);
            *(ptr_u *)v10 = (void *)sub_142570310;
            *(uint32_u *)(v10 + 8) = 0;
            *(uint8_t *)(v10 + 13) = 16;
            *(uint8_t *)(v10 + 12) = v18;
            v19 = *(uint8_t *)(v1->f0xb0_64 + 115);
            *(uint8_t *)(v10 + 11) = v19;
            *(ptr_u *)(v10 + 24) = v1;
            *(uint64_u *)(v10 + 32) = v2;
            v20 = *(uint64_u *)(v1->f0xb0_64 + 208) + (uint64_t)v19 * 528;
            v21 = (void *)(v20 + 1112);
            v22 = (void *)(v20 + 1116);
            v23 = *(uint32_u *)v22;
            if (v23 == *(uint32_u *)v21) {
                v24 = (v23 > 1 ? v23 >> 1 : 1) + v23;
                if (v24 < 65) {
                    v25 = v23;
                    v26 = (void *)(v20 + 1128);
                } else {
                    v26 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
                    v25 = *(uint32_u *)v22;
                }
                if (v25 != 0) {
                    memcpy(v26, *(uint64_u *)(v20 + 1120), (uint64_t)v25 << 3);
                }
                v27 = (void *)(v20 + 1120);
                v28 = *(ptr_u *)v27;
                if (((v28 == NULL) | (v20 + 1128 == (uint64_t)v28)) == 0) {
                    sub_144d9c130(v28);
                }
                *(ptr_u *)v27 = v26;
                *(uint32_u *)v21 = v24;
                v29 = *(uint32_u *)v22;
            } else {
                v29 = v23;
                v26 = *(ptr_u *)(v20 + 1120);
            }
            *(uint32_u *)v22 = v29 + 1;
            *(ptr_u *)(v26 + ((uint64_t)(uint32_t)v29 << 3)) = v10;
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
