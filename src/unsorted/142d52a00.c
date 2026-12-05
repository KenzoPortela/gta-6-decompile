#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d52a00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007210.h"
#include "unsorted/140049600.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140989c90.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/142aa4720.h"
#include "unsorted/142d46840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fe0120.h"
#include "unsorted/144fe0ba0.h"
#include "unsorted/1450e52f0.h"
#include "unsorted/1452e9060.h"

int32_t sub_142d52a00(struct s_142d52a00_0 *a1, struct s_142d52a00_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v8, v9, v15;
    uint64_t v2, v7, v11, v12, v14, v17;
    struct s_144fe0ba0_0 *v3;
    uint8_t v4, v5;
    struct s_142d52a00_32 *v6;
    struct s_140fbd490_0 *v10;
    struct s_142aa7020_0 *v13;
    int32_t v16, v18;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = sub_1452e9060(33);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (v1 < *(uint32_u *)&g_147c31fc4) {
        return v2;
    }
    v3 = (struct s_144fe0ba0_0 *)sub_144f02de0(a1->f0x9c_32);
    if ((uint8_t)sub_144fe0120(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        v4 = 1;
    } else if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_144fe0ba0(v3, a2->f0x9c_32);
    }
    if ((uint8_t)sub_140ad67e0(a1) == 0) {
        if ((uint8_t)sub_1450e52f0(*(uint64_u *)&g_14ab739c0, a2, 0, 0) == 0) {
            sub_1407d1e30(local_208);
            v5 = a1->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = v6->f0x8_32;
            v8 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v7) & 0x1ffff;
            *(uint32_u *)&local_208[56] = (((uint32_t)v5 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            if (v4 != 0) {
                v9 = a2->f0x9c_32;
                v10 = (struct s_140fbd490_0 *)sub_144dd30d0(v9);
                v11 = sub_144f20050(v9);
                if (((v11 == 0) | (v10 == NULL)) == 0) {
                    if ((uint8_t)sub_14060de00(v11 + 24, a1, 1) == 0) {
                        v7 = __clobbered_r9;
                    } else {
                        *(uint32_u *)&local_e8[16] = 0xc803ae58;
                        if ((uint32_t)sub_140fbd490(v10, local_208) - 75 < 5) goto L_b16;
                        v7 = __clobbered_r9;
                    }
                }
            }
            local_20c = 0xc9bd66e8;
            sub_142d4d870(&local_20c, local_208, a1, (v7 & 0xffffffffffffff00) | 1, 0);
        L_b16:
            sub_1403c9020(local_e8);
            if (*(uint16_u *)&local_208[226] == 0) goto L_142d52ad0;
            v12 = *(uint64_u *)&local_208[216];
            if (v12 == 0) goto L_142d52ad0;
            sub_144d9c130(v12);
            goto L_142d52ad0;
        }
    }
    v13 = *(ptr_u *)&g_14ab739c0;
    sub_142aa81e0(local_208, a1, a2, v4);
    sub_142aa7020(v13, local_208);
L_142d52ad0:
    v14 = *(uint64_u *)&g_146df5b88;
    v15 = *(uint32_u *)&g_14a94b4d0;
    v16 = *(uint32_u *)&g_14a94b4cc - v15;
    v17 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    v18 = f32_to_i32_trunc((float)v16 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff));
    *(uint32_u *)&g_147c31fc4 = v1 + v15 + v18;
    return (uint64_t)(uint32_t)v18;
}
