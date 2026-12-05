#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cf590.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/145091ff0.h"
#include "unsorted/1452467c0.h"

void sub_1454cf590(uint32_t a1)
{
    uint64_t v1, v2, v4, v9, v10, v11, v13, v18, v22, v23;
    uint32_t v3, v6, v7, v8, v12, v17, v19, v20, v21;
    void *v5, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39;
    struct s_1454cf590_32 *v14;
    struct s_1454cf590_33 *v15;
    struct s_1454cf590_34 *v16;
    uint8_t local_118[44];
    uint8_t local_ec[12];
    uint8_t local_e0[16];
    uint8_t local_c8[8];

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab7a314 & 1) * 1184;
    v2 = v1 + (uint64_t)g_14ab77eb0;
    v3 = *(uint32_u *)v2;
    v4 = v1 + (uint64_t)g_14ab77ec0;
    v5 = *(ptr_u *)v4;
    v6 = v3 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144;
    v11 = v10 + ((uint64_t)(v7 & 0xf) << 3);
    if (v11 == v9) {
        v12 = v3;
    } else {
        v13 = v11 + 16;
        do {
            v14 = *(ptr_u *)(v5 + v13);
            if (v14->f0x41_8 == 1) {
                if (v14->f0x20_32 != a1) {
                    v15 = (struct s_1454cf590_33 *)v14->f0x8_64;
                    if (v15->f0x8_8 == 0) {
                        if ((uint8_t)VCALL(v15, 5)(v15, v10)   == 0) {
                            sub_140ee8a40(v14, a1, 0);
                            sub_140ee8b40(v14, __noarg);
                            goto L_b12;
                        }
                    }
                    *(uint64_u *)local_c8 = 32;
                    v16 = (struct s_1454cf590_34 *)v14->f0x10_64;
                    sub_1452467c0(v16->f0x4_32, v16->f0x8_64, local_c8);
                    v17 = *(uint32_u *)&local_c8[4];
                    if (v17 != 0) {
                        *(uint64_u *)&local_ec[4] = (uint64_t)v17 << 2;
                        v18 = 0;
                        for (;;) {
                            v19 = *(uint32_u *)(local_118 + v18 + 88);
                            *(uint32_u *)&local_118[40] = v19;
                            *(uint32_u *)local_ec = v19;
                            sub_145091ff0(&g_14ab77e80, local_e0, local_ec);
                            v20 = *(uint32_u *)&local_e0[12];
                            sub_140eeae10(*(uint32_u *)&local_118[40], (uint64_t)(v20 & 0xf) * 120 + ((uint64_t)(v20 >> 4) * 1936 + *(uint64_u *)local_e0) + 24, a1);
                            v18 = v18 + 4;
                            if (*(uint64_u *)&local_ec[4] == v18) break;
                        }
                    }
                }
            }
        L_b12:
            if (v7 == v6) {
                v21 = v6;
                goto continue_b17;
            }
            v21 = v7 + 1;
            for (;;) {
                if (v21 >= v6) {
                    if (v21 == v6) {
                        v21 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) break;
                v21 = v21 + 1;
            }
        continue_b17:
            v10 = v21 & 0xf;
            v13 = (uint64_t)(v21 >> 4) * 144 + (v10 << 3) + 16;
            v7 = v21;
        } while (v13 != v9 + 16);
        v12 = *(uint32_u *)v2;
        v5 = *(ptr_u *)v4;
    }
    if (v12 == 0) {
        *(uint32_u *)(g_14ab77eb4 + v1) = 0;
        return;
    }
    v22 = v12;
    v23 = 0;
    do {
        v24 = v5 + v23;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v24 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v24 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v24 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v24 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v24 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v24 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v24 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v24 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v24 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v24 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v24 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v24 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v24 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v24 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v24 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v23 = v23 + 144;
    } while ((v22 << 4) + (v22 << 7) != v23);
    *(uint32_u *)(g_14ab77eb4 + v1) = 0;
    return;
}
