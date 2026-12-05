#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551c790.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14016a500.h"
#include "unsorted/14148f720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_14551c790(struct s_14551c790_0 *a1, void *a2)
{
    struct s_14551c790_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v47, v48, v52;
    uint8_t v3;
    void *v6, *v11, *v42, *v43, *v45, *v46, *v50, *v54, *v55, *v56, *v58, *v59, *v62, *v63;
    uint128_t v12, v51;
    uint64_t v19, v20, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v49, v53, v57, v60, v61,
        v64;
    uint8_t local_c0[72];

    v1 = *(ptr_u *)a2;
    *(ptr_u *)&local_c0[24] = a2;
    *(ptr_u *)&local_c0[56] = a1;
    v2 = v1->f0x138_32;
    *(uint32_u *)&local_c0[20] = v2;
    v3 = (uint8_t)v2 & 0x7f;
    *(uint32_u *)&local_c0[16] = v2 >> 7;
    *(uint32_u *)&local_c0[12] = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    v4 = v2;
    for (;;) {
        v5 = a1->f0x0_32;
        v6 = (void *)a1->f0x8_64;
        if (v5 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(uint32_u *)&local_c0[16];
            for (;;) {
                v10 = v9 & (v5 - 1);
                v11 = v6 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != v4) goto continue_14551c861;
                        v16 = v5 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            v20 = v18 & 0xf;
                            sub_14148ff20(v6 + v19 * 400 + v20 * 24 + 24, *(uint64_u *)&local_c0[24]);
                            return;
                        }
                        v21 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                v18 = v21;
                                v19 = v18 >> 4;
                                v20 = v18 & 0xf;
                                sub_14148ff20(v6 + v19 * 400 + v20 * 24 + 24, *(uint64_u *)&local_c0[24]);
                                return;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v16 != v21);
                        v18 = v16;
                        v19 = v18 >> 4;
                        v20 = v18 & 0xf;
                        sub_14148ff20(v6 + v19 * 400 + v20 * 24 + 24, *(uint64_u *)&local_c0[24]);
                        return;
                    continue_14551c861:
                        v23 = (v14 - 1) & v14;
                        v14 = v23;
                    } while (v14 != 0);
                }
                v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v24 != 0) break;
                v9 = v10 + 1;
            }
            v25 = a1->f0x4_32;
            if (v25 != v5 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v11 + v26) = *(uint32_u *)&local_c0[12];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v6 = (void *)a1->f0x8_64;
                v27 = (v10 << 4) | v26;
                v28 = a1->f0x0_32 << 4;
                if (v27 != v28) {
                    v29 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                } else {
                    v29 = v27;
                }
                v20 = v29 & 0xf;
                v19 = v29 >> 4;
                v31 = v19 * 400 + (uint64_t)v6 + v20 * 24;
                *(uint32_u *)(v31 + 16) = v4;
                *(uint128_u *)(v31 + 24) = 0;
                break;
            }
            v7 = v25;
            v8 = v5;
        }
        v32 = v7 << 1;
        *(ptr_u *)&local_c0[32] = v6;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        sub_144fc9930(local_c0, 0);
        v40 = sub_144d9c140(16, v39);
        sub_144fd9d80(*(uint64_u *)local_c0);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (v8 != 0) {
            v42 = *(ptr_u *)&local_c0[32];
            *(ptr_u *)&local_c0[40] = v42 + (uint64_t)v8 * 400;
            do {
                v43 = v42 + 16;
                *(ptr_u *)&local_c0[48] = v42;
                *(ptr_u *)&local_c0[64] = v43;
                v44 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v42 + v44))) goto continue_b24;
                    v45 = (void *)a1->f0x8_64;
                    v46 = v43 + v44 * 24;
                    v47 = *(uint32_u *)v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = v45 + v49 * 400;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v50 + v53) = (uint8_t)v47 & 0x7f;
                    v54 = v50 + v53 * 24;
                    *(uint32_u *)(v54 + 16) = *(uint32_u *)v46;
                    v55 = v54 + 24;
                    *(uint128_u *)v55 = 0;
                    v56 = v46 + 8;
                    v57 = *(uint64_u *)v56;
                    if ((((uint32_t)v57 != 0) | ((uint32_t)(v57 >> 32) == 0)) == 0) {
                        sub_144fc9930(local_c0, 0);
                        sub_144fd9d80(*(uint64_u *)local_c0);
                        v58 = v54 + 32;
                        *(uint64_u *)v58 = 0;
                        *(uint32_u *)v55 = 0;
                        sub_144fc9930(local_c0, 0);
                        v59 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v57 >> 32) << 3);
                        sub_144fd9d80(*(uint64_u *)local_c0);
                        *(ptr_u *)v58 = v59;
                        if (v59 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v55 = (uint32_t)(v57 >> 32);
                        memcpy(v59, *(uint64_u *)(v46 + 16), (uint64_t)*(uint32_u *)(v46 + 12) << 3);
                        v60 = *(uint64_u *)v56;
                        v61 = *(uint64_u *)v58;
                        v42 = *(ptr_u *)&local_c0[48];
                    } else {
                        v60 = v57;
                        v61 = 0;
                    }
                    *(uint64_u *)v55 = v60;
                    *(uint64_u *)v56 = 0;
                    sub_144fc9930(local_c0, 0);
                    if (v61 != 0) {
                        sub_144d9c130(v61);
                    }
                    sub_144fd9d80(*(uint64_u *)local_c0);
                    v62 = v54 + 32;
                    *(uint64_u *)v62 = 0;
                    v63 = v46 + 16;
                    *(uint64_u *)v62 = *(uint64_u *)v63;
                    *(uint64_u *)v63 = 0;
                    *(uint32_u *)v56 = 0;
                    *(uint8_t *)(v42 + v44) = 128;
                    sub_14148feb0(v56);
                    a1 = *(ptr_u *)&local_c0[56];
                    v43 = *(ptr_u *)&local_c0[64];
                continue_b24:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = v42 + 400;
            } while ((uint64_t)v42 != *(uint64_u *)&local_c0[40]);
        }
        sub_144fc9930(local_c0, 0);
        v64 = *(uint64_u *)&local_c0[32];
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
        sub_144fd9d80(*(uint64_u *)local_c0);
        v4 = *(uint32_u *)&local_c0[20];
    }
    sub_14148ff20(v6 + v19 * 400 + v20 * 24 + 24, *(uint64_u *)&local_c0[24]);
    return;
}
