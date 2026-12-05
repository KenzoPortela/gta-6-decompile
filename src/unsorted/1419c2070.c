#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419c2070.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403c8dd0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140b9df60.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1415256b0.h"
#include "unsorted/1419c18a0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/1453de320.h"
#include "unsorted/145884530.h"

void sub_1419c2070(struct s_1419c2070_0 *a1, struct s_1419c2070_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_1419c2070_32 *v1;
    struct s_1413183d0_1 *v2;
    uint32_t v3, v5, v8, v9, v12, v13, v14, v15, v18, v19, v20, v21, v22;
    struct s_1419c2070_33 *v4;
    void *v6, *v10;
    uint128_t v7, v11;
    struct s_144e4e3b0_3 *v16;
    struct s_1453de340_3 *v17;
    uint32_t local_60;
    uint32_t local_5c;

    if ((uint8_t)sub_1419c1f10(a1) == 0) {
        return;
    }
    if ((a1->f0x0_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_1419c2070_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413183d0_1 *)sub_145884530(a1->f0x4_32);
    sub_141316e80(v1, &local_60, v2);
    v3 = local_60;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab73ae8;
    v5 = v4->f0x20_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0x28_64;
    v7 = (uint8_t)v3 & 0x7f;
    v8 = v3 >> 7;
    for (;;) {
        v9 = v8 & (v5 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != v3) goto continue_1419c2158;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                sub_141318400(v1, &local_60, 0);
                v16 = (struct s_144e4e3b0_3 *)sub_1403854c0(v6 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20, &local_60);
                if (v16 == NULL) {
                    return;
                }
                sub_1413183d0(&local_60, v2);
                sub_141525850(&local_5c, v1, v2, 0, 0);
                v17 = (struct s_1453de340_3 *)sub_1402a23d0(local_5c, local_60);
                if (v17 == NULL) {
                    return;
                }
                if (!(as_f32((uint32_t)a4) >= 0.0f)) {
                    a4 = v1->f0x88_32;
                }
                sub_14025cea0(a2->f0x50_64, a1->f0x30_32, 1);
                sub_140b9df60(a2->f0x50_64, a1->f0x38_32, v16);
                sub_140a0d870(a2->f0x50_64, a1->f0x3c_32, v17);
                sub_14042fa70(a2->f0x50_64, a1->f0x44_32, a4);
                sub_14042fa70(a2->f0x50_64, a1->f0x48_32, a3);
                v18 = a1->f0x4c_32;
                v19 = v1->f0xc0_32 & 0x40;
                a1->f0x0_16 = (a1->f0x0_32 & 0xffffffbf) | v19;
                sub_14025cea0(a2->f0x50_64, v18, (uint8_t)(v19 >> 6));
                v20 = a1->f0x0_32;
                if ((v20 >> 11) & 1) {
                    sub_14025cea0(a2->f0x50_64, 0xe58705e5, 1);
                    v21 = a1->f0x0_16;
                } else {
                    v21 = v20;
                }
                a1->f0x0_16 = v21 | 1;
                return;
            continue_1419c2158:
                v22 = (v13 - 1) & v13;
                v13 = v22;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
