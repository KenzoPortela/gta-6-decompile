#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443241d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14025cea0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/14523f890.h"

void sub_1443241d0(uint64_t a1, struct s_1443241d0_1 *a2)
{
    void *v1;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        do {
            sub_144324210(*(uint64_u *)v1);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_144324210(struct s_144324210_0 *a1)
{
    struct s_144324210_33 *v1;
    struct s_144324210_32 *v2;
    uint128_t v3, v13;
    struct s_144324210_34 *v4;
    uint32_t v5, v12;
    void *v6;
    uint64_t v7;
    struct s_144324210_35 *v8;
    struct s_144324210_36 *v9;
    uint8_t v10, v14;
    bool v11;

    v1 = (struct s_144324210_33 *)sub_14523f890(a1->f0x10_64);
    v2 = (struct s_144324210_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        sub_14025cea0(v1->f0x50_64, 0x2a8693a1, a1->f0x30_8 & 1);
        v3 = *(uint32_u *)&g_149aa291c;
        sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
    }
    v4 = (struct s_144324210_34 *)v2->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b7;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if (v8 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v8, 0)(v8, 0x9515e90a)   == 0) goto continue_b6;
            v9 = (struct s_144324210_36 *)v8->f0x30_64;
            v10 = a1->f0x30_8;
            v11 = v9 == NULL;
            if (((v11 | v10) & 1) == 0) {
                v12 = (v9->f0x2c_32 >> 10) & 1;
                sub_14025cea0(v1->f0x50_64, 0x2a8693a1, (uint8_t)v12);
                v3 = *(uint32_u *)&g_149aa291c;
                if (v12 == 0) {
                    v13 = v9->f0x70_32;
                    if (!(as_f32((uint32_t)v13) >= 0.0f)) {
                        sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
                    }
                    sub_14042fa70(v1->f0x50_64, 0xb212181b, v13); return;
                }
            } else {
                v14 = v10 & 1;
                sub_14025cea0(v1->f0x50_64, 0x2a8693a1, v14);
                v3 = *(uint32_u *)&g_149aa291c;
                if (v11) {
                    sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
                }
                if (v14 == 0) {
                    v13 = v9->f0x70_32;
                    if (!(as_f32((uint32_t)v13) >= 0.0f)) {
                        sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
                    }
                    sub_14042fa70(v1->f0x50_64, 0xb212181b, v13); return;
                }
            }
            v13 = v9->f0x6c_32;
            if (!(as_f32((uint32_t)v13) >= 0.0f)) {
                sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
            }
            sub_14042fa70(v1->f0x50_64, 0xb212181b, v13); return;
        continue_b6:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_b7:
        v4 = (struct s_144324210_34 *)v4->f0x28_64;
    } while (v4 != NULL);
    sub_14025cea0(v1->f0x50_64, 0x2a8693a1, a1->f0x30_8 & 1);
    v3 = *(uint32_u *)&g_149aa291c;
    sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
}
