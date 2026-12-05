#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a1e20.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004c030.h"
#include "unsorted/140323580.h"
#include "unsorted/1405139a0.h"
#include "unsorted/1407a9590.h"
#include "unsorted/1451acce0.h"
#include "unsorted/1455db8cc.h"

void sub_1419a1e20(void *a1, struct s_1419a1f00_1 *a2)
{
    struct s_1419a1e20_32 *v1;
    uint64_t v2, v4, v5, v7;
    uint32_t v3, v12;
    bool v6, v10;
    void *v8, *v9;
    struct s_1419a1e20_33 *v11;

    v1 = *(ptr_u *)&g_149df7ab0;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = 0x1ffff;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = v1->f0x20_64;
        v6 = v2 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000) : v5;
        if (v2 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            v9 = v8 + v1->f0x8_32 * (uint32_t)v2;
            v10 = v8 == NULL;
            if (v10 || v1->f0x18_64 == 0) {
                if (v10) {
                    v3 = 0x1ffff;
                    break;
                }
            } else {
                sub_14004c030(v1, v9);
            }
            sub_1419a1f00(v9, a2);
            v11 = *(ptr_u *)&g_149df7ab0;
            v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            break;
        }
        v2 = v6 ? v2 : v5;
    }
    *(uint32_u *)a1 = v3;
    return;
}

