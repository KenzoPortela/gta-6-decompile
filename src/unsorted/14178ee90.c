#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14178ee90.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c371e0.h"
#include "unsorted/141b2c900.h"
#include "unsorted/1437ea1d0.h"
#include "unsorted/1437ea330.h"
#include "unsorted/144d9dab0.h"

void sub_14178ee90(struct s_14178ee90_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v27, v32, v33, v35, v36,
        v37;
    struct s_14178ee90_32 *v2;
    void *v5, *v9, *v21, *v30, *v38, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51, *v52, *v53, *v54, *v55, *v56;
    uint128_t v6, v10, v22, v31;
    uint64_t v18, v19, v20, v25, v26, v28, v29, v34, v39;
    int32_t v57;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    sub_140c1b710(&local_44, a2);
    v1 = local_44;
    v2 = (struct s_14178ee90_32 *)sub_140c37410(a1, v1);
    if (v2 == NULL) {
        return;
    }
    if (a3 == 0) {
        v3 = v2->f0xb0_32;
        if (v3 == 0) {
            v4 = v1;
        } else {
            v5 = (void *)v2->f0xb8_64;
            v6 = (uint8_t)a2 & 0x7f;
            v7 = a2 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v5 + (uint64_t)v8 * 80;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) != a2) goto continue_14178f043;
                        v14 = (v8 << 4) | v13;
                        if (v14 == -1) {
                            v4 = v1;
                            goto break_b62;
                        }
                        v15 = v14 >> 4;
                        local_54 = v1;
                        local_50 = (uint64_t)a1;
                        v16 = v15;
                        v17 = v13 & 0xf;
                        v18 = v3;
                        for (;;) {
                            v19 = v15;
                            v20 = v19 * 80;
                            v21 = v5 + v20;
                            v22 = *(uint128_t *)v21;
                            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                            v24 = v23 == 0 ? 16 : ctz32(v23);
                            if (v15 != v16) {
                                if (v24 == 0) break;
                                v25 = 0;
                                for (;;) {
                                    v26 = (uint64_t)v21 + (v25 << 2) + 16;
                                    v27 = (*(uint32_u *)v26 >> 7) & (uint32_t)(v18 + 0x1ffffff);
                                    if ((v16 < v27 ? (uint32_t)v18 : 0) + (v16 - v27) <= (v15 < v27 ? (uint32_t)v18 : 0) + (v15 - v27)) break;
                                    v25 = v25 + 1;
                                    if (v24 == v25) {
                                        v28 = v24;
                                        goto L_b59;
                                    }
                                }
                                v29 = v17;
                                v30 = v5 + (uint64_t)v16 * 80;
                                *(uint8_t *)(v30 + v29) = *(uint8_t *)(v21 + v25);
                                *(uint32_u *)(v30 + (v29 << 2) + 16) = *(uint32_u *)v26;
                                v5 = (void *)v2->f0xb8_64;
                                v21 = v5 + v20;
                                v31 = *(uint128_t *)v21;
                                v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                v28 = v32 == 0 ? 16 : ctz32(v32);
                            } else {
                                v28 = v24;
                                v25 = v17;
                            }
                            v33 = v28 - 1;
                            if (v33 != (uint32_t)v25) {
                                v34 = (uint32_t)v25;
                                *(uint8_t *)(v21 + v34) = *(uint8_t *)(v21 + v33);
                                *(uint32_u *)(v21 + (v34 << 2) + 16) = *(uint32_u *)(v21 + ((uint64_t)v33 << 2) + 16);
                                v5 = (void *)v2->f0xb8_64;
                                v16 = v19;
                                v17 = v33;
                            } else {
                                v16 = v19;
                                v17 = v25;
                            }
                        L_b59:
                            if ((uint32_t)v28 != 16) break;
                            v35 = v2->f0xb0_32;
                            v15 = (v15 + 1) & (v35 - 1);
                            v18 = v35;
                        }
                        a1 = (struct s_14178ee90_0 *)local_50;
                        v4 = local_54;
                        *(uint8_t *)(v5 + (uint64_t)v16 * 80 + v17) = 128;
                        v2->f0xb4_32 = v2->f0xb4_32 - 1;
                        goto break_b62;
                    continue_14178f043:
                        v36 = (v12 - 1) & v12;
                        v12 = v36;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v4 = v1;
                    break;
                }
                v7 = v8 + 1;
            }
        }
    break_b62:
        if (v2->f0xb4_32 != 0) {
            return;
        }
    } else {
        v37 = v2->f0xb0_32;
        if (v37 != 0) {
            v38 = (void *)v2->f0xb8_64;
            v39 = 0;
            do {
                v40 = v38 + v39;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v40 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v40 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v40 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v40 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v40 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v40 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v40 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v40 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v40 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v40 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v40 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v40 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v40 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v40 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v40 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v39 = v39 + 80;
            } while (((uint64_t)v37 << 4) + ((uint64_t)v37 << 6) != v39);
        }
        v2->f0xb4_32 = 0;
        v4 = v1;
    }
    sub_1437ea1d0(a1, v4);
    sub_1437ea330(a1, v4);
    sub_140c1c360(a1);
    v56 = (void *)a1 + 24;
    sub_140004b40(v56);
    v57 = a1->f0x48_32;
    sub_144d9dab0(v56);
    if (v57 < 1) {
        sub_141b2c900(a1, 0); return;
    }
    return;
}
