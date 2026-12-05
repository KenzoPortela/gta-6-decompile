#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142058b10.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1409edec0.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/142570310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6a3a0.h"

void sub_142058b10(void)
{
    struct s_142058b10_32 *v1;
    uint32_t v2, v5, v6, v7, v17, v20, v27, v28, v29, v34, v35, v36;
    uint64_t v3, v8, v10, v11, v12, v14, v19, v21, v24, v33;
    void *v4, *v15, *v16, *v18, *v25, *v26, *v30, *v31, *v32;
    struct s_142058b10_33 *v9;
    bool v13;
    uint8_t v22, v23;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_148fe3198;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                sub_144e6a4b0(&g_148fe31c0, 0xffffffff); return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        sub_144e6a4b0(&g_148fe31c0, 0xffffffff); return;
    }
    v7 = v2;
    do {
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        if (*(uint64_u *)(v8 + 3224) != 0) {
            v9 = *(ptr_u *)&g_149a631e0;
            *(uint8_t *)&g_148fe3279 = 1;
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 != 0x1fffe) goto continue_142058bb2;
                __trap("bp");
            continue_142058bb2:
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = v9->f0x20_64;
                v13 = v10 == v12;
                v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                if (v10 != v12) {
                    v10 = v13 ? v10 : v12;
                } else {
                    break;
                }
            }
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) {
                __trap("bp");
            }
            v16 = v15 + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v16);
            }
            v17 = *(uint32_u *)&g_148fe3264;
            *(uint32_u *)&g_148fe3264 = v17 + 1;
            if (*(uint8_t *)&g_148fe3278 == 1) {
                v18 = *(ptr_u *)&g_148fe3258;
                v19 = v17;
            } else {
                v20 = *(uint32_u *)&g_148fe3254;
                if (v20 == *(uint32_u *)&g_148fe3250) {
                    sub_140fdaec0(&g_148fe3250, (v20 < 2 ? 1 : v20 >> 1) + v20);
                    v21 = *(uint32_u *)&g_148fe3254;
                } else {
                    v21 = v20;
                }
                v18 = *(ptr_u *)&g_148fe3258;
                *(uint32_u *)&g_148fe3254 = v21 + 1;
                v19 = (uint32_t)v21;
            }
            *(ptr_u *)(v18 + (v19 << 3)) = v16;
            v22 = *(uint8_t *)(*(uint64_u *)&g_148fe3268 + 88);
            *(ptr_u *)v16 = (void *)sub_142570310;
            *(uint32_u *)(v16 + 8) = 0;
            *(uint8_t *)(v16 + 13) = 16;
            *(uint8_t *)(v16 + 12) = v22;
            v23 = *(uint8_t *)(*(uint64_u *)&g_148fe3270 + 115);
            *(uint8_t *)(v16 + 11) = v23;
            *(ptr_u *)(v16 + 24) = (void *)&g_148fe31c0;
            *(uint64_u *)(v16 + 32) = v8;
            v24 = *(uint64_u *)(*(uint64_u *)&g_148fe3270 + 208) + (uint64_t)v23 * 528;
            v25 = (void *)(v24 + 1112);
            v26 = (void *)(v24 + 1116);
            v27 = *(uint32_u *)v26;
            if (v27 == *(uint32_u *)v25) {
                v28 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                local_44 = v28;
                if (v28 < 65) {
                    v29 = v27;
                    v30 = (void *)(v24 + 1128);
                } else {
                    v30 = (void *)sub_144d9c140(8, (uint64_t)v28 << 3);
                    v29 = *(uint32_u *)v26;
                }
                if (v29 != 0) {
                    memcpy(v30, *(uint64_u *)(v24 + 1120), (uint64_t)v29 << 3);
                }
                v31 = (void *)(v24 + 1120);
                v32 = *(ptr_u *)v31;
                if (((v32 == NULL) | (v24 + 1128 == (uint64_t)v32)) == 0) {
                    sub_144d9c130(v32);
                }
                *(ptr_u *)v31 = v30;
                *(uint32_u *)v25 = v28;
                v33 = *(uint32_u *)v26;
            } else {
                v33 = v27;
                v30 = *(ptr_u *)(v24 + 1120);
            }
            *(uint32_u *)v26 = v33 + 1;
            *(ptr_u *)(v30 + ((uint64_t)(uint32_t)v33 << 3)) = v16;
            v7 = v1->f0xc_32;
        }
        v34 = v3 + 1;
        v35 = v7 > v34 ? v7 : v34;
        for (;;) {
            if (v35 - 1 == (uint32_t)v3) {
                v3 = v35;
                break;
            }
            v36 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v36 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v36;
                break;
            }
            v3 = v36;
        }
    } while ((uint32_t)v3 != v2);
    sub_144e6a4b0(&g_148fe31c0, 0xffffffff); return;
}
