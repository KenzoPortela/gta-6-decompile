#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d38d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140159420.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1407833d0.h"
#include "unsorted/1409b16a0.h"
#include "unsorted/140f03240.h"
#include "unsorted/140f03270.h"
#include "unsorted/140f033a0.h"
#include "unsorted/14185c480.h"
#include "unsorted/141a91180.h"
#include "unsorted/1423692f0.h"
#include "unsorted/142516c90.h"
#include "unsorted/14253df80.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145534890.h"

void sub_1454d38d0(uint128_t a1)
{
    uint64_t v1, v7, v24;
    uint8_t v2;
    void *v3, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v35, *v36;
    struct s_1454d38d0_32 *v4;
    uint32_t v5, v25, v26, v27, v28, v30, v32, v34, v37, v38, v40;
    int32_t v29, v31, v39;
    struct s_1454d38d0_33 *v33;
    uint128_t v41;
    uint8_t local_78[64];

    sub_1400fd6e0(&g_1476454b8);
    v1 = 0;
    v2 = 1;
    do {
        v3 = (void *)g_147645500 + (v1 << 3);
        for (;;) {
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) break;
            if (v1 == 31) {
                if ((v2 & 1) == 0) goto break_1454d3a08;
                v5 = *(uint32_u *)&g_147645690;
                if (v5 != 0) {
                    v6 = *(ptr_u *)&g_1476456a0;
                    v7 = 0;
                    do {
                        v8 = v6 + v7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                            *(uint8_t *)v8 = 128;
                        }
                        v9 = v8 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                            *(uint8_t *)v9 = 128;
                        }
                        v10 = v8 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                            *(uint8_t *)v10 = 128;
                        }
                        v11 = v8 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                            *(uint8_t *)v11 = 128;
                        }
                        v12 = v8 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = v8 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = v8 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = v8 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = v8 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v8 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v8 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v8 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v8 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v8 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v8 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v8 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v7 = v7 + 80;
                    } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 6) != v7);
                }
                *(uint32_u *)&g_147645694 = 0;
                goto break_1454d3a08;
            }
            v3 = v3 + 8;
            v1 = v1 + 1;
        }
        sub_145534890(local_78, "ExplosionUpdateST_%d", (uint32_t)v1);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_78,   &v24);
        sub_140f03270(v4, a1, (uint32_t)v24);
        if (v4->f0x1128_8 == 0) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x1131_8) == 0) goto continue_1454d3b59;
            if ((uint8_t)sub_14185c5a0(v4) != 0) goto continue_1454d3b59;
        }
        sub_140f033a0((uint32_t)v1);
    continue_1454d3b59:
        v1 = v1 + 1;
        v2 = 0;
    } while (v1 != 32);
break_1454d3a08:
    v25 = *(uint32_u *)&g_14764585c;
    if (v25 != 0) {
        v26 = *(uint32_u *)&g_14abbef40;
        v27 = *(uint32_u *)&g_147645858;
        v28 = v25;
        for (;;) {
            v29 = v27 == 24 ? 0 : v27 + 1;
            v30 = *(uint32_u *)(g_1476457f0 + ((int64_t)v29 << 2));
            if (v30 >= v26 - 3000 && v30 <= v26) {
                v31 = v28;
                break;
            }
            v32 = v28 - 1;
            *(uint32_u *)&g_14764585c = v32;
            *(uint32_u *)&g_147645858 = v29;
            if (v28 == 1) {
                v31 = 0;
                break;
            }
            v27 = v29;
            v28 = v32;
        }
    } else {
        v31 = 0;
    }
    v33 = *(ptr_u *)&g_14a21b6a0;
    v34 = v33->f0xc_32;
    if (v34 != 0) {
        v35 = (void *)v33->f0x0_64;
        if (v35 != NULL) {
            v36 = (void *)v33->f0x28_64;
            v37 = v33->f0x30_32;
            v38 = v34 - 1;
            v39 = 0;
            do {
                v40 = v38 & 0x1ffff;
                if ((~*(uint32_u *)(v36 + ((uint64_t)v40 << 2)) & v37) == 0) {
                    v39 = v39 + (uint32_t)((*(uint8_t *)(v35 + v40 * v33->f0x8_32 + 40) & 6) == 0);
                }
                v38 = v38 - 1;
            } while (v38 != -1);
            if (v39 > 19) {
                if (v31 > 1) {
                    *(float_u *)&g_1492e1588 = (float)(v31 - 1) * 0.25f;
                    v41 = 0x3f000000;
                    goto L_b35;
                }
                *(uint32_u *)&g_1492e1588 = 0;
                v41 = 0xbf800000;
                goto L_b35;
            }
        }
    }
    *(uint32_u *)&g_1492e1588 = 0;
    if (v31 > 1) {
        v41 = 0x3f000000;
    } else {
        v41 = 0xbf800000;
    }
L_b35:
    sub_140f03240(v41);
    sub_140522430(&g_1476454b8);
    return;
}
