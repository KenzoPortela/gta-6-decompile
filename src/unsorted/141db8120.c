#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db8120.h"
#include "unsorted/140004b40.h"
#include "unsorted/14006be10.h"
#include "unsorted/1428cc430.h"
#include "unsorted/144d9dab0.h"

void sub_141db8120(struct s_141db8120_0 *a1, uint64_t a2, struct s_141db8120_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v3, *v8, *v20, *v23;
    uint128_t v5, v9;
    uint64_t v18, v19, v21, v22, v24, v25;
    uint64_t local_48;
    uint8_t local_40[17];

    local_48 = a2;
    sub_140004b40(a1);
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x38_64;
        v4 = v1 << 4;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = (uint32_t)a2 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v3 + (uint64_t)v7 * 1808;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 112) != a2) goto continue_141db81a1;
                    v13 = v12 | (v7 << 4);
                    if (((v13 == v4) | (v13 == -1)) != 0) {
                        v2 = v4;
                        goto break_b15;
                    }
                    v14 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v14 >> 4) * 1808 + (v14 & 0xf)))) {
                            v2 = v14;
                            goto break_b15;
                        }
                        v15 = v14 + 1;
                        v14 = v15;
                    } while (v4 != v14);
                    v2 = v4;
                    goto break_b15;
                continue_141db81a1:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = v4;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b15:
    if ((v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808 != (uint64_t)(v1 & 0xfffffff) * 1808) {
        sub_144d9dab0(a1); return;
    }
    sub_1428cc430((void *)a1 + 48, local_40, &local_48);
    v17 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_40;
    } else {
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_40;
        v18 = v17 >> 4;
        v21 = v19 * 112 + (v18 * 1808 + (uint64_t)v20);
        *(uint64_u *)(v21 + 16) = a2;
        *(uint128_u *)(v21 + 104) = 0;
        *(uint64_u *)(v21 + 120) = 0;
    }
    v22 = v19 * 112 + (v18 * 1808 + (uint64_t)v20);
    if (v22 + 24 == (uint64_t)a3) {
        sub_144d9dab0(a1); return;
    }
    v23 = (void *)(v22 + 120);
    v24 = *(uint64_u *)v23;
    if (v24 != 0) {
        ((fn_t)v24)((v22 + 39) & 0xfffffffffffffff0, v20);
    }
    v25 = a3->f0x58_64;
    if (v25 != 0) {
        ((fn_t)v25)((v22 + 39) & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v22 + 104) = a3->f0x50_64;
    *(uint64_u *)(v22 + 112) = v25;
    *(uint64_u *)v23 = a3->f0x60_64;
    sub_144d9dab0(a1); return;
}
