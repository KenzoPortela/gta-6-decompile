#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14315dbd0.h"
#include "unsorted/140006180.h"
#include "unsorted/14076bde0.h"
#include "unsorted/1409315c0.h"
#include "unsorted/140ac4660.h"
#include "unsorted/141ffe2f0.h"
#include "unsorted/14314dd60.h"
#include "unsorted/14315d730.h"

void sub_14315dbd0(struct s_14315dbd0_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1, v5, v28, v33, v35;
    uint32_t v2, v3, v6, v8, v10, v17, v20, v21, v24, v25, v26, v27, v31, v34;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    void *v18, *v22, *v29, *v30;
    uint128_t v19, v23, v32;
    uint8_t local_a9;
    uint8_t local_a8[32];
    uint8_t local_88[17];
    uint8_t local_70[24];

    v1 = a1->f0x0_64;
    local_a9 = 0;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = *(uint32_u *)&g_14ab7f660;
                v4 = v2 == v3;
                *(uint32_u *)&g_14ab7f660 = v4 ? v2 | 0x1000000 : v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = *(uint32_u *)&g_14ab7f660;
                v7 = v2 == v6;
                *(uint32_u *)&g_14ab7f660 = v7 ? v2 + 0x10000 : v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14ab7f670 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_14ab7f670;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_14ab7f670;
                    } else {
                        v11 = *(uint64_u *)&g_14ab7f670;
                        v12 = v9 == v11;
                        *(uint64_u *)&g_14ab7f670 = v12 ? v9 + -4294967296 : v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_14ab7f670;
                do {
                    *(uint64_u *)local_a8 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(&g_14ab7f670, 1, local_a8) != 0) goto L_b17;
                    }
                    v15 = *(uint64_u *)&g_14ab7f670;
                    v16 = v14 == v15;
                    *(uint64_u *)&g_14ab7f670 = v16 ? v14 + -4294967296 : v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_a8 != (uint64_t)v14);
            L_b17:
                v2 = v5;
            }
        }
        local_a9 = 1;
    }
    v17 = a1->f0x8_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0x10_64;
        v19 = (uint8_t)a2 & 0x7f;
        v20 = a2 >> 7;
        for (;;) {
            v21 = v20 & (v17 - 1);
            v22 = ((char *)(v18)) + (uint64_t)v21 * 528;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v26 = ctz32(v25);
                    if (*(uint32_u *)(((char *)(v22)) + 16 + (v26 << 5)) != a2) goto continue_14315dd58;
                    v27 = (v21 << 4) | v26;
                    if (v27 == -1) goto break_b29;
                    v28 = ((v26 & 0xf) << 5) + ((uint64_t)v18 + (uint64_t)(v27 >> 4) * 528);
                    v29 = (void *)(v28 + 44);
                    if (*(uint8_t *)v29 != 0) {
                        sub_14314dd60(&local_a9);
                        return;
                    }
                    v30 = (void *)(v28 + 24);
                    *(uint8_t *)v30 = 3;
                    *(uint32_u *)(v28 + 40) = (uint32_t)sub_141ffe2f0(((struct s_14023f840_40 *)(a1->f0x0_64)));
                    *(uint8_t *)v29 = a4;
                    ((struct class_146196d80 *)((struct class_146196d80 *)v30))->vf7(a3);
                    sub_14314dd60(&local_a9);
                    return;
                continue_14315dd58:
                    v31 = (v25 - 1) & v25;
                    v25 = v31;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b29:
    *(uint64_u *)&local_70[8] = 0;
    *(uint8_t *)local_70 = 3;
    *(uint32_u *)&local_70[16] = (uint32_t)sub_141ffe2f0(((struct s_14023f840_40 *)(a1->f0x0_64)));
    *(uint8_t *)&local_70[20] = a4;
    ((struct class_146196d80 *)((struct class_146196d80 *)local_70))->vf7(a3);
    v32 = *(uint128_u *)local_70;
    v33 = *(uint64_u *)&local_70[16];
    *(uint32_u *)local_a8 = a2;
    *(uint64_u *)&local_a8[24] = v33;
    *(uint128_u *)&local_a8[8] = v32;
    sub_14315d730(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_88)), local_a8);
    if (*(uint8_t *)&local_88[16] != 1) {
        sub_14314dd60(&local_a9);
        return;
    }
    v34 = *(uint32_u *)&local_88[12];
    v35 = ((v34 & 0xf) << 5) + ((uint64_t)(v34 >> 4) * 528 + *(uint64_u *)local_88);
    *(uint32_u *)(v35 + 16) = a2;
    *(uint128_u *)(v35 + 24) = *(uint128_u *)local_70;
    *(uint64_u *)(v35 + 40) = *(uint64_u *)&local_70[16];
    sub_14314dd60(&local_a9);
    return;
}