struct s_1419a1f00_0 *sub_1419a1f00(struct s_1419a1f00_0 *a1, struct s_1419a1f00_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v12, v20, v21, v22, v25, v29, v30, v33, v35, v37, v45, v46, v48;
    void *v2, *v28;
    bool v6, v9, v14, v18, v26, v31, v34, v39, v43, v49;
    uint64_t v7, v23, v27, v32, v47;
    int64_t v11, v13, v15, v16, v17, v36, v38, v40, v41, v42;
    struct s_1419a1f00_35 *v19;
    struct s_140323580_0 *v24;
    struct s_1419a1f00_36 *v44;
    uint64_t local_38;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 64);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
    a1->f0x50_64 = a2->f0x20_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x58_32 = 0;
    }
    a1->f0x58_32 = a2->f0x28_32;
    a1->f0x5c_32 = a2->f0x50_32;
    *(v256_u *)&a1->f0x60_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    sub_1451acce0((void *)a1 + 164);
    a1->f0xc4_64 = 0;
    a1->f0xcb_32 = 0;
    v1 = *(uint32_u *)&g_147bb7df4 + 1;
    *(uint32_u *)&g_147bb7df4 = v1;
    a1->f0xa0_32 = v1;
    v2 = (void *)a2->f0x30_64;
    if (v2 != NULL) {
        v3 = *(uint32_u *)v2;
        if (v3 != 0) {
            a1->f0x60_32 = v3;
            a1->f0x64_32 = 1;
            v4 = *(uint32_u *)&g_149df73a8;
            for (;;) {
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = *(uint32_u *)&g_149df73a8;
                    v6 = v4 == v5;
                    *(uint32_u *)&g_149df73a8 = v6 ? v4 + 1 : v5;
                    if (v4 == v5) break;
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                } else {
                    v7 = v4;
                    v8 = *(uint32_u *)&g_149df73a8;
                    v9 = v4 == v8;
                    *(uint32_u *)&g_149df73a8 = v9 ? v4 + 256 : v8;
                    if (v4 != v8) {
                        v4 = v9 ? v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = ((uint32_t)*(uint64_u *)&g_149df73b0 >> 7) & 0xffffff;
                    v11 = *(uint64_u *)&g_149df73b0;
                    v12 = v10;
                    while (v12 != 0) {
                        if (v11 < 4294967296) {
                            pause();
                            v11 = *(uint64_u *)&g_149df73b0;
                        } else {
                            v13 = *(uint64_u *)&g_149df73b0;
                            v14 = v11 == v13;
                            *(uint64_u *)&g_149df73b0 = v14 ? v11 + -4294967296 : v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b23;
                            v11 = v15;
                        }
                        v12 = v12 - 1;
                    }
                    v16 = *(uint64_u *)&g_149df73b0;
                    do {
                        local_38 = v16;
                        for (; v16 <= 4294967295; v16 = local_38) {
                            if ((uint8_t)sub_140006180(&g_149df73b0, 1, &local_38) != 0) goto L_b23;
                        }
                        v17 = *(uint64_u *)&g_149df73b0;
                        v18 = v16 == v17;
                        *(uint64_u *)&g_149df73b0 = v18 ? v16 + -4294967296 : v17;
                        v16 = v18 ? v16 : v17;
                    } while (local_38 != (uint64_t)v16);
                L_b23:
                    v4 = v7;
                }
            }
            v19 = *(ptr_u *)&g_149df7ab0;
            v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v22 = *(uint32_u *)&g_149df75a0;
            v23 = *(uint32_u *)&g_149df75a4;
            for (;;) {
                if ((uint32_t)v23 == v22) {
                    v24 = (struct s_140323580_0 *)&g_149df73a8;
                    sub_140323580(v24);
                    return a1;
                }
                v25 = *(uint32_u *)&g_149df75a4;
                v26 = (uint32_t)v23 == v25;
                *(uint32_u *)&g_149df75a4 = v26 ? (uint32_t)(v23 + 1) : v25;
                v27 = v26 ? v23 : (uint64_t)v25;
                if ((uint32_t)v23 != v25) {
                    v23 = v27;
                } else {
                    break;
                }
            }
            v28 = *(ptr_u *)&g_149df75a8;
            v24 = (struct s_140323580_0 *)&g_149df73a8;
            goto L_b48;
        }
    }
    v29 = *(uint32_u *)&g_149df7390;
    for (;;) {
        if ((v29 & 0x1ff0000) == 0) {
            v30 = *(uint32_u *)&g_149df7390;
            v31 = v29 == v30;
            *(uint32_u *)&g_149df7390 = v31 ? v29 + 1 : v30;
            if (v29 == v30) break;
            v29 = v31 ? (uint64_t)v29 : (uint64_t)v30;
        } else {
            v32 = v29;
            v33 = *(uint32_u *)&g_149df7390;
            v34 = v29 == v33;
            *(uint32_u *)&g_149df7390 = v34 ? v29 + 256 : v33;
            if (v29 != v33) {
                v29 = v34 ? v32 : (uint64_t)v33;
                continue;
            }
            v35 = ((uint32_t)*(uint64_u *)&g_149df7398 >> 7) & 0xffffff;
            v36 = *(uint64_u *)&g_149df7398;
            v37 = v35;
            while (v37 != 0) {
                if (v36 < 4294967296) {
                    pause();
                    v36 = *(uint64_u *)&g_149df7398;
                } else {
                    v38 = *(uint64_u *)&g_149df7398;
                    v39 = v36 == v38;
                    *(uint64_u *)&g_149df7398 = v39 ? v36 + -4294967296 : v38;
                    v40 = v39 ? v36 : v38;
                    if (v36 == v40) goto L_b41;
                    v36 = v40;
                }
                v37 = v37 - 1;
            }
            v41 = *(uint64_u *)&g_149df7398;
            do {
                local_38 = v41;
                for (; v41 <= 4294967295; v41 = local_38) {
                    if ((uint8_t)sub_140006180(&g_149df7398, 1, &local_38) != 0) goto L_b41;
                }
                v42 = *(uint64_u *)&g_149df7398;
                v43 = v41 == v42;
                *(uint64_u *)&g_149df7398 = v43 ? v41 + -4294967296 : v42;
                v41 = v43 ? v41 : v42;
            } while (local_38 != (uint64_t)v41);
        L_b41:
            v29 = v32;
        }
    }
    v44 = *(ptr_u *)&g_149df7ab0;
    v45 = (uint32_t)(((uint64_t)a1 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
    v21 = (*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
    v46 = *(uint32_u *)&g_149df7490;
    v47 = *(uint32_u *)&g_149df7494;
    for (;;) {
        if ((uint32_t)v47 == v46) {
            v24 = (struct s_140323580_0 *)&g_149df7390;
            sub_140323580(v24);
            return a1;
        }
        v48 = *(uint32_u *)&g_149df7494;
        v49 = (uint32_t)v47 == v48;
        *(uint32_u *)&g_149df7494 = v49 ? (uint32_t)(v47 + 1) : v48;
        v27 = v49 ? v47 : (uint64_t)v48;
        if ((uint32_t)v47 != v48) {
            v47 = v27;
        } else {
            break;
        }
    }
    v28 = *(ptr_u *)&g_149df7498;
    v24 = (struct s_140323580_0 *)&g_149df7390;
L_b48:
    if (v28 == NULL) {
        sub_140323580(v24);
        return a1;
    }
    *(uint32_u *)(v28 + ((uint64_t)(uint32_t)v27 << 2)) = v21;
    sub_140323580(v24);
    return a1;
}
