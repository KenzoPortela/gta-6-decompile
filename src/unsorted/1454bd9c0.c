#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bd9c0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/14037c520.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e4f4a0.h"
#include "unsorted/144e6ff70.h"
#include "unsorted/1454bde90.h"

void sub_1454bd9c0(struct s_1454bd9c0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v8, v9, v12, v13, v14, v16, v20, v24, v25, v28, v29, v30, v32;
    uint64_t v2, v5, v6, v7, v10, v11, v15, v17, v18, v21, v22, v23, v26, v27, v31, v33;
    struct s_1454bd9c0_33 *v3;
    struct s_1454bd9c0_32 *v19;
    uint8_t local_678[32];
    uint32_t local_658;
    uint8_t local_654[12];
    uint8_t local_648[8];
    uint8_t local_640[512];
    uint8_t local_440[528];
    uint8_t local_230[512];

    v1 = a2 & 0xfffffff;
    if (v1 == 0xfffffff) {
        if (a3 == 0) {
            v2 = a1->f0x16850_64 + 0x1ffffffc;
            *(uint32_u *)v2 = *(uint32_u *)v2 & 0x7fffffff;
            return;
        }
        v3 = (struct s_1454bd9c0_33 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a2);
        sub_144da2470(v3->f0x8_32, v3->f0xc_32, &local_658, a2);
        *(uint64_u *)local_648 = 128;
        v4 = local_658;
        v5 = *(uint64_u *)(v3->f0x0_64 + 160);
        if (v5 != (uint64_t)sub_144e6ff70) {
            if (v5 == (uint64_t)sub_14003bf10) {
                sub_14003bf10(v3, v4, local_648);
            } else {
                ((fn_t)v5)(v3, v4, local_648);
            }
        } else {
            sub_144e6ff70(v3, v4, local_648);
        }
        v6 = a1->f0x16850_64 + 0x1ffffffc;
        *(uint32_u *)v6 = *(uint32_u *)v6 | 0x80000000;
        *(uint64_u *)local_440 = 128;
        v7 = *(uint64_u *)(v3->f0x0_64 + 160);
        if (v7 != (uint64_t)sub_144e6ff70) {
            if (v7 == (uint64_t)sub_14003bf10) {
                sub_14003bf10(v3, v4, local_440);
            } else {
                ((fn_t)v7)(v3, v4, local_440);
            }
        } else {
            sub_144e6ff70(v3, v4, local_440);
        }
        if (*(uint32_u *)&local_440[4] >= *(uint32_u *)&local_648[4]) {
            return;
        }
        sub_1400e8f70(local_654, 0);
        v8 = *(uint32_u *)&local_648[4];
        *(uint32_u *)&local_440[520] = 128;
        if (v8 == 0) {
            sub_1400e8c30(local_654);
            return;
        }
        v9 = *(uint32_u *)&local_440[4];
        if (v9 == 0) {
            v10 = (uint64_t)v8 << 2;
            memcpy(local_230, local_640, v10);
            *(uint32_u *)&local_440[524] = v8;
        } else {
            v11 = (uint64_t)local_640;
            v12 = 0;
            do {
                v13 = *(uint32_u *)v11;
                v14 = v13 & 0xfffffff;
                v15 = 0;
                while ((v16 = *(uint32_u *)(local_678 + v15 + 576) & 0xfffffff, (uint8_t)(v16 == 0xfffffff ? (uint32_t)(v14 == 0xfffffff) : (uint32_t)((v14 == v16) & (v14 != 0xfffffff))) != 1)) {
                    v15 = v15 + 4;
                    if ((uint64_t)v9 << 2 == v15) {
                        *(uint32_u *)(local_678 + ((uint64_t)v12 << 2) + 1096) = v13;
                        v12 = v12 + 1;
                        break;
                    }
                }
                v11 = v11 + 4;
            } while (v11 != (uint64_t)local_678 + ((uint64_t)v8 << 2) + 56);
            *(uint32_u *)&local_440[524] = v12;
            if (v12 == 0) {
                sub_1400e8c30(local_654);
                return;
            }
            v10 = (uint64_t)v12 << 2;
        }
        v17 = 0;
        for (;;) {
            sub_1454bde90(sub_144e4f4a0(a1, *(uint32_u *)(local_678 + v17 + 1096)), 1);
            v17 = v17 + 4;
            if (v10 == v17) break;
        }
    } else {
        if (a3 == 0) {
            v18 = a1->f0x16850_64 + ((uint64_t)(v1 >> 5) << 2);
            *(uint32_u *)v18 = *(uint32_u *)v18 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
            return;
        }
        v19 = (struct s_1454bd9c0_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a2);
        sub_144da2470(v19->f0x8_32, v19->f0xc_32, &local_658, a2);
        *(uint64_u *)local_648 = 128;
        v20 = local_658;
        v21 = *(uint64_u *)(v19->f0x0_64 + 160);
        if (v21 != (uint64_t)sub_144e6ff70) {
            if (v21 == (uint64_t)sub_14003bf10) {
                sub_14003bf10(v19, v20, local_648);
            } else {
                ((fn_t)v21)(v19, v20, local_648);
            }
        } else {
            sub_144e6ff70(v19, v20, local_648);
        }
        v22 = a1->f0x16850_64 + ((uint64_t)((a2 >> 5) & 0x7fffff) << 2);
        *(uint32_u *)v22 = *(uint32_u *)v22 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        *(uint64_u *)local_440 = 128;
        v23 = *(uint64_u *)(v19->f0x0_64 + 160);
        if (v23 != (uint64_t)sub_144e6ff70) {
            if (v23 == (uint64_t)sub_14003bf10) {
                sub_14003bf10(v19, v20, local_440);
            } else {
                ((fn_t)v23)(v19, v20, local_440);
            }
        } else {
            sub_144e6ff70(v19, v20, local_440);
        }
        if (*(uint32_u *)&local_440[4] >= *(uint32_u *)&local_648[4]) {
            return;
        }
        sub_1400e8f70(local_654, 0);
        v24 = *(uint32_u *)&local_648[4];
        *(uint32_u *)&local_440[520] = 128;
        if (v24 == 0) {
            sub_1400e8c30(local_654);
            return;
        }
        v25 = *(uint32_u *)&local_440[4];
        if (v25 == 0) {
            v26 = (uint64_t)v24 << 2;
            memcpy(local_230, local_640, v26);
            *(uint32_u *)&local_440[524] = v24;
        } else {
            v27 = (uint64_t)local_640;
            v28 = 0;
            do {
                v29 = *(uint32_u *)v27;
                v30 = v29 & 0xfffffff;
                v31 = 0;
                while ((v32 = *(uint32_u *)(local_678 + v31 + 576) & 0xfffffff, (uint8_t)(v32 == 0xfffffff ? (uint32_t)(v30 == 0xfffffff) : (uint32_t)((v30 == v32) & (v30 != 0xfffffff))) == 0)) {
                    v31 = v31 + 4;
                    if ((uint64_t)v25 << 2 == v31) {
                        *(uint32_u *)(local_678 + ((uint64_t)v28 << 2) + 1096) = v29;
                        v28 = v28 + 1;
                        break;
                    }
                }
                v27 = v27 + 4;
            } while (v27 != (uint64_t)local_678 + ((uint64_t)v24 << 2) + 56);
            *(uint32_u *)&local_440[524] = v28;
            if (v28 == 0) {
                sub_1400e8c30(local_654);
                return;
            }
            v26 = (uint64_t)v28 << 2;
        }
        v33 = 0;
        do {
            sub_1454bde90(sub_144e4f4a0(a1, *(uint32_u *)(local_678 + v33 + 1096)), 1);
            v33 = v33 + 4;
        } while (v26 != v33);
    }
    sub_1400e8c30(local_654);
    return;
}
