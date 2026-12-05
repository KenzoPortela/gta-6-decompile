#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14549d0d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140048420.h"
#include "unsorted/140060170.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140c32040.h"
#include "unsorted/140c32260.h"
#include "unsorted/140c32580.h"
#include "unsorted/1435c9e90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14509df70.h"

void sub_14549d0d0(uint32_t a1, uint64_t a2, struct s_14549d0d0_2 *a3, struct s_14549d0d0_3 *a4)
{
    uint32_t v1, v8, v11, v12, v15, v16, v17, v18, v20, v23, v25, v26, v27, v29, v32, v33, v36, v41;
    void *v2, *v3, *v6, *v9, *v13, *v19, *v31, *v34, *v38, *v40, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58;
    struct s_14549d0d0_32 *v4;
    struct s_14549d0d0_33 *v5;
    uint64_t v7, v21, v28, v30, v35, v39, v42;
    uint128_t v10, v14;
    struct s_14549d0d0_34 *v22, *v24;
    uint8_t v37;
    uint64_t local_910;
    uint32_t local_904;
    uint8_t local_900[17];
    uint8_t local_8e8[24];
    uint8_t local_8c8[1920];

    local_904 = a1;
    *(ptr_u *)&local_8e8[16] = local_8c8;
    *(uint64_u *)local_8e8 = 8;
    *(uint64_u *)local_8c8 = 0x8080808080808080;
    *(uint64_u *)&local_8c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[272] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[280] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[544] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[552] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[816] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[824] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1088] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1096] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1360] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1368] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1632] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1640] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1904] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1912] = 0x8080808080808080;
    v1 = a3->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a3->f0x8_64;
        v3 = v2;
        do {
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b26;
            v5 = (struct s_14549d0d0_33 *)v4->f0x48_64;
            if (v5 == NULL) goto continue_b26;
            v6 = (void *)sub_140060170(v5->f0x30_32);
            if (v6 == NULL) goto continue_b26;
            v7 = *(uint64_u *)v6;
            if (v7 == 0) goto continue_b26;
            v8 = *(uint32_u *)local_8e8;
            if (v8 != 0) {
                v9 = *(ptr_u *)&local_8e8[16];
                v10 = (uint8_t)v7 & 0x7f;
                v11 = (uint32_t)v7 >> 7;
                for (;;) {
                    v12 = v11 & (v8 - 1);
                    v13 = v9 + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        for (;;) {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(v13 + (v17 << 4) + 16) == v7) {
                                if ((v17 | (v12 << 4)) == -1) goto break_b13;
                                sub_140c32260(local_8e8, local_900, v6);
                                v18 = *(uint32_u *)&local_900[12];
                                v19 = *(ptr_u *)local_900;
                                v20 = v18 & 0xf;
                                v21 = v18 >> 4;
                                if (*(uint8_t *)&local_900[16] == 1) {
                                    *(uint64_u *)(v19 + v21 * 272 + (v20 << 4) + 16) = *(uint64_u *)v6;
                                }
                                v22 = *(ptr_u *)(v19 + v21 * 272 + (v20 << 4) + 24);
                                if (v22 == NULL) goto continue_b26;
                                sub_140c32040(v22, v4, 1);
                                goto continue_b26;
                            }
                            v23 = (v16 - 1) & v16;
                            if (v23 == 0) break;
                            v16 = v23;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b13:
            v24 = (struct s_14549d0d0_34 *)sub_140c32580(local_904, a2, v6, 0, v4->f0x114_32);
            if (v24 == NULL) goto continue_b26;
            v25 = *(uint32_u *)&g_146b524ec & 0x3fffff;
            v26 = *(uint32_u *)(v24->f0x20_64 + 92) & 0x3fffff;
            if ((uint8_t)(v26 != 0x3fffff ? (uint32_t)((v25 == v26) & (v25 != 0x3fffff)) : (uint32_t)(v25 == 0x3fffff)) == 1) {
                v24->f0x88_16 = *(uint16_u *)(a2 + 136);
            }
            sub_140c32260(local_8e8, local_900, v6);
            if (*(uint8_t *)&local_900[16] == 1) {
                v27 = *(uint32_u *)&local_900[12];
                v28 = ((v27 & 0xf) << 4) + ((uint64_t)(v27 >> 4) * 272 + *(uint64_u *)local_900);
                *(uint64_u *)(v28 + 16) = *(uint64_u *)v6;
                *(ptr_u *)(v28 + 24) = v24;
            }
            v29 = a4->f0x4_32;
            if (v29 != a4->f0x0_32) {
                v30 = v29;
                v31 = (void *)a4->f0x8_64;
            } else {
                v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                v31 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                v33 = a4->f0x4_32;
                if (v33 != 0) {
                    v34 = (void *)a4->f0x8_64;
                    local_910 = (uint64_t)v31;
                    memcpy(v31, v34, (uint64_t)v33 << 3);
                    v31 = (void *)local_910;
                }
                v35 = a4->f0x8_64;
                if (v35 != 0) {
                    local_910 = (uint64_t)v31;
                    sub_144d9c130(v35);
                    v31 = (void *)local_910;
                }
                a4->f0x8_64 = (uint64_t)v31;
                a4->f0x0_32 = v32;
                v30 = a4->f0x4_32;
            }
            a4->f0x4_32 = v30 + 1;
            *(ptr_u *)(v31 + ((uint64_t)(uint32_t)v30 << 3)) = v24;
            sub_140c32040(v24, v4, 1);
        continue_b26:
            v3 = v3 + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    v36 = a4->f0x4_32;
    if (v36 != 0) {
        v37 = *(uint8_t *)(a2 + 48);
        v38 = (void *)a4->f0x8_64;
        v39 = 0;
        do {
            sub_14509df70(*(uint64_u *)(v38 + v39), v37 != 2);
            v39 = v39 + 8;
        } while ((uint64_t)v36 << 3 != v39);
    }
    v40 = *(ptr_u *)&local_8e8[16];
    v41 = *(uint32_u *)local_8e8;
    if (v41 != 0) {
        v42 = 0;
        do {
            v43 = v40 + v42;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v43 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v43 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v43 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v43 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v43 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v43 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v43 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v43 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v43 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v43 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v43 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v43 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v43 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v43 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v43 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v42 = v42 + 272;
        } while ((uint64_t)v41 * 272 != v42);
        v40 = *(ptr_u *)&local_8e8[16];
    }
    *(uint32_u *)&local_8e8[4] = 0;
    if (((v40 == NULL) | ((void *)local_8c8 == v40)) == 0) {
        sub_144d9c130(v40);
    }
    return;
}
