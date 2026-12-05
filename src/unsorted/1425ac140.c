#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ac140.h"
#include "unsorted/140048a30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/141f8c4a0.h"
#include "unsorted/14259c850.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1454d3420.h"

void sub_1425ac140(void *a1, void *a2)
{
    uint64_t v1, v17, v20, v25, v27, v31, v33;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v23, v24, v28, v29, v30;
    void *v6, *v10, *v21, *v22, *v26, *v32;
    uint128_t v7, v11;
    int64_t v18;
    uint16_t v19;
    uint8_t local_68[17];
    uint128_t local_48;
    uint8_t local_38[8];
    uint32_t local_2c;

    v1 = sub_144fc21d0(a2, 0);
    v2 = *(uint32_u *)&g_14764e670;
    if (v2 != 0) {
        v3 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_14764e678;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v6 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != (uint32_t)v1) goto continue_1425ac1d8;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b10;
                    *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_14764e658 + (uint64_t)*(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) * 24 + 20);
                    return;
                continue_1425ac1d8:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b10:
    sub_1401bd1f0(&local_48, 0, 0);
    sub_144e65ca0(&local_38[4], 0xffffffff);
    if (a2 == NULL) {
        v17 = (uint64_t)local_68;
        a2 = NULL;
        v18 = 0;
    } else {
        v18 = (uint32_t)strlen(a2);
        v17 = (uint64_t)local_68;
    }
    sub_1401bd1f0(v17, a2, v18);
    sub_1403c9020(&local_48);
    local_48 = *(uint128_t *)local_68;
    *(uint128_t *)local_68 = 0;
    sub_1403c9020(local_68);
    sub_144e65ca0(&local_38[4], 0xfffffffd - (uint32_t)*(uint16_u *)&g_14764e660);
    v19 = *(uint16_u *)&g_14764e660;
    *(uint32_u *)local_38 = v1;
    if (v19 == *(uint16_u *)&g_14764e668) {
        sub_141f8c4a0((uint64_t)v19 + 16, v19);
        v20 = *(uint16_u *)&g_14764e660;
    } else {
        v20 = v19;
    }
    v21 = *(ptr_u *)&g_14764e658;
    *(uint16_u *)&g_14764e660 = v20 + 1;
    v22 = v21 + (uint64_t)(uint16_t)v20 * 24;
    sub_14047eb00(v22, &local_48);
    *(uint64_u *)(v22 + 16) = *(uint64_u *)local_38;
    v23 = (uint32_t)*(uint16_u *)&g_14764e660 - 1;
    sub_1454d3420(&g_14764e670, local_68, local_38);
    v24 = *(uint32_u *)&local_68[12];
    if (*(uint8_t *)&local_68[16] == 0) {
        v25 = v24 >> 4;
        v26 = *(ptr_u *)local_68;
        v27 = v24 & 0xf;
    } else {
        v26 = *(ptr_u *)local_68;
        v27 = v24 & 0xf;
        v25 = v24 >> 4;
        *(uint32_u *)(v26 + v25 * 144 + (v27 << 3) + 16) = *(uint32_u *)local_38;
    }
    *(uint32_u *)(v26 + v25 * 144 + (v27 << 3) + 20) = v23;
    v28 = *(uint32_u *)&local_38[4];
    v29 = (uint32_t)*(uint16_u *)&g_14764e660 - 1;
    local_2c = v28;
    sub_1454d3420(&g_14764e680, local_68, &local_2c);
    v30 = *(uint32_u *)&local_68[12];
    if (*(uint8_t *)&local_68[16] == 0) {
        v31 = v30 >> 4;
        v32 = *(ptr_u *)local_68;
        v33 = v30 & 0xf;
    } else {
        v32 = *(ptr_u *)local_68;
        v33 = v30 & 0xf;
        v31 = v30 >> 4;
        *(uint32_u *)(v32 + v31 * 144 + (v33 << 3) + 16) = v28;
    }
    *(uint32_u *)(v32 + v31 * 144 + (v33 << 3) + 20) = v29;
    *(uint32_u *)a1 = *(uint32_u *)&local_38[4];
    sub_1403c9020(&local_48);
    return;
}
