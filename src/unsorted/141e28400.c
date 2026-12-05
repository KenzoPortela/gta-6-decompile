#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e28400.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/142ef4fc0.h"
#include "unsorted/142f6da90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14553aad0.h"
#include "unsorted/1458cbea0.h"
#include "unsorted/145d22bb0.h"

void sub_141e28400(void)
{
    struct s_141e28400_32 *v1;
    uint32_t v2, v10, v13, v15, v17, v18, v22, v23;
    uint64_t v3, v6, v11, v19;
    struct s_141e28400_33 *v4, *v24;
    void *v5, *v7, *v12, *v16, *v20;
    struct s_141e28400_34 *v8;
    struct s_142ef5600_0 *v9;
    struct s_142ef4fc0_0 *v14;
    struct s_141e28400_35 *v21;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    sub_142f6da90();
    v1 = *(ptr_u *)&g_14abcd238;
    *(uint32_u *)&g_14a95165c = 0;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff00000147;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 327) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_78);
    if (v4->f0x94_32 == -1) {
        sub_14553aad0(); return;
    }
    v7 = (void *)v4 + 148;
    do {
        v8 = (struct s_141e28400_34 *)sub_144f97130(32);
        *(v256_u *)v8 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_1458cbea0(v4, v8) == 0) {
            v9 = (struct s_142ef5600_0 *)v8->f0x18_64;
            v10 = v8->f0x14_32;
            if (v10 != 0) {
                v11 = (uint64_t)v10 * 112;
                do {
                    sub_142ef5600(v9);
                    v9 = (void *)v9 + 112;
                    v11 = v11 - 112;
                } while (v11 != 0);
                v9 = (struct s_142ef5600_0 *)v8->f0x18_64;
            }
            v8->f0x14_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            v8->f0x10_32 = 0;
            v8->f0x18_64 = 0;
            v12 = (void *)v8->f0x8_64;
            v13 = v8->f0x4_32;
            if (v13 != 0) {
                v14 = v12 + 8;
                v15 = v13;
                do {
                    v16 = (void *)v14 - 8;
                    if (*(uint32_u *)v16 != 0) {
                        *(uint32_u *)v16 = 0;
                        sub_142ef4fc0(v14);
                        v17 = v8->f0x4_32 - 1;
                        v8->f0x4_32 = v17;
                        v15 = v17;
                    }
                    v14 = (void *)v14 + 256;
                } while (v15 != 0);
                v12 = (void *)v8->f0x8_64;
            }
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            sub_144d9c130(v8);
        } else {
            v18 = *(uint32_u *)&g_14a95165c;
            if (v18 == *(uint32_u *)&g_14a951658) {
                sub_145d22bb0((v18 < 2 ? 1 : v18 >> 1) + v18);
                v19 = *(uint32_u *)&g_14a95165c;
            } else {
                v19 = v18;
            }
            v20 = *(ptr_u *)&g_14a951660;
            *(uint32_u *)&g_14a95165c = v19 + 1;
            *(ptr_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = v8;
        }
        v21 = *(ptr_u *)&g_14abcd238;
        v22 = v21->f0x4_32;
        v23 = *(uint32_u *)v7 + 1;
        for (;;) {
            if (v23 >= v22) {
                v4 = (void *)v21 + 96;
                break;
            }
            v24 = (struct s_141e28400_33 *)(v21->f0x8_64 + (uint64_t)v23 * 192);
            if (v24->f0x90_32 == v4->f0x90_32) {
                v4 = v24;
                break;
            }
            v23 = v23 + 1;
        }
        v7 = (void *)v4 + 148;
    } while (v4->f0x94_32 != -1);
    sub_14553aad0(); return;
}
