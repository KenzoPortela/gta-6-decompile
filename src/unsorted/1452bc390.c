#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452bc390.h"
#include "unsorted/140005030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1404b37b0.h"

void sub_1452bc390(struct s_1452bc390_0 *a1)
{
    sub_1452bc3a0(a1, a1->f0x30_8); return;
}

int8_t sub_1452bc3a0(struct s_1452bc3a0_0 *a1, uint8_t a2)
{
    struct s_1452bc3a0_32 *v1;
    struct s_1452bc3a0_33 *v2;
    uint32_t v3, v8, v10, v14, v16, v17, v20, v21, v22, v23, v25, v26, v27, v28;
    struct s_1452bc3a0_34 *v4;
    uint8_t v5, v30;
    void *v6, *v9, *v18, *v32;
    struct s_1452bc3a0_36 *v7;
    uint64_t v11, v12, v13, v24, v29, v31, v33;
    uint128_t v15, v19;
    uint8_t local_58[24];

    v1 = (struct s_1452bc3a0_32 *)a1->f0x10_64;
    v2 = (struct s_1452bc3a0_33 *)v1->f0x10_64;
    v3 = v2->f0x4_32;
    if (v3 >= v2->f0x0_32) {
        return 0;
    }
    v4 = (struct s_1452bc3a0_34 *)a1->f0x0_64;
    v5 = v4->f0x91_8;
    if (v5 == 0) {
        return 0;
    }
    if (v5 == 3) {
        if (v1->f0x28_8 == 0) {
            if ((v4->f0x7b_8 & 0x20) == 0 && (v4->f0x8b_8 & 0x20) == 0) {
                return 0;
            }
        }
    } else if ((a1->f0x18_8 & 1) == 0) {
        if ((v4->f0x7b_8 & 0x20) == 0 && (v4->f0x8b_8 & 0x20) == 0 && (v4->f0xc_8 & 1) != 0) {
            return 0;
        }
    }
    sub_1404b3860(local_58, v4, a2, *(uint32_u *)(a1->f0x8_64 + 1752));
    v2->f0x4_32 = v3 + 1;
    v6 = (void *)v2 + (uint64_t)v3 * 24;
    *(uint128_u *)(v6 + 8) = *(uint128_u *)local_58;
    *(uint64_u *)(v6 + 24) = *(uint64_u *)&local_58[16];
    v7 = (struct s_1452bc3a0_36 *)v1->f0x18_64;
    v8 = v7->f0x0_32;
    if (v8 == 0) {
        v9 = (void *)v7->f0x8_64;
        v10 = v8 << 4;
    } else {
        v11 = v4->f0x0_64;
        v9 = (void *)v7->f0x8_64;
        v12 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
        v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
        v14 = (v13 >> 33) ^ v13;
        v15 = (uint8_t)v14 & 0x7f;
        v16 = v14 >> 7;
        for (;;) {
            v17 = v16 & (v8 - 1);
            v18 = v9 + (uint64_t)v17 * 528;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v20 != 0) {
                v21 = v4->f0x8_32;
                v22 = (uint16_t)v20;
                do {
                    v23 = ctz32(v22);
                    v24 = (uint64_t)v18 + 16 + (v23 << 5);
                    if (*(uint32_u *)(v24 + 8) != v21 || *(uint32_u *)(v24 + 12) != v4->f0xc_32 || *(uint64_u *)v24 != v11) goto continue_1452bc4ff;
                    v25 = v23 | (v17 << 4);
                    if (v25 == -1) {
                        v10 = v8 << 4;
                        goto L_b21;
                    }
                    v26 = v8 << 4;
                    if (v25 == v26) {
                        v10 = v25;
                        goto L_b21;
                    }
                    v10 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v10 >> 4) * 528 + (v10 & 0xf)))) goto L_b21;
                        v27 = v10 + 1;
                        if (v26 == v27) {
                            v10 = v26;
                            goto L_b21;
                        }
                        v10 = v27;
                    }
                continue_1452bc4ff:
                    v28 = (v22 - 1) & v22;
                    v22 = v28;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
            v16 = v17 + 1;
        }
        v10 = v8 << 4;
    }
L_b21:
    v29 = v8 & 0xfffffff;
    v30 = 1;
    v31 = (uint64_t)(v10 >> 4) * 528 + ((v10 & 0xf) << 5);
    if (v31 == v29 * 528) {
        return v30;
    }
    v32 = v9 + (v31 + 16);
    if (*(uint8_t *)(v32 + 24) != a2 || *(uint32_u *)(v32 + 20) != *(uint32_u *)(a1->f0x8_64 + 1752)) {
        return v30;
    }
    v33 = *(uint64_u *)(v1->f0x8_64 + 8) + (uint64_t)*(uint32_u *)(v32 + 16) * 56 + 48;
    *(uint8_t *)v33 = *(uint8_t *)v33 + 1;
    return 0;
}
