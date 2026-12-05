#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c4d90.h"
#include "unsorted/140007b80.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/1400fcf00.h"
#include "unsorted/1400fcfb0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14041db90.h"
#include "unsorted/1406a8870.h"
#include "unsorted/1428cb9b0.h"
#include "unsorted/1443c4850.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fd22d0.h"
#include "unsorted/144fd2940.h"
#include "unsorted/14521d530.h"
#include "unsorted/145454ca0.h"
#include "unsorted/14555eb70.h"

uint64_t sub_1443c4d90(struct s_1443c4d90_0 *a1, struct s_1443c4d90_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v11, v14, v16, v20, v24;
    uint8_t v4;
    uint32_t v8, v13, v15, v17, v18, v21, v23;
    struct s_144fb0380_0 *v10;
    uint16_t v12;
    struct s_1443c4d90_32 *v19;
    void *v22;
    uint64_t local_48;

    v1 = a2->f0x0_64;
    v2 = ((uint32_t)a1->f0x6_16 << 4) + *(uint64_u *)&g_149c3e108;
    v3 = v1 >> 61;
    v4 = (uint8_t)v1 & 7;
    v5 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v4;
    if (((uint8_t)v3 | v4) != 0) {
        v6 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
        v7 = v6 + (uint64_t)g_149c3e1d0;
        v8 = *(uint32_u *)(g_149c3e1d4 + v6);
        if (((v8 >> 24) & 7) >= v4) {
            if (v3 == 0) {
                v9 = sub_144fd2840((uint32_t)*(uint16_u *)(v7 + ((uint64_t)((v8 & 7) - v4 + 1 - (*(uint32_u *)v7 < 0x10000000)) << 1) + 32) << 12);
                sub_14521d530(a1, (uint32_t)v9, a3);
            }
            v10 = *(ptr_u *)v2;
            if (a2->f0x8_64 == 0 && *(uint32_u *)(v2 + 8) == 0) goto L_b16;
        } else {
            v11 = v6 + (uint64_t)g_149c3e1f8;
            v12 = *(uint16_u *)v11;
            local_48 = (uint64_t)a2;
            if (v12 != 0) {
                v13 = (v8 & 7) + 1 - (*(uint32_u *)v7 < 0x10000000);
                v14 = v7 + ((uint64_t)(v13 - v4) << 1);
                v15 = *(uint16_u *)(v7 + ((uint64_t)(~(uint32_t)v3 + v13) << 1) + 24);
                v16 = (((uint32_t)(uint16_t)((uint16_t)(*(uint16_u *)(v14 + 24) - (v3 == 0 ? 0 : v15)) + *(uint16_u *)(v14 + 32)) << 12) + 0xffff) & 0x1fff0000;
                v17 = 0;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1->f0x6_16 << 4));
                    v20 = sub_144fd2940(v19->f0x18_64, v19->f0x20_64);
                    sub_1428cb9b0(5, *(uint16_u *)(g_149c3e1fa + v6) * v17 + (uint64_t)(((v15 << 12) + 0xffff) & 0x1fff0000) + (v20 & 0xffffffffffff0000), v16);
                    v21 = v18 + 1;
                    v17 = v17 + 4096;
                    v18 = v21;
                } while (v18 < *(uint16_u *)v11);
            }
            if (v3 != 0) {
                v5 = a2->f0x0_64 >> 61;
                v22 = (void *)(v2 + 14);
                if (*(uint8_t *)v22 <= (uint8_t)v5) {
                    return v5;
                }
                *(uint8_t *)v22 = v5;
                return v5;
            }
            v23 = *(uint32_u *)(v2 + 8);
            v24 = a2->f0x8_64;
            sub_14041db90(*(uint64_u *)v2);
            if (v24 == 0 && v23 == 0) {
                v10 = *(ptr_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1->f0x6_16 << 4));
                goto L_b16;
            }
            v10 = *(ptr_u *)v2;
        }
        sub_145454ca0(v10, 0);
        v5 = sub_14555eb70(*(uint64_u *)v2, 2, 0);
        *(uint8_t *)(v2 + 14) = 0;
        return v5;
    }
    if (*(uint32_u *)(v2 + 8) != 0) {
        return v5;
    }
    v10 = *(ptr_u *)v2;
    if (v10 == NULL) {
        return v5;
    }
L_b16:
    v5 = sub_144fb0380(v10);
    *(uint64_u *)v2 = 0;
    *(uint8_t *)(v2 + 14) = 0;
    return v5;
}
