#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eccd60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007d80.h"
#include "unsorted/140007de0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14006e3d0.h"
#include "unsorted/14006fbc0.h"
#include "unsorted/14006fbf0.h"
#include "unsorted/14006fc20.h"
#include "unsorted/14012d480.h"
#include "unsorted/140cfb250.h"
#include "unsorted/140fe7c00.h"
#include "unsorted/141ba8210.h"
#include "unsorted/14276b500.h"
#include "unsorted/1451e87f0.h"

void sub_144eccd60(struct s_14006e3d0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v13, v14, v17, v18, v20, v21, v22, v25, v26, v27, v36, v39, v45;
    bool v8;
    uint64_t v9, v10, v29, v30, v31, v32, v33, v37, v38;
    v256_t v11, v44;
    void *v12, *v28, *v43;
    struct s_140007d80_0 *v15;
    struct s_144eccd60_32 *v16;
    uint8_t v19, v40, v41;
    struct s_140007d80_0 *v23;
    struct s_144eccd60_36 *v24;
    struct s_144eccd60_33 *v34;
    struct s_144eccd60_34 *v35;
    struct s_144eccd60_35 *v42;
    uint8_t local_c8[16];
    uint8_t local_b8[56];
    uint8_t local_78[17];
    uint8_t local_60[32];

    *(uint64_u *)local_b8 = 0x1ffff0001ffff;
    sub_1451e87f0(&local_b8[8]);
    *(uint8_t *)&local_b8[49] = 0;
    v1 = *(uint32_u *)&g_1478a0b44;
    *(uint128_u *)&local_b8[32] = 0;
    if (v1 == *(uint32_u *)&g_1478a0b40) {
        return;
    }
    for (;;) {
        if (*(uint32_u *)&g_147895adc == *(uint32_u *)&g_147895ae0) break;
        v2 = *(uint32_u *)&g_147895ad8;
        v3 = v2 - 1;
        do {
            v4 = *(uint32_u *)&g_147895adc;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_147895ae8 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = *(uint32_u *)&g_147895adc;
            v8 = v4 == v7;
            *(uint32_u *)&g_147895adc = v8 ? v5 : v7;
            if (v4 != v7) continue;
            v9 = (uint32_t)(v8 ? (uint64_t)v4 : (uint64_t)v7) & v3;
            v10 = *(uint64_u *)&g_147895af0 + v9 * 56;
            v11 = *(v256_u *)(v10 + 24);
            v12 = *(ptr_u *)&g_147895ae8;
            *(v256_u *)local_b8 = *(v256_u *)v10;
            *(v256_u *)&local_b8[24] = v11;
            *(uint32_u *)(v12 + (v9 << 2)) = v4 + v2;
            v13 = *(uint32_u *)local_b8;
            v14 = v13 & 0x1ffff;
            if (v14 == 0x1ffff) {
                v15 = NULL;
            } else {
                v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                if (v16 == NULL) {
                    v15 = NULL;
                } else {
                    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v14 << 2));
                    v18 = ~v17 & v16->f0x30_32;
                    if (((v17 >> 17) & 0x3ff) != v13 >> 22) {
                        v19 = 0;
                    } else {
                        v19 = v18 == 0;
                    }
                    if (v19 == 0) {
                        v15 = NULL;
                    } else {
                        v15 = (struct s_140007d80_0 *)(v14 * v16->f0x8_32 + v16->f0x0_64);
                    }
                }
            }
            if ((uint8_t)sub_140007d80(v15) != 0) {
                v20 = *(uint32_u *)&g_1478a0b44;
                sub_14006fbc0(local_60, local_b8);
                v21 = *(uint32_u *)&local_b8[4];
                if (v21 != 0x1ffff) {
                    v22 = v21 & 0x1ffff;
                    if (v22 == 0x1ffff) {
                        v23 = NULL;
                    } else {
                        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                        if (v24 == NULL) {
                            v23 = NULL;
                        } else {
                            v25 = v24->f0x30_32;
                            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v22 << 2));
                            v23 = (struct s_140007d80_0 *)((((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) != 0 ? 0 : v22 * v24->f0x8_32 + v24->f0x0_64);
                        }
                    }
                    *(ptr_u *)&local_c8[8] = v23;
                    if ((uint8_t)sub_140007d80(v23) == 0) goto L_b2;
                    *(uint64_u *)local_c8 = *(uint64_u *)&local_c8[8];
                    sub_14006e3d0(a1, local_78, local_c8);
                    v27 = *(uint32_u *)&local_78[12];
                    v28 = *(ptr_u *)local_78;
                    v29 = v27 & 0xf;
                    v30 = v27 >> 4;
                    if (*(uint8_t *)&local_78[16] == 1) {
                        v31 = v29 * 112 + (v30 * 1808 + (uint64_t)v28);
                        *(uint64_u *)(v31 + 16) = *(uint64_u *)&local_c8[8];
                        *(v256_u *)(v31 + 24) = v256(0, 0, 0, 0);
                        *(v256_u *)(v31 + 56) = v256(0, 0, 0, 0);
                        *(v256_u *)(v31 + 88) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v31 + 120) = 0xffffffff;
                        *(uint16_u *)(v31 + 124) = 0;
                    }
                    v32 = (uint64_t)v28 + v30 * 1808 + v29 * 112;
                    v33 = v32 + ((uint64_t)(v20 >> 5) << 2) + 56;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | ((uint32_t)1 << ((uint8_t)v20 & 0x1f));
                    *(uint8_t *)(v32 + 124) = *(uint8_t *)&local_b8[49] ^ 1;
                }
                *(uint64_u *)local_78 = 0;
                *(uint64_u *)local_c8 = 0;
                sub_140007de0(v15, local_78, local_c8, a1);
                v34 = *(ptr_u *)local_c8;
                if (*(uint8_t *)&local_b8[48] != 1) {
                    v34->f0x65_8 = 1;
                    v35 = *(ptr_u *)local_78;
                    v34->f0x0_32 = v34->f0x0_32 | v35->f0x0_32;
                    v34->f0x4_32 = v34->f0x4_32 | v35->f0x4_32;
                    v34->f0x8_32 = v34->f0x8_32 | v35->f0x8_32;
                    v34->f0xc_32 = v34->f0xc_32 | v35->f0xc_32;
                    v34->f0x10_32 = v34->f0x10_32 | v35->f0x10_32;
                    v34->f0x14_32 = v34->f0x14_32 | v35->f0x14_32;
                    v34->f0x18_32 = v34->f0x18_32 | v35->f0x18_32;
                    v34->f0x1c_32 = v34->f0x1c_32 | v35->f0x1c_32;
                }
                v36 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
                v37 = (uint64_t)(v20 >> 5) << 2;
                v38 = (uint64_t)v34 + v37 + 32;
                v39 = (-(int32_t)(*(uint32_u *)&local_b8[4] != 0x1ffff) & v36) | (*(uint32_u *)v38 & ~((uint32_t)1 << (v20 & 0x1f)));
                *(uint32_u *)v38 = v39;
                v40 = 1;
                v41 = *(uint8_t *)&local_b8[49];
                v34->f0x64_8 = v41;
                if (v41 == 0) {
                    if (v34->f0x20_32 == 0 && v34->f0x24_32 == 0 && v34->f0x28_32 == 0 && v34->f0x2c_32 == 0 && v34->f0x30_32 == 0 && v34->f0x34_32 == 0 && v34->f0x38_32 == 0 && v34->f0x3c_32 == 0 && v34->f0x40_32 == 0 && v34->f0x44_32 == 0 && v34->f0x48_32 == 0 && v34->f0x4c_32 == 0 && v34->f0x50_32 == 0 && v34->f0x54_32 == 0 && v34->f0x58_32 == 0) {
                        v40 = v34->f0x5c_32 != 0;
                    }
                }
                v42 = *(ptr_u *)local_78;
                v42->f0x49_8 = v40;
                v43 = (void *)v42 + v37;
                *(uint32_u *)v43 = *(uint32_u *)v43 | v36;
                v44 = *(v256_u *)local_60;
                v45 = *(uint32_u *)&g_1478a0b44;
                *(uint32_u *)&g_1478a0b44 = v45 + 1;
                *(v256_u *)(g_1478a0b48 + ((uint64_t)v45 << 5)) = v44;
                goto L_b3;
            }
        L_b2:
            sub_14006fc20(*(uint64_u *)&local_b8[24], 0, *(uint64_u *)&local_b8[40]);
            sub_14006fbf0(*(uint64_u *)&local_b8[40], *(uint64_u *)&local_b8[24], *(uint8_t *)&local_b8[18]);
        L_b3:
            if (*(uint32_u *)&g_1478a0b44 != *(uint32_u *)&g_1478a0b40) break;
            return;
        } while (v5 <= v6);
    }
    return;
}
