#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e3fe0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1419588d0.h"
#include "unsorted/1419589b0.h"
#include "unsorted/14222d0a0.h"
#include "unsorted/14222dd10.h"
#include "unsorted/1422312b0.h"
#include "unsorted/1422314b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/1452dd6d0.h"
#include "unsorted/1457d3490.h"

void sub_1457e3fe0(struct s_1457e3fe0_0 *a1)
{
    struct s_1452dd6d0_0 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v13, v15, v19, v21, v22, v26, v27;
    void *v4, *v10, *v11, *v12, *v14, *v20;
    uint64_t v9, v16, v17, v18, v24;
    uint128_t v23;
    uint8_t v25;
    uint8_t local_80[3];
    uint8_t local_7c[4];
    uint8_t local_78[32];
    uint8_t local_50[32];

    if (a1->f0x40_8 != 1) {
        return;
    }
    v1 = (struct s_1452dd6d0_0 *)a1->f0x30_64;
    sub_1452dd6d0(v1, local_78);
    if (*(uint8_t *)&local_78[2] == 0 || *(uint16_u *)local_78 == 0) {
        return;
    }
    sub_1452dd6d0(v1, local_78);
    v2 = (uint32_t)sub_1457d37e0(local_78);
    v3 = *(uint32_u *)&g_147453c08;
    v4 = *(ptr_u *)&g_147453c10;
    v5 = v3 << 4;
    if (v2 == -1) {
        v6 = v5;
        v7 = v5;
    } else if (v2 == v5) {
        v6 = v2;
        v7 = v2;
    } else {
        v6 = v2;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) {
                v7 = v5;
                break;
            }
            v8 = v6 + 1;
            if (v5 == v8) {
                v6 = v5;
                v7 = v5;
                break;
            }
            v6 = v8;
        }
    }
    v9 = (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5);
    if (v9 == (uint64_t)(v3 & 0xfffffff) * 528) {
        a1->f0x40_8 = 0;
        return;
    }
    v10 = v4 + (v9 + 16);
    v11 = *(ptr_u *)(v10 + 16);
    v12 = v10 + 12;
    v13 = *(uint32_u *)v12;
    if (v13 == 0) {
        v14 = v11;
    } else {
        v15 = a1->f0x3c_32;
        v16 = (uint64_t)v13 << 2;
        v17 = 0;
        for (;;) {
            v14 = v11 + v17;
            if (*(uint32_u *)v14 == v15) break;
            v17 = v17 + 4;
            if (v16 == v17) {
                a1->f0x40_8 = 0;
                return;
            }
        }
        if (v16 - 4 != v17) {
            v18 = v17 + 4;
            for (;;) {
                v19 = *(uint32_u *)(v11 + v18);
                if (v19 != a1->f0x3c_32) {
                    *(uint32_u *)v14 = v19;
                    v14 = v14 + 4;
                }
                v18 = v18 + 4;
                if (v16 == v18) break;
            }
        }
    }
    v20 = v11 + ((uint64_t)v13 << 2);
    if (v14 == v20) {
        v21 = v13;
    } else {
        v22 = v13 - (uint32_t)(((uint64_t)v20 - (uint64_t)v14) >> 2);
        *(uint32_u *)v12 = v22;
        v21 = v22;
    }
    if (v21 != 0) {
        a1->f0x40_8 = 0;
        return;
    }
    sub_144dd57c0(local_50, 0, sub_1422314b0, 0, 0);
    *(ptr_u *)&local_50[24] = (void *)sub_1422316c0;
    v23 = *(uint128_u *)local_50;
    v24 = *(uint64_u *)&local_50[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_50[16];
    *(uint64_u *)&local_78[24] = v24;
    *(uint128_u *)local_78 = v23;
    sub_1452dd6d0(a1->f0x30_64, local_80);
    v25 = *(uint8_t *)&local_80[2];
    *(uint16_u *)local_7c = *(uint16_u *)local_80;
    *(uint8_t *)&local_7c[2] = v25;
    *(uint8_t *)&local_7c[3] = 0;
    sub_1419589b0(local_7c, local_78);
    if (v6 == v7) {
        sub_1457e4230(v7);
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) goto continue_1457e4215;
            v26 = v6;
            sub_1457e4230(v26);
            a1->f0x40_8 = 0;
            return;
        continue_1457e4215:
            v27 = v6 + 1;
            v6 = v27;
        } while (v7 != v6);
        sub_1457e4230(v7);
    }
    a1->f0x40_8 = 0;
    return;
}

