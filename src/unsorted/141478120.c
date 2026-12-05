#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141478120.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/14032cf30.h"
#include "unsorted/140794e90.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141478470.h"
#include "unsorted/1415a0b20.h"
#include "unsorted/1435f0130.h"
#include "unsorted/1435f2a10.h"
#include "unsorted/144da2350.h"
#include "unsorted/1453c6490.h"
#include "unsorted/145560970.h"

int32_t sub_141478120(struct s_141478120_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v16, v19, v23, v25;
    void *v5, *v9, *v15, *v22;
    uint128_t v6, v10;
    int32_t v17;
    uint64_t v18, v21, v24, v26;
    bool v20;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = a1->f0x638b0_32;
    if (v1 != 0) {
        v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = (void *)a1->f0x638b8_64;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v5 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (v13 << 4)) == a2) {
                        if ((v13 | (v8 << 4)) == -1) goto break_b6;
                        return 0;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b6:
    if ((uint8_t)sub_141478470(a2) == 0) {
        return 0;
    }
    v15 = (void *)a1 + 3224;
    v16 = 0xffffffff;
    v17 = 0xffffffff;
    v18 = 0;
    for (;;) {
        if ((*(uint8_t *)sub_144da2350(v15 - 4) & 1) == 0 && *(uint16_u *)(v15 - 136) != 0xffff) goto continue_b15;
        if ((*(uint8_t *)sub_144da2350(v15 - 2) & 1) != 0 || *(uint64_u *)v15 != 0) goto continue_b15;
        if (*(uint16_u *)(v15 - 136) == 0xffff) {
            v17 = v18;
            break;
        }
        if (*(uint32_u *)(v15 - 332) == 0) {
            v19 = *(uint32_u *)(v15 - 24);
            v20 = v19 < v16;
            v16 = v20 ? v19 : v16;
            v17 = v20 ? (uint32_t)v18 : (uint32_t)v17;
        }
    continue_b15:
        if (v18 == 127) {
            if (v17 != -1) break;
            return 0;
        }
        v15 = v15 + 3184;
        v18 = v18 + 1;
    }
    v21 = v17;
    v22 = (void *)a1 + 48 + v21 * 3184;
    v23 = *(uint32_u *)(v22 + 3040);
    if ((uint16_t)v23 != 0xffff) {
        v24 = sub_1435f2a10(a1->f0x638b0_32, a1->f0x638b8_64, v23);
        if ((uint32_t)v24 != -1) {
            sub_140794e90((void *)a1 + 0x638b0, (uint32_t)v24);
        }
    }
    *(uint8_t *)((void *)a1 + v21 + 0x63830) = 5;
    local_5c = a2;
    sub_1415a1160((void *)a1 + 0x638b0, local_58, &local_5c);
    if (*(uint8_t *)&local_58[16] == 1) {
        v25 = *(uint32_u *)&local_58[12];
        v26 = ((v25 & 0xf) << 4) + ((uint64_t)(v25 >> 4) * 272 + *(uint64_u *)local_58);
        *(uint32_u *)(v26 + 16) = a2;
        *(ptr_u *)(v26 + 24) = v22;
    }
    return sub_141478360(v22, a2);
}

int8_t sub_141478360(struct s_141478360_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145560970_0 *v3;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_38[40];

    if ((uint8_t)sub_141478470(a2) != 0) {
        if ((*(uint8_t *)sub_144da2350((void *)a1 + 3172) & 1) != 0 || a1->f0xbe0_16 == 0xffff) {
            sub_1453c6490(a1);
            a1->f0xbe0_32 = a2;
            v1 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)a2 << 3) + 3120) + (uint64_t)(a2 >> 16) * 52;
            *(uint128_t *)((void *)a1 + 3072) = *(uint128_u *)v1;
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_38[16] = 5;
            *(uint64_u *)&local_38[32] = 0;
            *(uint32_u *)&local_38[8] = 8;
            *(ptr_u *)local_68 = a1;
            *(uint64_u *)&local_68[8] = v1;
            *(ptr_u *)local_58 = local_68;
            v2 = *(uint32_u *)&g_1492dc114;
            *(ptr_u *)&local_58[8] = (void *)sub_1435f0570;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            *(uint32_u *)&local_38[12] = v2;
            v3 = *(ptr_u *)&g_14a210cb0;
            *(uint64_u *)&local_38[20] = 0x200000000;
            sub_1400548c0(v3, local_6c, local_58, local_38);
            return 1;
        }
    }
    return 0;
}
