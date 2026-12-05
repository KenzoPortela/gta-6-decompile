#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448e6330.h"
#include "unsorted/140005030.h"
#include "unsorted/1404b0ab0.h"

int32_t sub_1448e6330(void *a1, uint64_t a2)
{
    struct s_1448e6330_32 *v1;
    void *v2, *v11, *v18, *v34;
    uint32_t v3, v7, v9, v10, v13, v14, v15, v16, v17, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v35;
    uint64_t v4, v5, v6, v22, v23, v33;
    uint8_t v8;
    uint128_t v12;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_70[17];

    v1 = *(ptr_u *)a1;
    local_b8 = a2;
    local_a8 = (uint64_t)a1;
    v2 = (void *)v1 + 16;
    local_b0 = (uint64_t)v1;
    v3 = v1->f0x0_32;
    if (v3 == 0) {
        __trap("bp");
    }
    v4 = *(uint64_u *)(local_a8 + 8);
    v5 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v3 - 1);
        v11 = v2 + (uint64_t)v10 * 3344;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 208) != v4) goto continue_1448e6413;
                v16 = v3 << 4;
                v17 = v15 | (v10 << 4);
                if (v17 != v16) {
                    v18 = (void *)local_b8;
                    v19 = v17;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 3344 + (v19 & 0xf)))) {
                            v20 = v19;
                            goto L_b17;
                        }
                        v21 = v19 + 1;
                        v19 = v21;
                    } while (v16 != v19);
                    v20 = v16;
                } else {
                    v20 = v16;
                    v18 = (void *)local_b8;
                }
            L_b17:
                v22 = v20 >> 4;
                v23 = v20 & 0xf;
                goto break_b18;
            continue_1448e6413:
                v24 = (v14 - 1) & v14;
                v14 = v24;
            } while (v14 != 0);
        }
        v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v25 == 0) goto continue_1448e6428;
        v26 = v1->f0x4_32;
        if (v26 == v3 * 1392 / 100) {
            __trap("bp");
        }
        v27 = ctz32(v25);
        v28 = v3 << 4;
        v29 = (v10 << 4) | v27;
        *(uint8_t *)(v11 + v27) = v8;
        v1->f0x4_32 = v26 + 1;
        if (v29 != v28) {
            v18 = (void *)local_b8;
            v30 = v29;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v30 >> 4) * 3344 + (v30 & 0xf)))) {
                    v31 = v30;
                    goto L_b28;
                }
                v32 = v30 + 1;
                v30 = v32;
            } while (v28 != v30);
            v31 = v28;
        } else {
            v31 = v28;
            v18 = (void *)local_b8;
        }
    L_b28:
        v23 = v31 & 0xf;
        v22 = v31 >> 4;
        v33 = v23 * 208 + (v22 * 3344 + (uint64_t)v2);
        v34 = (void *)(v33 + 64);
        *(uint64_u *)(v33 + 16) = *(uint64_u *)(local_a8 + 8);
        *(ptr_u *)(v33 + 48) = v34;
        *(uint64_u *)(v33 + 32) = 2;
        *(uint64_u *)v34 = 0x8080808080808080;
        *(uint64_u *)(v34 + 8) = 0x8080808080808080;
        *(uint64_u *)(v33 + 144) = 0x8080808080808080;
        *(uint64_u *)((void *)(v33 + 144) + 8) = 0x8080808080808080;
        break;
    continue_1448e6428:
        v9 = v10 + 1;
    }
break_b18:
    sub_1404b14f0(v2 + v22 * 3344 + v23 * 208 + 32, local_70, v18);
    if (*(uint8_t *)&local_70[16] == 1) {
        v35 = *(uint32_u *)&local_70[12];
        *(uint32_u *)((uint64_t)(v35 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v35 & 0xf) << 2) + 16) = *(uint32_u *)v18;
    }
    return 0;
}
