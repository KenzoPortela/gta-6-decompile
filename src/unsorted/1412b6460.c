#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b6460.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140058f30.h"
#include "unsorted/140073030.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140577040.h"
#include "unsorted/1405772b0.h"
#include "unsorted/1406ce4d0.h"
#include "unsorted/140c281e0.h"
#include "unsorted/141ffa6b0.h"
#include "unsorted/141ffa7e0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f52410.h"
#include "unsorted/14522eca0.h"
#include "unsorted/1452af620.h"
#include "unsorted/14553ea00.h"

void sub_1412b6460(struct s_1412b6460_0 *a1, struct s_1412b6460_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v6, v12, v15, v22, v24, v25, v28, v29, v31, v34;
    uint16_t v3, v14;
    uint64_t v4, v5, v8, v9, v10, v17, v18, v19, v20, v21, v23, v27, v32, v35;
    struct s_1412b6460_32 *v7;
    struct s_1412b6460_33 *v11;
    int32_t v13, v30;
    float v16;
    struct s_1412b6460_34 *v26;
    void *v33, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51;
    uint8_t local_198[40];
    uint8_t local_170[24];
    uint8_t local_158[40];
    uint8_t local_130[12];
    uint32_t local_120;
    uint8_t local_11c[196];

    v1 = *(uint8_t *)&g_146ab6584;
    *(uint8_t *)&g_146ab6584 = v1 ^ 1;
    if (v1 == 0) {
        sub_140c281e0(a1, a2);
        if (a2->f0x4_32 != 0) {
            return;
        }
    }
    *(uint128_t *)local_158 = 0;
    sub_141ffa6b0(local_158);
    if (*(uint32_u *)&local_158[4] != 0) {
        sub_141ffa7e0(local_158);
        sub_1405770f0(&local_120);
        v2 = local_120;
        *(uint64_u *)local_130 = 0;
        *(uint32_u *)&local_130[8] = 0;
        *(uint32_u *)&local_170[4] = v2;
        sub_14553ea00(local_158, local_130, v2);
        v3 = *(uint16_u *)&local_130[8];
        *(uint64_u *)&local_158[24] = v3;
        if (v3 != 0) {
            v4 = *(uint64_u *)local_130;
            *(uint32_u *)&local_170[4] = *(uint32_u *)&local_170[4] >> 16;
            *(uint64_u *)&local_158[16] = v4;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(*(uint64_u *)&local_158[16] + (v5 << 2));
                v7 = (struct s_1412b6460_32 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v6);
                if (v7 == NULL) goto continue_b27;
                *(uint32_u *)&local_11c[192] = 0;
                *(uint32_u *)&local_170[20] = v6;
                *(uint64_u *)&local_158[32] = v5;
                if (v7->f0xc_32 == 0) {
                    *(uint32_u *)&local_198[36] = 0;
                } else {
                    *(uint32_u *)&local_198[36] = 0;
                    *(ptr_u *)&local_170[8] = v7;
                    v8 = 0;
                    v9 = 0;
                    do {
                        v10 = v7->f0x10_64 + v8;
                        v11 = (struct s_1412b6460_33 *)sub_1400bf900(*(uint32_u *)v10);
                        if (v11 == NULL) goto continue_b15;
                        v12 = (uint32_t)sub_1405772b0(v11);
                        v13 = *(uint32_u *)&local_11c[192];
                        v14 = v11->f0x18_16;
                        v15 = v13 + 1;
                        *(uint32_u *)&local_198[36] = v15;
                        *(uint32_u *)&local_11c[192] = v15;
                        if (v12 == 0) {
                            v16 = 3.4028235e38f;
                        } else {
                            v16 = (float)(int32_t)(uint32_t)*(uint8_t *)(v10 + 4) - (float)(int32_t)v12 / (float)(int32_t)(uint32_t)v14;
                        }
                        v17 = (uint64_t)local_198 + (int64_t)v13 * 12;
                        v18 = *(uint64_u *)&g_146df5b88;
                        v19 = v17 + 132;
                        *(float_u *)v19 = v16;
                        *(uint32_u *)(v17 + 124) = v9;
                        v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                        *(uint64_u *)&g_146df5b88 = v20;
                        *(uint32_u *)(v17 + 128) = (uint32_t)v20 & 0x7fff;
                        v21 = sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, *(uint32_u *)v10);
                        if ((uint32_t)v21 == *(uint32_u *)&local_170[4] && v12 < (v14 > 1 ? 2 : (uint32_t)v14)) {
                            *(uint32_u *)v19 = 0x42c80000;
                        }
                        v7 = *(ptr_u *)&local_170[8];
                    continue_b15:
                        v9 = v9 + 1;
                        v8 = v8 + 56;
                    } while (v9 < v7->f0xc_32);
                }
                qsort(local_11c, (int64_t)*(int32_u *)&local_198[36], 12, sub_143109030);
                v22 = *(uint32_u *)&local_11c[192];
                if (v22 != 0) {
                    *(uint32_u *)&local_198[36] = *(uint16_u *)&local_170[20];
                    v23 = 0;
                    v24 = v22;
                    do {
                        v25 = *(uint32_u *)(v7->f0x10_64 + (uint64_t)*(uint32_u *)(local_198 + v23 * 12 + 124) * 56);
                        v26 = (struct s_1412b6460_34 *)sub_1400bf900(v25);
                        v27 = sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, v25);
                        if (v26 == NULL) goto continue_b25;
                        if (v26->f0x18_16 == 0) goto continue_b25;
                        v28 = ((uint32_t)v27 << 16) + *(uint32_u *)&local_198[36];
                        v29 = 0;
                        do {
                            sub_144f52410(v26->f0x10_64, local_170, v29);
                            sub_140058f30(a2, *(uint32_u *)local_170);
                            v30 = a1->f0x4b0_32;
                            v31 = v29 + 1;
                            a1->f0x4b0_32 = v30 + 1;
                            *(uint32_u *)((void *)a1 + ((int64_t)v30 << 2)) = v28;
                            v29 = v31;
                        } while (v29 < v26->f0x18_16);
                        v24 = *(uint32_u *)&local_11c[192];
                    continue_b25:
                        v23 = v23 + 1;
                    } while (v23 < v24);
                }
                v5 = *(uint64_u *)&local_158[32];
            continue_b27:
                v5 = v5 + 1;
            } while (v5 != *(uint64_u *)&local_158[24]);
        }
        if (*(uint16_u *)&local_130[10] != 0) {
            v32 = *(uint64_u *)local_130;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
        }
    }
    v33 = *(ptr_u *)&local_158[8];
    v34 = *(uint32_u *)local_158;
    if (v34 != 0) {
        v35 = 0;
        do {
            v36 = v33 + v35;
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
        } while (((uint64_t)v34 << 4) + ((uint64_t)v34 << 7) != v35);
    }
    if (v33 == NULL) {
        return;
    }
    sub_144d9c130(v33);
    return;
}
