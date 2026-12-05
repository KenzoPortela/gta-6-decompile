#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c5f70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140e50bb0.h"
#include "unsorted/140e50bd0.h"
#include "unsorted/140e50c50.h"
#include "unsorted/143ada930.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1453c06a0.h"

void sub_1454c5f70(void)
{
    struct s_1454c5f70_32 *v1;
    struct s_1454c5f70_33 *v2;
    struct s_1454c5f70_34 *v3, *v4, *v6;
    bool v5;
    uint32_t v7, v26, v32, v33, v35, v36, v38, v39;
    uint64_t v8, v28, v31;
    void *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v27, *v30, *v37;
    uint16_t v29;
    struct s_1454c5f70_35 *v34;

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint16_u *)&g_149250fac = 0;
    *(uint32_u *)&g_149250fa8 = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1454c5f70_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1454c5f70_34 *)v2->f0x2148_64;
    v4 = (void *)v3 + 48;
    v5 = v3 == NULL;
    v6 = v5 ? v3 : v4;
    if (v5) {
        return;
    }
    if ((uint8_t)sub_1453c06a0(v1) == 0) {
        sub_140e50c50((void *)v3 + 0x16980);
        sub_140e50bb0(v4);
        v3->f0x34_32 = 0;
        v7 = v3->f0x10f30_32;
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                v10 = v9 + 0x10f40;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v9 + 0x10f41;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v9 + 0x10f42;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v9 + 0x10f43;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v9 + 0x10f44;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v9 + 0x10f45;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v9 + 0x10f46;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v9 + 0x10f47;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v9 + 0x10f48;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v9 + 0x10f49;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v9 + 0x10f4a;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v9 + 0x10f4b;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v9 + 0x10f4c;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v9 + 0x10f4d;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v9 + 0x10f4e;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v9 + 0x10f4f;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v8 = v8 + 272;
            } while ((uint64_t)v7 * 272 != v8);
        }
        v6->f0x10f04_32 = 0;
        v3->f0x35aec_32 = 0;
        v26 = v3->f0x35afc_32;
        if (v26 != 0) {
            v27 = (void *)v3->f0x35b00_64;
            v28 = 0;
            for (;;) {
                *(uint64_u *)(v27 + v28 + 128) = 5;
                v28 = v28 + 192;
                if (((uint64_t)v26 << 6) + ((uint64_t)v26 << 7) == v28) break;
            }
        }
        v3->f0x35afc_32 = 0;
        v3->f0x35b18_8 = 1;
        v29 = v6->f0x15320_16;
        if (v29 != 0) {
            v30 = (void *)v6->f0x15318_64;
            v31 = 0;
            do {
                sub_140e50bd0(*(uint64_u *)(v30 + v31));
                v31 = v31 + 8;
            } while ((uint32_t)v29 << 3 != v31);
        }
    } else {
        v3->f0x15340_8 = 0;
        if (v3->f0x30478_32 != 0) {
            *(uint8_t *)&g_149250fa8 = 1;
        } else {
            v32 = *(uint32_u *)&g_14abbef40;
            sub_140004b40(&g_149250fb0);
            v33 = *(uint32_u *)&g_149250fd0;
            if (v33 != 0x1ffff) {
                v34 = *(ptr_u *)&g_14abb6918;
                v35 = v33 & 0x1ffff;
                v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                if ((~v36 & v34->f0x30_32) == 0 && (v36 & 0x7fe0000) == (v33 & 0xfffe0000)) {
                    v37 = (void *)v34->f0x0_64;
                    if (v37 != NULL) {
                        if ((uint64_t)v37 + v35 * v34->f0x8_32 == (uint64_t)v1) {
                            *(uint32_u *)&g_149250fd0 = 0x1ffff;
                            v3->f0x3047c_32 = 0;
                            v3->f0x3049c_32 = 0;
                        } else {
                            if (v32 <= *(uint32_u *)&g_149250fd4) {
                                sub_144d9dab0(&g_149250fb0); return;
                            }
                            *(uint32_u *)&g_149250fd0 = 0x1ffff;
                        }
                    }
                }
            }
            sub_144d9dab0(&g_149250fb0);
            v38 = v3->f0x3047c_32;
            if ((~(v32 < v38) & ((int32_t)(v32 - v38) < 250)) != 0) {
                return;
            }
            *(uint8_t *)&g_149250fa9 = 1;
            v39 = v3->f0x3049c_32;
            if (v39 > 3) {
                return;
            }
            switch ((uint64_t)v39) {
            case 0:
                *(uint8_t *)&g_149250faa = 1;
                break;
            case 1:
                *(uint8_t *)&g_149250fab = 1;
                break;
            case 2:
                *(uint8_t *)&g_149250fac = 1;
                break;
            case 3:
                *(uint8_t *)&g_149250fad = 1;
                break;
            default:
                __unreachable();
            }
        }
    }
    return;
}