void sub_1457e4230(uint32_t a1)
{
    uint64_t r9;
    uint32_t v1, v2, v3, v9, v10, v14, v15, v26, v27;
    uint64_t v4, v6, v12, v13, v16, v18, v19, v20, v22, v23, v24, v28, v33, v34, v35;
    void *v5, *v7, *v17, *v21, *v29, *v31, *v36, *v37;
    uint128_t v8, v25;
    struct s_144db9200_0 *v11;
    uint8_t v30;
    uint16_t v32;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_147453c10;
        v6 = v4 * 528;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_44 = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = v7 + 16;
            v12 = 0;
            for (;;) {
                v13 = sub_144db9200(v11, 4);
                v14 = *(uint32_u *)&g_147453c08;
                v15 = (v14 - 1) & ((uint32_t)v13 >> 7);
                if (v2 - v15 + (v2 < v15 ? v14 : 0) <= (v1 >= v15 ? 0 : v14) + (v1 - v15)) break;
                v12 = v12 + 1;
                if (v10 == v12) {
                    v16 = v10;
                    v3 = v3;
                    r9 = __clobbered_r9;
                    goto L_b5;
                }
                v11 = (void *)v11 + 32;
            }
            v17 = *(ptr_u *)&g_147453c10;
            v18 = v3;
            v19 = v12 << 5;
            v20 = (uint64_t)v2 * 528 + (uint64_t)v17;
            v21 = v17 + v6;
            *(uint8_t *)(v18 + v20) = *(uint8_t *)(v21 + v12);
            v22 = v19 + (uint64_t)v21;
            v23 = v18 << 5;
            v24 = v23 + v20;
            *(uint8_t *)(v24 + 18) = *(uint8_t *)(v22 + 18);
            *(uint16_u *)(v24 + 16) = *(uint16_u *)(v22 + 16);
            *(uint8_t *)(v24 + 19) = 0;
            sub_1422316f0(v24 + 24, v22 + 24, v23, v19);
            v7 = (void *)(*(uint64_u *)&g_147453c10 + v6);
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v16 = v26 != 0 ? ctz32(v26) : 16;
            r9 = __clobbered_r9;
        } else {
            v16 = v10;
            v12 = v3;
        }
        v27 = v16 - 1;
        if (v27 != (uint32_t)v12) {
            v28 = (uint32_t)v12;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + ((uint64_t)v27 << 5);
            v30 = *(uint8_t *)(v29 + 18);
            v31 = v7 + (v28 << 5);
            *(uint8_t *)(v31 + 18) = v30;
            v32 = *(uint16_u *)(v29 + 16);
            *(uint16_u *)(v31 + 16) = v32;
            *(uint8_t *)(v31 + 19) = 0;
            sub_1422316f0(v31 + 24, v29 + 24, v32, (r9 & 0xffffffffffffff00) | v30);
            v2 = v4;
            v3 = v27;
            r9 = __clobbered_r9;
        } else {
            v2 = v4;
            v3 = v12;
        }
    L_b5:
        if ((uint32_t)v16 != 16) {
            v5 = *(ptr_u *)&g_147453c10;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_147453c08 - 1);
    }
    v33 = (uint64_t)v2 * 528 + (uint64_t)v5;
    v34 = v3;
    *(uint8_t *)(v34 + v33) = 128;
    v35 = (v34 << 5) + v33;
    *(uint32_u *)(v35 + 28) = 0;
    v36 = (void *)(v35 + 32);
    v37 = *(ptr_u *)v36;
    if (v35 + 40 != (uint64_t)v37 && v37 != NULL) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)(v35 + 24) = 1;
    *(uint64_u *)v36 = 0;
    *(uint32_u *)&g_147453c0c = *(uint32_u *)&g_147453c0c - 1;
    return;
}
