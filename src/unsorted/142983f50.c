#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142983f50.h"
#include "unsorted/140003730.h"
#include "unsorted/140008d40.h"
#include "unsorted/140070be0.h"
#include "unsorted/140070c80.h"
#include "unsorted/140080df0.h"
#include "unsorted/140396330.h"
#include "unsorted/140397460.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1418ac660.h"
#include "unsorted/141fb9500.h"
#include "unsorted/142983cd0.h"
#include "unsorted/144e40400.h"
#include "unsorted/144e98420.h"
#include "unsorted/145037ab0.h"
#include "unsorted/1452327e0.h"
#include "unsorted/145ebf400.h"

uint64_t sub_142983f50(struct s_142983f50_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    void *rdi;
    uint8_t v1, v3, v16, v24, v31, v34, v35;
    uint64_t v2, v5, v7, v14, v18, v19, v22, v26;
    void *v4, *v12, *v17, *v21, *v23, *v25;
    uint32_t v6, v8, v13, v15, v27, v28, v29, v30;
    bool v9, v20;
    struct s_142983f50_34 *v10;
    struct s_142983f50_36 *v11;
    struct s_142983f50_38 *v32;
    struct s_142983f50_39 *v33;
    uint8_t local_99;
    uint64_t local_98;
    uint8_t local_90[17];
    uint8_t local_78[24];
    uint8_t local_58[24];

    *(uint8_t *)a3 = 0;
    local_99 = a4;
    local_98 = (uint64_t)a3;
    v1 = 1;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145;
    if (*(uint8_t *)v2 != 0) {
        v3 = 1;
        v4 = NULL;
    } else {
        v5 = sub_145037ab0();
        v6 = *(uint32_u *)&g_147bbcc98;
        if (v6 != (uint32_t)v5 + 1) {
            v7 = v6;
            for (;;) {
                if ((int32_t)v7 > 0) goto continue_142983fc2;
                v8 = *(uint32_u *)&g_147bbcc98;
                v9 = (uint32_t)v7 == v8;
                *(uint32_u *)&g_147bbcc98 = v9 ? (uint32_t)(v7 - 1) : v8;
                if (v9) break;
            continue_142983fc2:
                pause();
                v7 = *(uint32_u *)&g_147bbcc98;
            }
            v3 = 0;
            v4 = (void *)&g_147bbcc98;
        } else {
            v3 = 1;
            v4 = NULL;
        }
    }
    *(uint64_u *)&local_58[16] = a1->f0x10_64;
    *(uint128_t *)local_58 = *(uint128_u *)a1;
    v10 = (struct s_142983f50_34 *)sub_1452327e0(local_58);
    if (v10 != NULL) {
        rdi = (void *)sub_144e40400(v10->f0x18_32);
        if (rdi != NULL) {
            if (a2 == 0 || *(uint32_u *)(*(uint64_u *)rdi + 560) == a2) {
                v10->f0x1c_8 = 1;
                v1 = 0;
            }
        }
    }
    if (v3 == 0) {
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    }
    if (v1 == 0) {
        return (uint64_t)rdi;
    }
    v11 = (struct s_142983f50_36 *)sub_1418ac660(a2);
    if (v11 == NULL || ((v11->f0x50_32 != -1) & (local_99 ^ 1)) != 0) {
        rdi = NULL;
        return (uint64_t)rdi;
    }
    v12 = *(ptr_u *)&g_147bbcc88;
    v13 = *(uint32_u *)&g_147bbcc94;
    v14 = *(uint64_u *)&g_147bbcc80;
    if ((~v14 & 0xffff00000000) == 0) {
        rdi = NULL;
        return (uint64_t)rdi;
    }
    v15 = a6;
    v16 = a5;
    for (;;) {
        v17 = v12 + (uint16_t)(v14 >> 32) * v13;
        v18 = (uint64_t)*(uint16_u *)v17 << 32;
        v19 = *(uint64_u *)&g_147bbcc80;
        v20 = v14 == v19;
        *(uint64_u *)&g_147bbcc80 = v20 ? (uint32_t)(v14 + 1) | ((v14 & 0xffff000000000000) + 0xffff000000000000) | v18 : v19;
        v14 = v20 ? v14 : v19;
        if (v20) break;
        if ((~v14 & 0xffff00000000) == 0) {
            rdi = NULL;
            return (uint64_t)rdi;
        }
    }
    *(uint64_u *)v17 = 0x1ffff;
    v21 = v17 + 24;
    *(uint64_u *)v21 = 0;
    *(uint128_u *)(v17 + 8) = 0;
    rdi = (void *)sub_142983cd0(v11, v15);
    if (rdi != NULL) {
        v22 = sub_144e98420(rdi);
        v23 = (void *)local_98;
        *(uint8_t *)(rdi + 956) = *(uint8_t *)(rdi + 956) | 0x40;
        v24 = 1;
        *(uint8_t *)v23 = 1;
        if (*(uint8_t *)v2 != 0) {
            v25 = NULL;
        } else {
            v26 = sub_145037ab0();
            v27 = *(uint32_u *)&g_147bbcc98;
            v28 = (uint32_t)v26 + 1;
            if (v27 != v28) {
                v29 = v27;
                for (;;) {
                    if (v29 == 0) {
                        v30 = *(uint32_u *)&g_147bbcc98;
                        *(uint32_u *)&g_147bbcc98 = v30 == 0 ? v28 : v30;
                        if (-v30 == 0) {
                            v24 = 0;
                            v25 = (void *)&g_147bbcc98;
                            break;
                        }
                    }
                    pause();
                    v29 = *(uint32_u *)&g_147bbcc98;
                }
            } else {
                v25 = NULL;
            }
        }
        *(uint64_u *)(v17 + 16) = a1->f0x10_64;
        v31 = local_99;
        *(uint128_u *)v17 = *(uint128_u *)a1;
        *(uint32_u *)v21 = v22;
        *(uint8_t *)(v17 + 28) = 1;
        *(uint8_t *)(v17 + 29) = v31;
        *(uint8_t *)(v17 + 30) = v16;
        *(uint64_u *)&local_78[16] = a1->f0x10_64;
        *(uint128_t *)local_78 = *(uint128_u *)a1;
        v32 = (struct s_142983f50_38 *)sub_1452327e0(local_78);
        if (v32 != NULL) {
            v33 = (struct s_142983f50_39 *)sub_144e40400(v32->f0x18_32);
            if (v33 != NULL) {
                v34 = v33->f0x2c3_8;
                if (v34 != 0) {
                    v35 = v34;
                } else {
                    sub_140397460(v33);
                    v35 = v33->f0x2c3_8;
                }
                if (v35 == 1) {
                    sub_140070c80(v33);
                }
                v33->f0x3bc_8 = v33->f0x3bc_8 & 0xbf;
            }
            sub_140396330(v32);
        }
        sub_141fb9500(local_90, a1);
        if (*(uint8_t *)&local_90[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_90 + ((uint64_t)*(uint32_u *)&local_90[12] << 5) + 24) = v17;
        }
        if (v24 != 0) {
            return (uint64_t)rdi;
        }
        *(uint32_u *)v25 = 0;
        return (uint64_t)rdi;
    }
    sub_145ebf400(v17);
    rdi = NULL;
    return (uint64_t)rdi;
}
