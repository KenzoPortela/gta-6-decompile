#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451abf10.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140037af0.h"
#include "unsorted/14003a170.h"
#include "unsorted/140253860.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/140f49f50.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/1451ac2b0.h"
#include "unsorted/1451e17c0.h"

void sub_1451abf10(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v14, v15, v16, v30, v32;
    struct s_1451abf10_33 *v2;
    uint32_t v3, v6, v7, v8, v11, v13, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v31;
    struct s_1451abf10_34 *v5;
    struct s_1451abf10_35 *v9, *v10;
    void *v12, *v21;
    uint128_t v18, v22;
    uint8_t v33;
    uint8_t local_64[20];
    uint8_t local_50[12];

    *(uint64_u *)&local_64[12] = a2;
    if (a3 >= a4) {
        return;
    }
    *(uint64_u *)&local_64[4] = a4;
    v1 = a3;
    do {
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_64[12] + 8) + (v1 << 3));
        if (v2 == NULL) goto continue_b23;
        if (v2->f0x7d_8 != 1) goto continue_b23;
        v3 = v2->f0x70_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b23;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b23;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b23;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7 || v5->f0x0_64 == 0) goto continue_b23;
        v8 = v2->f0x1c_32;
        if (v8 == 0) goto continue_b23;
        v9 = (struct s_1451abf10_35 *)v2->f0x20_64;
        v10 = v9;
        do {
            if (v10->f0x3d_8 != 1) goto continue_b22;
            v11 = *(uint32_u *)&g_147129080;
            v12 = *(ptr_u *)&g_147129088;
            if (v11 == 0) {
                v13 = v11 << 4;
            } else {
                v14 = v10->f0x30_64;
                v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
                v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                v17 = (v16 >> 33) ^ v16;
                v18 = (uint8_t)v17 & 0x7f;
                v19 = v17 >> 7;
                for (;;) {
                    v20 = v19 & (v11 - 1);
                    v21 = v12 + (uint64_t)v20 * 400;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint64_u *)(v21 + 16 + (uint64_t)v25 * 24) != v14) goto continue_1451ac194;
                            v26 = v25 | (v20 << 4);
                            if (v26 == -1) {
                                v13 = v11 << 4;
                                goto L_b20;
                            }
                            v27 = v11 << 4;
                            if (v26 == v27) {
                                v13 = v26;
                                goto L_b20;
                            }
                            v13 = v26;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto L_b20;
                                v28 = v13 + 1;
                                if (v27 == v28) {
                                    v13 = v27;
                                    goto L_b20;
                                }
                                v13 = v28;
                            }
                        continue_1451ac194:
                            v29 = (v24 - 1) & v24;
                            v24 = v29;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                    v19 = v20 + 1;
                }
                v13 = v11 << 4;
            }
        L_b20:
            v30 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24;
            if (v30 != (uint64_t)(v11 & 0xfffffff) * 400) {
                *(uint32_u *)local_64 = 0x80000000;
                v31 = v10->f0x4_32;
                v32 = (v30 & 0xffffffffffffff00) | v2->f0x79_8;
                v33 = v10->f0x3c_8;
                *(uint64_u *)local_50 = v10->f0x8_64;
                *(uint32_u *)&local_50[8] = v31;
                sub_1402eaeb0(local_64, local_50, v33, v32, 0);
                sub_1451ac1f0(v12 + (v30 + 16) + 8, local_64, v10->f0x3c_8, v2->f0x7b_8, a1, v10->f0x38_32, v2->f0x74_16);
                sub_144e3af50(local_64);
            }
        continue_b22:
            v10 = (void *)v10 + 64;
        } while ((uint64_t)v10 != ((uint64_t)v8 << 6) + (uint64_t)v9);
    continue_b23:
        v1 = v1 + 1;
    } while (v1 != *(uint64_u *)&local_64[4]);
    return;
}

void sub_1451ac1f0(struct s_1451ac1f0_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint16_t a7)
{
    uint32_t v1, v3, v5;
    uint16_t v2;
    uint8_t v4, v6;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    sub_144e9e0a0(a1, a2);
    a1->f0xc_16 = 0;
    a1->f0x4_32 = v3;
    a1->f0x8_32 = v1;
    a1->f0xe_16 = v2;
    if (*(uint32_u *)sub_140037af0(a1->f0x0_32) < 0x40000) {
        return;
    }
    if (a4 != 0) {
        v4 = (uint8_t)sub_1451e17c0(a1->f0x0_32);
        v5 = (uint8_t)a3;
        v6 = v4 == 4 ? v5 : (v4 >= (uint8_t)a3 ? v5 : (uint32_t)v4);
    } else {
        v6 = a3;
    }
    sub_1451ac2a0(a1, v6); return;
}

void sub_1451ac2a0(void *a1, uint8_t a2)
{
    sub_1451ac2b0(a1, a2); return;
}
