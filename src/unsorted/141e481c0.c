#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e481c0.h"
#include "unsorted/1423da050.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141e481c0(uint32_t a1)
{
    void *v1, *v7, *v9, *v11, *v23, *v24, *v25, *v30, *v33, *v34, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52;
    uint32_t v2, v3, v15, v16, v17, v21, v26, v27, v29, v32;
    uint64_t v4, v5, v6, v8, v10, v12, v13, v14, v18, v19, v22, v28, v31, v35;
    uint128_t v20;

    v1 = *(ptr_u *)&g_14a1efc10;
    v2 = *(uint32_u *)&g_14a1efc08;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a1efc10 = v5;
    *(uint32_u *)&g_14a1efc08 = v3;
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
            v12 = *(uint64_u *)v10;
            v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = *(uint32_u *)&g_14a1efc08;
            v17 = (v16 - 1) & (v15 >> 7);
            v18 = v16;
            do {
                v19 = *(uint64_u *)&g_14a1efc10 + (uint64_t)v17 * 400;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 == 0) goto continue_b12;
                v22 = ctz32(v21);
                *(uint8_t *)(v19 + v22) = (uint8_t)v15 & 0x7f;
                v23 = (void *)(v19 + v22 * 24);
                *(uint64_u *)(v23 + 16) = *(uint64_u *)v10;
                v24 = v23 + 24;
                *(uint128_u *)v24 = 0;
                v25 = (void *)(v10 + 12);
                v26 = *(uint32_u *)v25;
                v27 = *(uint32_u *)v11;
                if ((((v27 & 0xfffffff) == 0) & (v26 != 0)) == 1) {
                    v28 = sub_145503b80(v26, 87);
                    sub_1423da750(v24, (uint32_t)v28);
                    v29 = *(uint32_u *)v24;
                    if (v29 != 0) {
                        v30 = *(ptr_u *)(v23 + 32);
                        v31 = 0;
                        do {
                            *(uint64_u *)(v30 + v31) = 0x8080808080808080;
                            *(uint64_u *)(v30 + v31 + 8) = 0x8080808080808080;
                            v31 = v31 + 144;
                        } while (((uint64_t)v29 << 4) + ((uint64_t)v29 << 7) != v31);
                    }
                    sub_143104e50(v24, v11);
                    v32 = *(uint32_u *)v11;
                    *(uint8_t *)v9 = 128;
                    v33 = (void *)(v10 + 16);
                    v34 = *(ptr_u *)v33;
                    if (v32 != 0) {
                        v35 = 0;
                        do {
                            v36 = v34 + v35;
                            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                                *(uint8_t *)v36 = 128;
                            }
                            v37 = v36 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                                *(uint8_t *)v37 = 128;
                            }
                            v38 = v36 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                                *(uint8_t *)v38 = 128;
                            }
                            v39 = v36 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                                *(uint8_t *)v39 = 128;
                            }
                            v40 = v36 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                                *(uint8_t *)v40 = 128;
                            }
                            v41 = v36 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                                *(uint8_t *)v41 = 128;
                            }
                            v42 = v36 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                *(uint8_t *)v42 = 128;
                            }
                            v43 = v36 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                *(uint8_t *)v43 = 128;
                            }
                            v44 = v36 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                *(uint8_t *)v44 = 128;
                            }
                            v45 = v36 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                *(uint8_t *)v45 = 128;
                            }
                            v46 = v36 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                *(uint8_t *)v46 = 128;
                            }
                            v47 = v36 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                *(uint8_t *)v47 = 128;
                            }
                            v48 = v36 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                *(uint8_t *)v48 = 128;
                            }
                            v49 = v36 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                *(uint8_t *)v49 = 128;
                            }
                            v50 = v36 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                *(uint8_t *)v50 = 128;
                            }
                            v51 = v36 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                *(uint8_t *)v51 = 128;
                            }
                            v35 = v35 + 144;
                        } while (((uint64_t)v32 << 4) + ((uint64_t)v32 << 7) != v35);
                        v34 = *(ptr_u *)v33;
                    }
                    *(uint32_u *)v25 = 0;
                    if (v34 != NULL) {
                        sub_144d9c130(v34);
                    }
                } else {
                    *(uint32_u *)v24 = v27;
                    *(uint32_u *)(v23 + 28) = v26;
                    v52 = v23 + 32;
                    *(uint64_u *)v52 = 0;
                    *(uint64_u *)v52 = *(uint64_u *)(v10 + 16);
                    *(uint8_t *)v9 = 128;
                    *(uint32_u *)v25 = 0;
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)(v10 + 16) = 0;
                v18 = *(uint32_u *)&g_14a1efc08;
            continue_b12:
                v17 = (v17 + 1) & (uint32_t)(v18 - 1);
            } while ((uint16_t)v21 == 0);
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
