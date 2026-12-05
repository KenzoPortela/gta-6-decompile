#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e6a930.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/142570310.h"
#include "unsorted/144d9a260.h"

int32_t sub_144e6a930(struct s_144e6a930_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144e6a930_32 *v1;
    uint64_t v2, v3, v4, v6, v14, v15, v27;
    bool v5;
    void *v7, *v8, *v12, *v18, *v19, *v21, *v24, *v25, *v26;
    uint32_t v9, v10, v11, v13, v20, v22, v23;
    uint8_t v16, v17;

    a1->f0xb9_8 = 1;
    v1 = *(ptr_u *)&g_149a631e0;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = a1->f0xa4_32;
            a1->f0xa4_32 = v9 + 1;
            if (a1->f0xb8_8 != 1) {
                v10 = a1->f0x94_32;
                if (v10 == a1->f0x90_32) {
                    v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
                    v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
                    v13 = a1->f0x94_32;
                    if (v13 != 0) {
                        memcpy(v12, a1->f0x98_64, (uint64_t)v13 << 3);
                    }
                    v14 = a1->f0x98_64;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    a1->f0x98_64 = (uint64_t)v12;
                    a1->f0x90_32 = v11;
                    v15 = a1->f0x94_32;
                } else {
                    v15 = v10;
                    v12 = (void *)a1->f0x98_64;
                }
                a1->f0x94_32 = v15 + 1;
                *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v15 << 3)) = v8;
            } else {
                *(ptr_u *)(a1->f0x98_64 + ((uint64_t)v9 << 3)) = v8;
            }
            if (a3 == 7) {
                v16 = *(uint32_u *)(a1->f0xa8_64 + 88);
            } else {
                v16 = a3;
            }
            *(ptr_u *)v8 = (void *)sub_142570310;
            *(uint32_u *)(v8 + 8) = 0;
            *(uint8_t *)(v8 + 13) = 16;
            *(uint8_t *)(v8 + 12) = v16;
            v17 = *(uint8_t *)(a1->f0xb0_64 + 115);
            *(uint8_t *)(v8 + 11) = v17;
            *(ptr_u *)(v8 + 24) = a1;
            *(uint32_u *)(v8 + 32) = a2;
            if (a4 == NULL) {
                a4 = *(ptr_u *)(a1->f0xb0_64 + 208);
            }
            v18 = a4 + (uint64_t)v17 * 528;
            v19 = v18 + 1116;
            v20 = *(uint32_u *)v19;
            v21 = v18 + 1112;
            if (v20 == *(uint32_u *)v21) {
                v22 = (v20 > 1 ? v20 >> 1 : 1) + v20;
                if (v22 < 65) {
                    v23 = v20;
                    v24 = v18 + 1128;
                } else {
                    v24 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                    v23 = *(uint32_u *)v19;
                }
                if (v23 != 0) {
                    memcpy(v24, *(uint64_u *)(v18 + 1120), (uint64_t)v23 << 3);
                }
                v25 = v18 + 1120;
                v26 = *(ptr_u *)v25;
                if (((v26 == NULL) | ((uint64_t)v18 + 1128 == (uint64_t)v26)) == 0) {
                    sub_144d9c130(v26);
                }
                *(ptr_u *)v25 = v24;
                *(uint32_u *)v21 = v22;
                v27 = *(uint32_u *)v19;
            } else {
                v27 = v20;
                v24 = *(ptr_u *)(v18 + 1120);
            }
            *(uint32_u *)v19 = v27 + 1;
            *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v27 << 3)) = v8;
            return v27;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
