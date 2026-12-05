#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145024380.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140168e20.h"
#include "unsorted/14040cd60.h"
#include "unsorted/140577b80.h"
#include "unsorted/140b09d50.h"
#include "unsorted/1412b6380.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/145024890.h"
#include "unsorted/145024900.h"

void sub_145024380(void)
{
    uint32_t v1, v20, v22, v24, v47, v49, v50, v52, v56, v57;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v25, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v54;
    uint64_t v3, v21, v23, v26, v43, v44, v45, v46, v48, v51, v53;
    struct s_145024900_0 *v55;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_1492964f0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492964f8;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 80;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v3);
    }
    *(uint32_u *)&g_1492964f4 = 0;
    v20 = *(uint32_u *)&g_14928e604;
    if (v20 == 0) {
        return;
    }
    v21 = 0;
    v22 = v20;
    do {
        v23 = v21 * 2496;
        v24 = *(uint32_u *)(g_14928ef80 + v23);
        if (v24 == 0) goto continue_b41;
        v25 = *(ptr_u *)(g_14928ef88 + v23);
        v26 = 0;
        do {
            v27 = v25 + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v27 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v27 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v27 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v27 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v27 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v27 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v27 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v27 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v27 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v27 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v27 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v27 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v27 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v27 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v27 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 80;
        } while (((uint64_t)v24 << 4) + ((uint64_t)v24 << 6) != v26);
        v22 = *(uint32_u *)&g_14928e604;
    continue_b41:
        v21 = v21 + 1;
        *(uint32_u *)(g_14928ef84 + v23) = 0;
    } while (v21 < v22);
    if (v22 < 3) {
        return;
    }
    v43 = 2;
    v44 = 0;
    do {
        v45 = v43 * 2496;
        *(uint64_u *)&local_68[32] = v43;
        v46 = v45 + (uint64_t)g_14928e614;
        v47 = *(uint32_u *)v46;
        if (v47 == 0) goto continue_b74;
        *(ptr_u *)&local_68[24] = (void *)g_14928ef80 + v45;
        v48 = 0;
        v49 = v47;
        do {
            v50 = *(uint32_u *)(*(uint64_u *)(g_14928e618 + v45) + (v48 << 3));
            v51 = sub_145024890(*(uint32_u *)&g_149296504, *(uint64_u *)&g_149296508, v50);
            v52 = *(uint32_u *)&g_14928e604;
            if (((v52 > 2) & ((uint32_t)v51 == -1)) != 1) goto continue_b63;
            v53 = 2;
            v54 = (void *)&g_14928f998;
            do {
                if (v44 + v53 == 2) goto continue_145024711;
                if ((uint32_t)sub_145024890(*(uint32_u *)(v54 - 4), *(uint64_u *)v54, v50) == -1) goto continue_145024711;
                v55 = *(ptr_u *)&local_68[24];
                local_6c = v50;
                sub_145024900(v55, local_68, &local_6c);
                if (*(uint8_t *)&local_68[16] == 1) {
                    v56 = *(uint32_u *)&local_68[12];
                    *(uint32_u *)((uint64_t)(v56 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v56 & 0xf) << 2) + 16) = v50;
                }
                local_6c = v50;
                sub_145024900(&g_1492964f0, local_68, &local_6c);
                if (*(uint8_t *)&local_68[16] == 1) {
                    v57 = *(uint32_u *)&local_68[12];
                    *(uint32_u *)((uint64_t)(v57 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v57 & 0xf) << 2) + 16) = v50;
                }
                v49 = *(uint32_u *)v46;
                goto continue_b63;
            continue_145024711:
                v53 = v53 + 1;
                v54 = v54 + 2496;
            } while (v53 < v52);
        continue_b63:
            v48 = v48 + 1;
        } while (v48 < v49);
        v22 = *(uint32_u *)&g_14928e604;
    continue_b74:
        v43 = *(uint64_u *)&local_68[32] + 1;
        v44 = v44 - 1;
    } while (v43 < v22);
    return;
}
