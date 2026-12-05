#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b1bd30.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1406d2c10.h"
#include "unsorted/140c192b0.h"
#include "unsorted/142a571d0.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/142b0dcd0.h"
#include "unsorted/142f04300.h"
#include "unsorted/142f65de0.h"
#include "unsorted/144ec8b40.h"

int32_t sub_142b1bd30(void *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14, v19, v20, v21, v22;
    void *v3, *v7, *v17;
    uint128_t v4, v8;
    uint64_t v15, v23;
    struct s_142b1bd30_32 *v16;
    struct s_142b1bd30_33 *v18;
    uint8_t local_38[17];

    v1 = *(uint32_u *)&g_1498f8140;
    v2 = *(uint32_u *)a1;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1498f8148;
        v4 = (uint8_t)v2 & 0x7f;
        v5 = v2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != v2) goto continue_142b1bd9a;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_142b1bddc;
                    return (uint64_t)*(uint32_u *)(v3 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
                continue_142b1bd9a:
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_142b1bddc:
    if (sub_142f04fe0(v2) == 0) {
        v14 = v2;
    } else {
        v15 = sub_142f6a610(a1, 0x7fffffff);
        if ((int32_t)v15 > 0) {
            return v15;
        }
        v14 = *(uint32_u *)a1;
    }
    v16 = (struct s_142b1bd30_32 *)sub_142b14cf0(v14);
    if (v16 == NULL) {
        return 0;
    }
    if (v16->f0xc_32 == 0) {
        return 0;
    }
    sub_144ec8b40();
    v17 = (void *)sub_140c1a840();
    v18 = (struct s_142b1bd30_33 *)sub_142a58540(v17, v16->f0xc_32);
    if (v18 == NULL) {
        return 0;
    }
    v19 = v16->f0x8_32;
    if (v19 != 0) {
        sub_140c1ba00(v18, v19, 0);
    }
    v20 = v16->f0x10_32;
    if (v20 != 0) {
        sub_142a576e0(v18, v20);
    }
    v21 = v18->f0x140_32;
    sub_1406d2c10(&g_1498f8140, local_38, a1);
    if (*(uint8_t *)&local_38[16] == 1) {
        v22 = *(uint32_u *)&local_38[12];
        v23 = (uint64_t)(v22 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v22 & 0xf) << 3);
        *(uint32_u *)(v23 + 16) = *(uint32_u *)a1;
        *(uint32_u *)(v23 + 20) = v21;
    }
    return (uint64_t)v18->f0x140_32;
}
