#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438ac550.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140759c40.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/1438ac2e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f1b6c0.h"

int32_t sub_1438ac550(struct s_1438ac550_0 *a1, struct s_14004dc20_0 *a2, void *a3, uint8_t a4)
{
    struct s_1438ac550_32 *v1;
    uint16_t v2, v16;
    uint32_t v3, v4, v6, v11, v14, v22;
    int32_t v5;
    uint128_t v7, v15;
    uint64_t v8, v9, v12, v17, v18, v19, v21;
    struct s_1438ac550_34 *v10;
    struct s_1438ac550_36 *v13;
    struct s_1438ac550_38 *v20;
    uint8_t local_158[48];
    uint8_t local_128[64];
    uint8_t local_e8[128];

    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1->f0x4c_16;
    *(ptr_u *)&local_158[40] = a3;
    v3 = v1->f0xc_32;
    if (v2 < v3 || v3 + v1->f0x9c_32 <= v2) {
        v4 = 1;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)(v1->f0xa0_64 + ((uint64_t)(v2 - v3) << 3)) + 12);
        if (v5 <= 0) {
            v6 = 0;
            v7 = 0;
            goto L_b16;
        }
        v4 = v5;
    }
    v8 = 0;
    v7 = 0;
    v6 = 0;
    v9 = v4;
    do {
        v10 = *(ptr_u *)&g_14ab83d78;
        v11 = v10->f0xc_32;
        if (v2 < v11 || v11 + v10->f0x9c_32 <= v2) {
            v12 = v2;
        } else {
            v12 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v10->f0xa0_64 + ((uint64_t)(v2 - v11) << 3)) + 16) + v8 + 12);
        }
        if ((uint8_t)sub_1438ac2e0(a1, a2, v12, a4) == 0) goto continue_b15;
        v13 = *(ptr_u *)&g_14ab83d78;
        v14 = v13->f0xc_32;
        if (v2 < v14 || v14 + v13->f0x9c_32 <= v2) {
            v15 = 0x3f800000;
            v16 = v2;
        } else {
            v17 = *(uint64_u *)(*(uint64_u *)(v13->f0xa0_64 + ((uint64_t)(v2 - v14) << 3)) + 16) + v8;
            v15 = *(uint32_u *)(v17 + 16);
            v16 = *(uint16_u *)(v17 + 12);
        }
        v18 = (int32_t)v6;
        *(uint16_u *)(local_158 + (v18 << 1) + 48) = v16;
        *(uint32_u *)(local_158 + (v18 << 2) + 112) = v15;
        v7 = insert128(v15, as_u32(as_f32((uint32_t)v15) + as_f32((uint32_t)v7)), 0, 32);
        v6 = v6 + 1;
    continue_b15:
        v8 = v8 + 24;
        v9 = v9 - 1;
    } while (v9 != 0);
L_b16:
    v19 = sub_14075b7e0(local_128, local_e8, v6, v7);
    v20 = *(ptr_u *)&g_14ab83d78;
    v21 = sub_144f1ba10(v20->f0xc_32, v20->f0x9c_32, (uint16_t)v19, 0, 0);
    v22 = v21;
    if ((uint8_t)v21 != 0) {
        *(uint16_u *)*(uint64_u *)&local_158[40] = v19;
    }
    return v22;
}
