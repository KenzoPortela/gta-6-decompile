#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415819b0.h"
#include "unsorted/140006180.h"
#include "unsorted/140ac4660.h"
#include "unsorted/141416d40.h"
#include "unsorted/141ffe2f0.h"
#include "unsorted/14314dd60.h"
#include "unsorted/14315d730.h"

void sub_1415819b0(struct s_1415819b0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v6, v29, v34, v36;
    uint8_t v2;
    uint32_t v3, v4, v7, v9, v11, v18, v21, v22, v25, v26, v27, v28, v32, v35;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    void *v19, *v23, *v30, *v31;
    uint128_t v20, v24, v33;
    uint8_t local_92[2];
    uint8_t local_90[32];
    uint8_t local_70[17];
    uint8_t local_58[24];

    v1 = a1->f0x0_64;
    *(uint8_t *)local_92 = 0;
    if (v1 != 0) {
        v2 = a3;
    } else {
        *(uint8_t *)&local_92[1] = a3;
        v3 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            if ((v3 & 0x10000ff) == 0) {
                v4 = *(uint32_u *)&g_14ab7f660;
                v5 = v3 == v4;
                *(uint32_u *)&g_14ab7f660 = v5 ? v3 | 0x1000000 : v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = *(uint32_u *)&g_14ab7f660;
                v8 = v3 == v7;
                *(uint32_u *)&g_14ab7f660 = v8 ? v3 + 0x10000 : v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)*(uint64_u *)&g_14ab7f670 >> 7) & 0xffffff;
                v10 = *(uint64_u *)&g_14ab7f670;
                v11 = v9;
                while (v11 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_14ab7f670;
                    } else {
                        v12 = *(uint64_u *)&g_14ab7f670;
                        v13 = v10 == v12;
                        *(uint64_u *)&g_14ab7f670 = v13 ? v10 + -4294967296 : v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b17;
                        v10 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = *(uint64_u *)&g_14ab7f670;
                do {
                    *(uint64_u *)local_90 = v15;
                    for (; v15 <= 4294967295; v15 = *(uint64_u *)local_90) {
                        if ((uint8_t)sub_140006180(&g_14ab7f670, 1, local_90) != 0) goto L_b17;
                    }
                    v16 = *(uint64_u *)&g_14ab7f670;
                    v17 = v15 == v16;
                    *(uint64_u *)&g_14ab7f670 = v17 ? v15 + -4294967296 : v16;
                    v15 = v17 ? v15 : v16;
                } while (*(uint64_u *)local_90 != (uint64_t)v15);
            L_b17:
                v3 = v6;
            }
        }
        v2 = *(uint8_t *)&local_92[1];
        *(uint8_t *)local_92 = 1;
    }
    v18 = a1->f0x8_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x10_64;
        v20 = (uint8_t)a2 & 0x7f;
        v21 = a2 >> 7;
        for (;;) {
            v22 = v21 & (v18 - 1);
            v23 = v19 + (uint64_t)v22 * 528;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = (uint16_t)v25;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(v23 + 16 + (v27 << 5)) != a2) goto continue_141581b35;
                    v28 = (v22 << 4) | v27;
                    if (v28 == -1) goto break_b29;
                    v29 = ((v27 & 0xf) << 5) + ((uint64_t)v19 + (uint64_t)(v28 >> 4) * 528);
                    v30 = (void *)(v29 + 44);
                    if (*(uint8_t *)v30 != 0) {
                        sub_14314dd60(local_92);
                        return;
                    }
                    v31 = (void *)(v29 + 24);
                    *(uint8_t *)v31 = 1;
                    *(uint32_u *)(v29 + 40) = (uint32_t)sub_141ffe2f0(a1->f0x0_64);
                    *(uint8_t *)v30 = a4;
                    sub_141416db0(v31, v2);
                    sub_14314dd60(local_92);
                    return;
                continue_141581b35:
                    v32 = (v26 - 1) & v26;
                    v26 = v32;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    }
break_b29:
    *(uint64_u *)&local_58[8] = 0;
    *(uint8_t *)local_58 = 1;
    *(uint32_u *)&local_58[16] = (uint32_t)sub_141ffe2f0(a1->f0x0_64);
    *(uint8_t *)&local_58[20] = a4;
    sub_141416db0(local_58, v2);
    v33 = *(uint128_u *)local_58;
    v34 = *(uint64_u *)&local_58[16];
    *(uint32_u *)local_90 = a2;
    *(uint64_u *)&local_90[24] = v34;
    *(uint128_u *)&local_90[8] = v33;
    sub_14315d730((void *)a1 + 8, local_70, local_90);
    if (*(uint8_t *)&local_70[16] != 1) {
        sub_14314dd60(local_92);
        return;
    }
    v35 = *(uint32_u *)&local_70[12];
    v36 = ((v35 & 0xf) << 5) + ((uint64_t)(v35 >> 4) * 528 + *(uint64_u *)local_70);
    *(uint32_u *)(v36 + 16) = a2;
    *(uint128_u *)(v36 + 24) = *(uint128_u *)local_58;
    *(uint64_u *)(v36 + 40) = *(uint64_u *)&local_58[16];
    sub_14314dd60(local_92);
    return;
}
