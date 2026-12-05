#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144875090.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140465670.h"
#include "unsorted/140bb5230.h"
#include "unsorted/14110fab0.h"
#include "unsorted/141326ec0.h"
#include "unsorted/144dda430.h"
#include "unsorted/145213ee0.h"
#include "unsorted/1453cee00.h"
#include "unsorted/145e74180.h"
#include "unsorted/145e741e0.h"
#include "unsorted/145e74340.h"

uint64_t sub_144875090(uint32_t a1, uint32_t a2, uint32_t a3, struct s_145e741e0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rax;
    bool v1, v7, v27, v37, v42, v46;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v8, v13, v17, v18, v30, v34, v36, v38, v40;
    void *v9, *v29, *v32, *v33;
    uint64_t v10, v11, v14, v15, v19, v21, v23, v24, v25, v26, v28, v31, v35;
    struct s_144875090_33 *v12;
    struct s_144875090_34 *v16;
    uint128_t v20;
    struct s_144875090_35 *v22;
    int64_t v39, v41, v43, v44, v45;
    uint32_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a1 == -1;
    if (a2 == 0) {
        return (rax & 0xffffffffffffff00) | (uint8_t)v1;
    }
    v2 = v1 & (a4 == NULL);
    if (v2 != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    local_70 = 0xffffffffffffffff;
    v3 = *(uint32_u *)(sub_144ddb100(1) + 172);
    sub_1453cee00(local_88, a2, v3);
    *(uint64_u *)local_80 = (uint64_t)*(uint32_u *)local_88 | 0xffffffff00000000;
    *(uint32_u *)&local_80[8] = a3;
    *(uint32_u *)&local_80[12] = 0xffffffff;
    sub_1413280b0(local_80);
    sub_145213ee0(&local_70, local_88);
    v4 = *(uint32_u *)local_88 - 1;
    if (v4 > 0xfffffffc) {
        return v4;
    }
    v5 = *(uint32_u *)&g_149e71c70;
    for (;;) {
    continue_b4:
        if ((v5 & 0x10000ff) == 0) {
            v6 = *(uint32_u *)&g_149e71c70;
            v7 = v5 == v6;
            *(uint32_u *)&g_149e71c70 = v7 ? v5 | 0x1000000 : v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = *(uint32_u *)&g_149e71c64;
            if (v8 != 0) {
                v9 = *(ptr_u *)&g_149e71c68;
                v10 = (uint64_t)v8 << 3;
                if (v1) {
                    v11 = 0;
                    for (;;) {
                        v12 = *(ptr_u *)(v9 + v11);
                        v13 = v12->f0x18_32;
                        v14 = (uint64_t)v13 & 0x1ffff;
                        if (v14 == 0x1ffff) {
                            v15 = 0;
                        } else {
                            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                            if (v16 == NULL) {
                                v15 = 0;
                            } else {
                                v17 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                                v18 = v16->f0x30_32;
                                v15 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) != 0 ? 0 : v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64;
                            }
                        }
                        if (v15 == (uint64_t)a4) break;
                        v11 = v11 + 8;
                        if (v10 == v11) goto L_1448752e1;
                    }
                } else {
                    v19 = 0;
                    for (;;) {
                        v12 = *(ptr_u *)(v9 + v19);
                        if (v12->f0x50_32 == a1) break;
                        v19 = v19 + 8;
                        if (v10 == v19) goto L_1448752e1;
                    }
                }
                v20 = *(uint128_t *)a5;
                local_90 = a6;
                v21 = (uint64_t)local_58;
                goto L_b45;
            }
        L_1448752e1:
            v22 = *(ptr_u *)&g_149e71c88;
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0x1fffe) {
                    v24 = sub_140465670(&g_149e71c70);
                    return v24;
                }
                v25 = (uint64_t)(uint32_t)v23 << 2;
                v26 = v22->f0x20_64;
                v27 = v23 == v26;
                v22->f0x20_64 = v27 ? (*(uint32_u *)(v22->f0x28_64 + v25) & 0x1ffff) | (v23 & 0xffffffff00000000) : v26;
                if (v23 != v26) {
                    v23 = v27 ? v23 : v26;
                } else {
                    break;
                }
            }
            v22->f0x10_32 = v22->f0x10_32 + 1;
            v28 = v22->f0x28_64 + v25;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v22->f0x30_32;
            v29 = (void *)v22->f0x0_64;
            v12 = v29 + v22->f0x8_32 * (uint32_t)v23;
            if (v29 == NULL || v22->f0x18_64 == 0) {
                if (v29 == NULL) {
                    v24 = sub_140465670(&g_149e71c70);
                    return v24;
                }
            } else {
                sub_14004c030(v22, v12);
            }
            sub_145e74180(v12);
            v30 = *(uint32_u *)&g_149e71c64;
            if (v30 != *(uint32_u *)&g_149e71c60) {
                v31 = v30;
            } else {
                sub_145e74340((v30 > 1 ? v30 >> 1 : 1) + v30);
                v31 = *(uint32_u *)&g_149e71c64;
            }
            v32 = *(ptr_u *)&g_149e71c68;
            v33 = (void *)a5;
            v34 = a6;
            *(uint32_u *)&g_149e71c64 = v31 + 1;
            *(ptr_u *)(v32 + ((uint64_t)(uint32_t)v31 << 3)) = v12;
            v20 = *(uint128_t *)v33;
            local_90 = v34;
            v21 = (uint64_t)local_68;
        L_b45:
            *(uint128_t *)v21 = v20;
            sub_145e741e0(v12, a1, local_80, a4, v21, local_90);
            v24 = sub_140465670(&g_149e71c70);
            return v24;
        }
        v35 = v5;
        v36 = *(uint32_u *)&g_149e71c70;
        v37 = v5 == v36;
        *(uint32_u *)&g_149e71c70 = v37 ? v5 + 0x10000 : v36;
        if (v5 != v36) {
            v5 = v37 ? v35 : (uint64_t)v36;
            continue;
        }
        v38 = ((uint32_t)*(uint64_u *)&g_149e71c80 >> 7) & 0xffffff;
        v39 = *(uint64_u *)&g_149e71c80;
        v40 = v38;
        while (v40 != 0) {
            if (v39 < 4294967296) {
                pause();
                v39 = *(uint64_u *)&g_149e71c80;
            } else {
                v41 = *(uint64_u *)&g_149e71c80;
                v42 = v39 == v41;
                *(uint64_u *)&g_149e71c80 = v42 ? v39 + -4294967296 : v41;
                v43 = v42 ? v39 : v41;
                if (v39 == v43) {
                    v5 = v35;
                    goto continue_b4;
                }
                v39 = v43;
            }
            v40 = v40 - 1;
        }
        v44 = *(uint64_u *)&g_149e71c80;
        do {
            *(uint64_u *)local_88 = v44;
            for (; v44 <= 4294967295; v44 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_149e71c80, 1, local_88) != 0) {
                    v5 = v35;
                    goto continue_b4;
                }
            }
            v45 = *(uint64_u *)&g_149e71c80;
            v46 = v44 == v45;
            *(uint64_u *)&g_149e71c80 = v46 ? v44 + -4294967296 : v45;
            v44 = v46 ? v44 : v45;
        } while (*(uint64_u *)local_88 != (uint64_t)v44);
        v5 = v35;
    }
}
