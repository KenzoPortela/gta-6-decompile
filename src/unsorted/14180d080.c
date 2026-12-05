#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14180d080.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040120.h"
#include "unsorted/140051d40.h"
#include "unsorted/140054f30.h"
#include "unsorted/14006abe0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14021ef50.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1406553c0.h"
#include "unsorted/142c16750.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144d9d8d0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f57850.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450517b0.h"
#include "unsorted/14509de40.h"
#include "unsorted/1451a1160.h"

int32_t sub_14180d080(uint32_t a1, uint32_t a2)
{
    struct s_14180d080_32 *v1;
    uint64_t v2, v4, v5, v8, v10, v11, v17, v23;
    uint32_t v3, v12, v15, v19, v21, v25, v28, v30;
    void *v6;
    struct s_14180d080_33 *v7, *v26;
    struct s_14509de40_0 *v9;
    struct s_14180d080_34 *v13;
    int32_t v14, v22;
    struct s_14180d080_35 *v16;
    struct s_14180d080_36 *v18;
    struct s_14180d080_37 *v20;
    struct s_14180d080_38 *v24;
    struct s_14180d080_39 *v27;
    struct s_14180d080_40 *v29;
    uint8_t local_198[48];
    uint8_t local_164[12];
    uint32_t local_154;
    uint8_t local_150[132];
    uint8_t local_c8[132];

    v1 = (struct s_14180d080_32 *)sub_144f57850(a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_144d9d8a0((uint16_t)(a1 >> 16), &local_154);
    v2 = local_154;
    *(uint64_u *)&local_198[40] = v2;
    if ((uint8_t)a2 != 0) {
        v3 = *(uint64_u *)&local_198[40];
        v4 = 0;
        for (;;) {
            if (v4 >= (uint32_t)sub_14509de40(*(uint64_u *)(v1->f0x20_64 + 216), v3)) {
                v2 = v3;
                v5 = 0;
                break;
            }
            if ((uint8_t)sub_1451a1160(v1, *(uint32_u *)(*(uint64_u *)(v1->f0x118_64 + v2 * 80 + 48) + (v4 << 2))) == 0) {
                return 0;
            }
            v4 = v4 + 1;
        }
    } else {
        v5 = a2;
    }
    v6 = (void *)v1->f0x168_64;
    if ((uint32_t)sub_144ee6450(v1->f0x164_32, v6, (uint32_t)v2) == 0) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v7 = (struct s_14180d080_33 *)v1->f0x20_64;
    v8 = *(uint64_u *)&local_198[40];
    v9 = (struct s_14509de40_0 *)v7->f0xd8_64;
    *(ptr_u *)&local_164[4] = v7;
    v10 = (uint32_t)sub_14509de40(v9, (uint32_t)v8);
    for (v11 = 0; v10 != v11; v11 = v11 + 1) {
        v12 = *(uint32_u *)(*(uint64_u *)(v1->f0x118_64 + v8 * 80 + 48) + (v11 << 2));
        if ((uint8_t)sub_145052450(v6, v12) == 0) continue;
        if (v12 > 255 || (int32_t)v1->f0x134_32 <= (int32_t)v12) {
            return 0;
        }
        v13 = *(ptr_u *)(v1->f0x138_64 + ((uint64_t)v12 << 3));
        if (v13 == NULL) {
            return 0;
        }
        if ((v13->f0x7c_8 & 0x10) == 0) {
            return 0;
        }
    }
    *(uint32_u *)&local_c8[128] = 0;
    sub_14180d360(v1, 0, local_c8);
    v14 = *(uint32_u *)&local_c8[128];
    v15 = *(uint64_u *)&local_198[40];
    v16 = *(ptr_u *)&local_164[4];
    if (v14 >= 1) {
        v17 = 0;
        do {
            v18 = *(ptr_u *)(local_198 + (v17 << 3) + 208);
            if (v18 == NULL) goto continue_b25;
            v19 = v18->f0xa0_32;
            if ((uint16_t)a1 != (uint16_t)v19 || v16 == NULL) goto continue_b25;
            sub_144d9d8d0((uint16_t)(v19 >> 16), local_150);
            v20 = (struct s_14180d080_37 *)v16->f0xe0_64;
            v21 = *(uint32_u *)local_150;
            if (v21 < v20->f0x8_16 && *(uint32_u *)(v20->f0x0_64 + (uint64_t)v21 * 88 + 8) == v15) {
                return 0;
            }
        continue_b25:
            v17 = v17 + 1;
        } while (v17 < (uint64_t)v14);
    }
    *(uint32_u *)&local_150[128] = 0;
    sub_14180d360(v1, 1, local_150);
    v22 = *(uint32_u *)&local_150[128];
    if (v22 < 1) {
        return 1;
    }
    v23 = 0;
    for (;;) {
        v24 = *(ptr_u *)(local_198 + (v23 << 3) + 72);
        if (v24 != NULL) {
            v25 = v24->f0xa0_32;
            if ((uint16_t)a1 == (uint16_t)v25) {
                v26 = (struct s_14180d080_33 *)v1->f0x20_64;
                if (v26 != NULL) {
                    sub_144d9d8d0((uint16_t)(v25 >> 16), local_164);
                    v27 = (struct s_14180d080_39 *)v26->f0xe0_64;
                    v28 = *(uint32_u *)local_164;
                    if (v28 < v27->f0x8_16 && *(uint32_u *)(v27->f0x0_64 + (uint64_t)v28 * 88 + 8) == (uint32_t)*(uint64_u *)&local_198[40]) {
                        v29 = (struct s_14180d080_40 *)sub_144fbbe70(v24->f0x9c_32);
                        if (v29 != NULL) {
                            if ((uint8_t)sub_142c17d40(v29->f0x40_64) == 0) {
                                v30 = *(uint32_u *)(v29->f0x40_64 + 52);
                                if ((uint8_t)sub_142c17d20(v30) != 0) break;
                                if ((uint8_t)sub_1406553c0(v30) != 0) break;
                            }
                        }
                    }
                }
            }
        }
        v23 = v23 + 1;
        if (v23 >= (uint64_t)v22) {
            return 1;
        }
    }
    return 0;
}

void sub_14180d360(struct s_14180d360_0 *a1, uint8_t a2, struct s_14180d360_2 *a3)
{
    struct s_14180d360_34 *v1;
    uint16_t v2, v5;
    uint64_t v3, v4;
    void *v6;
    struct s_14180d360_35 *v7;
    struct s_14180d360_36 *v8;
    uint32_t v9;
    int32_t v10;

    if (*(uint8_t *)(a1->f0x188_64 + 193) == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x190_64 + 136);
    v2 = v1->f0x4c_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = (void *)v1->f0x8_64;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v6 + v3);
        }
        if (v7->f0x30_8 != 4) goto continue_b7;
        v8 = (struct s_14180d360_36 *)sub_144fbbe70(v7->f0x9c_32);
        if (v8 == NULL || (v9 = *(uint32_u *)(v8->f0x40_64 + 52), (((v9 & 0x280000) != 0x80000) & (uint8_t)v9) != a2) || (v8->f0x64_8 & 8) == 0) goto continue_b7;
        v10 = a3->f0x80_32;
        a3->f0x80_32 = v10 + 1;
        *(ptr_u *)((void *)a3 + ((int64_t)v10 << 3)) = v7;
        if (v10 > 14) {
            return;
        }
        v5 = v1->f0x4c_16;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 80;
    } while (v4 < v5);
    return;
}
