#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6f450.h"
#include "unsorted/1423da050.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141f6f450(uint32_t a1)
{
    void *v1, *v7, *v9, *v11, *v24, *v25, *v26, *v31, *v34, *v35, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v17, v18, v22, v27, v28, v30, v33;
    uint64_t v4, v5, v6, v8, v10, v19, v20, v23, v29, v32, v36;
    uint128_t v21;

    v1 = *(ptr_u *)&g_14aad4018;
    v2 = *(uint32_u *)&g_14aad4010;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14aad4018 = v5;
    *(uint32_u *)&g_14aad4010 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = (void *)(v10 + 8);
            v12 = *(uint32_u *)v10 & 0x3fffff;
            v13 = v12 == 0x3fffff ? 0xffffffff : v12;
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = *(uint32_u *)&g_14aad4010;
            v18 = (v17 - 1) & (v16 >> 7);
            v19 = v17;
            do {
                v20 = *(uint64_u *)&g_14aad4018 + (uint64_t)v18 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 == 0) goto continue_b12;
                v23 = ctz32(v22);
                *(uint8_t *)(v20 + v23) = (uint8_t)v16 & 0x7f;
                v24 = (void *)(v20 + v23 * 24);
                *(uint32_u *)(v24 + 16) = *(uint32_u *)v10;
                v25 = v24 + 24;
                *(uint128_u *)v25 = 0;
                v26 = (void *)(v10 + 12);
                v27 = *(uint32_u *)v26;
                v28 = *(uint32_u *)v11;
                if ((((v28 & 0xfffffff) == 0) & (v27 != 0)) == 1) {
                    v29 = sub_145503b80(v27, 87);
                    sub_1423da750(v25, (uint32_t)v29);
                    v30 = *(uint32_u *)v25;
                    if (v30 != 0) {
                        v31 = *(ptr_u *)(v24 + 32);
                        v32 = 0;
                        do {
                            *(uint64_u *)(v31 + v32) = 0x8080808080808080;
                            *(uint64_u *)(v31 + v32 + 8) = 0x8080808080808080;
                            v32 = v32 + 144;
                        } while (((uint64_t)v30 << 4) + ((uint64_t)v30 << 7) != v32);
                    }
                    sub_1423da7b0(v25, v11);
                    v33 = *(uint32_u *)v11;
                    *(uint8_t *)v9 = 128;
                    v34 = (void *)(v10 + 16);
                    v35 = *(ptr_u *)v34;
                    if (v33 != 0) {
                        v36 = 0;
                        do {
                            v37 = v35 + v36;
                            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                                *(uint8_t *)v37 = 128;
                            }
                            v38 = v37 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                                *(uint8_t *)v38 = 128;
                            }
                            v39 = v37 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                                *(uint8_t *)v39 = 128;
                            }
                            v40 = v37 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                                *(uint8_t *)v40 = 128;
                            }
                            v41 = v37 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                                *(uint8_t *)v41 = 128;
                            }
                            v42 = v37 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                *(uint8_t *)v42 = 128;
                            }
                            v43 = v37 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                *(uint8_t *)v43 = 128;
                            }
                            v44 = v37 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                *(uint8_t *)v44 = 128;
                            }
                            v45 = v37 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                *(uint8_t *)v45 = 128;
                            }
                            v46 = v37 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                *(uint8_t *)v46 = 128;
                            }
                            v47 = v37 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                *(uint8_t *)v47 = 128;
                            }
                            v48 = v37 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                *(uint8_t *)v48 = 128;
                            }
                            v49 = v37 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                *(uint8_t *)v49 = 128;
                            }
                            v50 = v37 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                *(uint8_t *)v50 = 128;
                            }
                            v51 = v37 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                *(uint8_t *)v51 = 128;
                            }
                            v52 = v37 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                *(uint8_t *)v52 = 128;
                            }
                            v36 = v36 + 144;
                        } while (((uint64_t)v33 << 4) + ((uint64_t)v33 << 7) != v36);
                        v35 = *(ptr_u *)v34;
                    }
                    *(uint32_u *)v26 = 0;
                    if (v35 != NULL) {
                        sub_144d9c130(v35);
                    }
                } else {
                    *(uint32_u *)v25 = v28;
                    *(uint32_u *)(v24 + 28) = v27;
                    v53 = v24 + 32;
                    *(uint64_u *)v53 = 0;
                    *(uint64_u *)v53 = *(uint64_u *)(v10 + 16);
                    *(uint8_t *)v9 = 128;
                    *(uint32_u *)v26 = 0;
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)(v10 + 16) = 0;
                v19 = *(uint32_u *)&g_14aad4010;
            continue_b12:
                v18 = (v18 + 1) & (uint32_t)(v19 - 1);
            } while ((uint16_t)v22 == 0);
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
    } while ((uint64_t)v7 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
