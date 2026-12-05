#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d0800.h"
#include "unsorted/140ee19f0.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145413e80.h"
#include "unsorted/1454d35e0.h"

void sub_1454d0800(struct s_1454d0800_0 *a1, struct s_1454d0800_1 *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v6, v7;
    int32_t v5;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    v1 = a2->f0x14_32;
    if (a1->f0x14_32 < v1) {
        if (a1->f0x10_32 < v1) {
            v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
            v3 = a1->f0x14_32;
            if (v3 != 0) {
                memcpy(v2, a1->f0x18_64, (uint64_t)v3 << 3);
            }
            v4 = a1->f0x18_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x18_64 = (uint64_t)v2;
            a1->f0x10_32 = v1;
        }
    }
    a1->f0x14_32 = v1;
    v5 = a2->f0x14_32;
    if (v5 >= 1) {
        v6 = 0;
        do {
            v7 = v6 << 3;
            *(uint64_u *)(a1->f0x18_64 + v7) = *(uint64_u *)(a2->f0x18_64 + v7);
            v6 = v6 + 1;
        } while ((uint64_t)v5 != v6);
    }
    sub_1454d08c0(a1);
    a1->f0x30_64 = a2->f0x30_64;
    return;
}

void sub_1454d08c0(struct s_1454d08c0_0 *a1)
{
    uint32_t v1, v24, v25, v26, v27, v29, v30, v32, v33, v36, v37, v38, v39, v40, v41, v42, v44, v45,
        v46;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v22, *v31, *v34, *v43;
    uint64_t v3, v23, v47;
    int64_t v20;
    uint8_t v28;
    uint128_t v35;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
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
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    a1->f0x24_32 = 0;
    if ((int32_t)a1->f0x14_32 < 1) {
        return;
    }
    v20 = 0;
    do {
        v21 = *(ptr_u *)(a1->f0x18_64 + (v20 << 3));
        if (v21 == NULL) goto L_b46;
        v22 = *(ptr_u *)v21;
        v23 = *(uint64_u *)(v22 + 16);
        if (v23 != (uint64_t)sub_145413e80) {
            v24 = (uint32_t)((fn_t)v23)(v21);
        } else {
            v24 = *(uint32_u *)(VTCALL(v22, 1)(v21, v23)   + 104);
        }
        v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = (v26 >> 16) ^ v26;
        v28 = (uint8_t)v27 & 0x7f;
        for (;;) {
            v29 = a1->f0x20_32;
            if (v29 == 0) {
                v30 = 0;
            } else {
                v31 = (void *)a1->f0x28_64;
                v32 = v29 - 1;
                v33 = v32 & (v27 >> 7);
                for (;;) {
                    v34 = v31 + (uint64_t)v33 * 144;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v36 != 0) {
                        v37 = (uint16_t)v36;
                        do {
                            if (*(uint32_u *)(v34 + ((uint64_t)ctz32(v37) << 3) + 16) == v24) goto L_b46;
                            v38 = (v37 - 1) & v37;
                            v37 = v38;
                        } while (v37 != 0);
                    }
                    v39 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                    if (v39 == 0) goto continue_1454d0b6a;
                    v40 = a1->f0x24_32;
                    if (v40 == v29 * 1392 / 100) {
                        v30 = v40;
                        break;
                    }
                    v41 = ctz32(v39);
                    *(uint8_t *)(v34 + v41) = v28;
                    a1->f0x24_32 = a1->f0x24_32 + 1;
                    v42 = (v33 << 4) | v41;
                    v43 = (void *)a1->f0x28_64;
                    v44 = a1->f0x20_32 << 4;
                    if (v42 == v44) {
                        v45 = v42;
                    } else {
                        v45 = v42;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v45 >> 4) * 144 + (v45 & 0xf)))) break;
                            v46 = v45 + 1;
                            if (v44 == v46) {
                                v45 = v44;
                                break;
                            }
                            v45 = v46;
                        }
                    }
                    v47 = (uint64_t)v43 + (uint64_t)(v45 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3);
                    *(uint32_u *)(v47 + 16) = v24;
                    *(uint32_u *)(v47 + 20) = v20;
                    goto L_b46;
                continue_1454d0b6a:
                    v33 = (v33 + 1) & v32;
                }
            }
            sub_1454d35e0((void *)a1 + 32, v30 << 1);
        }
    L_b46:
        v20 = v20 + 1;
    } while (v20 < (int32_t)a1->f0x14_32);
    return;
}
