#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ec77c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007d80.h"
#include "unsorted/140007de0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/14006e3d0.h"
#include "unsorted/140fe7c00.h"
#include "unsorted/141dce420.h"
#include "unsorted/14276b500.h"

void sub_144ec77c0(struct s_14006e3d0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v11, v12, v15, v16, v19, v20, v21, v23, v26, v27, v28, v33, v38,
        v42, v46, v48;
    bool v8, v22;
    uint64_t v9, v18, v30, v31, v32, v34, v35, v36, v40, v41, v45, v47;
    void *v10, *v29;
    struct s_140007d80_0 *v13;
    struct s_144ec77c0_33 *v14;
    uint8_t v17, v37, v43;
    struct s_140007d80_0 *v24;
    struct s_144ec77c0_35 *v25;
    struct s_144ec77c0_34 *v39;
    struct s_144ec77c0_32 *v44;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1478a2b4c;
    *(uint64_u *)local_78 = 0x1ffff0001ffff;
    *(uint32_u *)&local_78[8] = 0;
    *(uint8_t *)&local_78[13] = 0;
    if (v1 == *(uint32_u *)&g_1478a2b48) {
        return;
    }
    for (;;) {
        if (*(uint32_u *)&g_1478996fc == *(uint32_u *)&g_147899700) break;
        v2 = *(uint32_u *)&g_1478996f8;
        v3 = v2 - 1;
        do {
            v4 = *(uint32_u *)&g_1478996fc;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = *(uint32_u *)&g_1478996fc;
            v8 = v4 == v7;
            *(uint32_u *)&g_1478996fc = v8 ? v5 : v7;
            if (v4 != v7) continue;
            v9 = (uint32_t)(v8 ? (uint64_t)v4 : (uint64_t)v7) & v3;
            v10 = *(ptr_u *)&g_147899708;
            *(uint128_t *)local_78 = *(uint128_u *)(*(uint64_u *)&g_147899710 + (v9 << 4));
            *(uint32_u *)(v10 + (v9 << 2)) = v4 + v2;
            v11 = *(uint32_u *)local_78;
            v12 = v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = NULL;
            } else {
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v12 << 2));
                    v16 = ~v15 & v14->f0x30_32;
                    if (((v15 >> 17) & 0x3ff) != v11 >> 22) {
                        v17 = 0;
                    } else {
                        v17 = v16 == 0;
                    }
                    if (v17 == 0) {
                        v13 = NULL;
                    } else {
                        v13 = (struct s_140007d80_0 *)(v12 * v14->f0x8_32 + v14->f0x0_64);
                    }
                }
            }
            v18 = sub_140007d80(v13);
            v19 = *(uint32_u *)&g_1478a2b4c;
            if ((uint8_t)v18 == 0) {
                v20 = v19;
            } else {
                v21 = *(uint32_u *)&local_78[4];
                v22 = v21 != 0x1ffff;
                if (v22) {
                    v23 = v21 & 0x1ffff;
                    if (v23 == 0x1ffff) {
                        v24 = NULL;
                    } else {
                        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                        if (v25 == NULL) {
                            v24 = NULL;
                        } else {
                            v26 = v25->f0x30_32;
                            v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v23 << 2));
                            v24 = (struct s_140007d80_0 *)((((v21 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) != 0 ? 0 : v23 * v25->f0x8_32 + v25->f0x0_64);
                        }
                    }
                    if ((uint8_t)sub_140007d80(v24) == 0) {
                        v20 = v19;
                        goto L_b3;
                    }
                    local_80 = (uint64_t)v24;
                    sub_14006e3d0(a1, local_60, &local_80);
                    v28 = *(uint32_u *)&local_60[12];
                    v29 = *(ptr_u *)local_60;
                    v30 = v28 & 0xf;
                    v31 = v28 >> 4;
                    if (*(uint8_t *)&local_60[16] == 1) {
                        v32 = v30 * 112 + (v31 * 1808 + (uint64_t)v29);
                        *(ptr_u *)(v32 + 16) = v24;
                        *(v256_u *)(v32 + 24) = v256(0, 0, 0, 0);
                        *(v256_u *)(v32 + 56) = v256(0, 0, 0, 0);
                        *(v256_u *)(v32 + 88) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v32 + 120) = 0xffffffff;
                        *(uint16_u *)(v32 + 124) = 0;
                    }
                    v33 = (uint32_t)1 << ((uint8_t)v19 & 0x1f);
                    v34 = v19 >> 5;
                    v35 = (uint64_t)v29 + v31 * 1808 + v30 * 112;
                    v36 = v35 + (v34 << 2) + 88;
                    *(uint32_u *)v36 = *(uint32_u *)v36 | v33;
                    v37 = *(uint8_t *)&local_78[13];
                    *(uint8_t *)(v35 + 124) = v37 ^ 1;
                    v38 = v33;
                    rbp = (rbp & 0xffffffffffffff00) | v37;
                } else {
                    v38 = (uint32_t)1 << ((uint8_t)v19 & 0x1f);
                    v34 = v19 >> 5;
                    rbp = *(uint8_t *)&local_78[13];
                }
                *(uint64_u *)local_60 = 0;
                local_80 = 0;
                sub_140007de0(v13, local_60, &local_80, a1);
                v39 = (struct s_144ec77c0_34 *)local_80;
                v40 = v34 << 2;
                v41 = (uint64_t)v39 + v40 + 64;
                v42 = (-(int32_t)v22 & v38) | (~v38 & *(uint32_u *)v41);
                *(uint32_u *)v41 = v42;
                v43 = 1;
                v39->f0x64_8 = rbp;
                if (((uint8_t)rbp & 1) == 0 && v39->f0x20_32 == 0 && v39->f0x24_32 == 0 && v39->f0x28_32 == 0 && v39->f0x2c_32 == 0 && v39->f0x30_32 == 0 && v39->f0x34_32 == 0 && v39->f0x38_32 == 0 && v39->f0x3c_32 == 0 && v39->f0x40_32 == 0 && v39->f0x44_32 == 0 && v39->f0x48_32 == 0 && v39->f0x4c_32 == 0 && v39->f0x50_32 == 0 && v39->f0x54_32 == 0 && v39->f0x58_32 == 0) {
                    v43 = v39->f0x5c_32 != 0;
                }
                v44 = *(ptr_u *)local_60;
                v44->f0x49_8 = v43;
                v45 = (uint64_t)v44 + v40 + 32;
                *(uint32_u *)v45 = *(uint32_u *)v45 | v38;
                sub_14006e3c0(&local_48, local_78);
                v46 = *(uint32_u *)&g_1478a2b4c;
                v47 = local_48;
                v48 = v46 + 1;
                *(uint32_u *)&g_1478a2b4c = v48;
                *(uint64_u *)(g_1478a2b50 + ((uint64_t)v46 << 3)) = v47;
                v20 = v48;
            }
        L_b3:
            if (v20 != *(uint32_u *)&g_1478a2b48) break;
            return;
        } while (v5 <= v6);
    }
    return;
}
