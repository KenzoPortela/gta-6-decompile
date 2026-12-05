#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b2bcc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14015d3a0.h"
#include "unsorted/14015d4d0.h"
#include "unsorted/1404e0560.h"
#include "unsorted/1413b2770.h"
#include "unsorted/1413b3550.h"
#include "unsorted/1419ad680.h"
#include "unsorted/141a28e20.h"
#include "unsorted/1420b1f50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14546b690.h"
#include "unsorted/145d96750.h"

int32_t sub_141b2bcc0(struct s_141b2bcc0_0 *a1, struct s_141b2bcc0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_141b2bcc0_32 *v1;
    struct s_141b2bcc0_33 *v2;
    uint32_t v3, v48, v50, v53;
    struct s_141b2bcc0_34 *v4;
    struct s_141b2bcc0_35 *v5;
    uint16_t v6, v11, v13, v32, v40;
    void *v7, *v9, *v12, *v21, *v30, *v33, *v36, *v38, *v41, *v44, *v46, *v51, *v54, *v55;
    uint64_t v8, v10, v16, v17, v19, v20, v29, v31, v34, v35, v37, v39, v42, v43, v45, v47, v52;
    v256_t v14, v15, v18, v22, v23, v24, v25, v26, v28;
    uint128_t v27;
    struct s_141a28e20_0 *v49;
    struct s_141b2bcc0_37 *v56;
    uint8_t v57;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_10c[4];
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[88];

    v1 = (struct s_141b2bcc0_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_141b2bcc0_32 *)sub_145d97620(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 == NULL) {
            return 1;
        }
    }
    v2 = (struct s_141b2bcc0_33 *)v1->f0xb0_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 4)) != 1) {
        return 2;
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144dc3fc0(v3) != 0) {
        return 4;
    }
    v4 = (struct s_141b2bcc0_34 *)sub_144dc3fe0(v3);
    if (v4 == NULL) {
        v4 = (struct s_141b2bcc0_34 *)sub_145d97690(*(uint64_u *)&g_14ab56e30, a2);
        if (v4 == NULL) {
            return 5;
        }
    }
    if (v4->f0x40_64 != 0) {
        return 10;
    }
    local_118 = (uint64_t)a2;
    *(ptr_u *)&local_f0[72] = a1;
    *(ptr_u *)&local_f0[80] = v4;
    v5 = (struct s_141b2bcc0_35 *)sub_1413b2eb0(v2);
    *(uint32_u *)local_f0 = v5->f0x0_32;
    *(uint64_u *)&local_f0[8] = 0;
    *(uint32_u *)&local_f0[16] = 0;
    v6 = v5->f0x10_16;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        *(uint16_u *)&local_f0[16] = v6;
        *(uint16_u *)&local_f0[18] = v6;
        v8 = (uint32_t)v6 << 2;
        v7 = (void *)sub_144d9c140(4, v8);
        *(ptr_u *)&local_f0[8] = v7;
        v9 = (void *)v5->f0x8_64;
        v10 = 0;
        do {
            *(uint32_u *)(v7 + v10) = *(uint32_u *)(v9 + v10);
            v10 = v10 + 4;
        } while (v8 != v10);
    }
    *(uint64_u *)&local_f0[24] = 0;
    *(uint32_u *)&local_f0[32] = 0;
    *(uint32_u *)local_10c = a3;
    local_108 = v6;
    v11 = v5->f0x20_16;
    *(uint64_u *)local_f8 = v11;
    if (v11 == 0) {
        v12 = NULL;
        v13 = v6;
    } else {
        *(uint16_u *)&local_f0[32] = v11;
        *(ptr_u *)local_120 = v5;
        *(uint16_u *)&local_f0[34] = v11;
        v12 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v15 = v_eq32x8(v14, v14);
        v16 = (uint64_t)v11 + 0x3fffffffffffffff;
        v17 = v16 & 0x3fffffffffffffff;
        v18 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v19 = 0;
        v20 = 0;
        do {
            v21 = v12 + v19;
            v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
            v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v21 + 24), (uint128_t)((uint64_t)v21 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v21 + 16), (uint128_t)((uint64_t)v21 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v21 + 8), (uint128_t)((uint64_t)v21 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)((uint64_t)v21 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v15);
            v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v15);
            v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v20,   v12,   0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
            v20 = v20 + 8;
            v19 = v19 + 32;
        } while (v17 - ((uint32_t)v16 & 7) + 8 != v20);
        v5 = *(ptr_u *)local_120;
        *(ptr_u *)&local_f0[24] = v12;
        v29 = (uint32_t)*(uint64_u *)local_f8 << 2;
        v30 = (void *)v5->f0x18_64;
        v31 = 0;
        do {
            *(uint32_u *)(v12 + v31) = *(uint32_u *)(v30 + v31);
            v31 = v31 + 4;
        } while (v29 != v31);
        v13 = local_108;
    }
    *(uint64_u *)&local_f0[40] = 0;
    *(uint32_u *)&local_f0[48] = 0;
    v32 = v5->f0x30_16;
    *(uint64_u *)local_120 = v32;
    if (v32 == 0) {
        v33 = NULL;
    } else {
        v34 = (uint64_t)v32 << 3;
        *(uint16_u *)&local_f0[48] = v32;
        *(uint16_u *)&local_f0[50] = v32;
        v33 = (void *)sub_144d9c140(8, v34);
        v35 = 0;
        do {
            v36 = v33 + v35;
            if (v36 != NULL) {
                *(uint64_u *)v36 = 0;
            }
            v35 = v35 + 8;
        } while (v34 != v35);
        *(ptr_u *)&local_f0[40] = v33;
        v37 = (uint32_t)*(uint64_u *)local_120 << 3;
        v38 = (void *)v5->f0x28_64;
        v39 = 0;
        do {
            *(uint64_u *)(v33 + v39) = *(uint64_u *)(v38 + v39);
            v39 = v39 + 8;
        } while (v37 != v39);
    }
    *(uint64_u *)&local_f0[56] = 0;
    *(uint32_u *)&local_f0[64] = 0;
    v40 = v5->f0x40_16;
    *(uint64_u *)local_100 = v40;
    if (v40 == 0) {
        v41 = NULL;
    } else {
        v42 = (uint64_t)v40 << 3;
        *(uint16_u *)&local_f0[64] = v40;
        *(uint16_u *)&local_f0[66] = v40;
        v41 = (void *)sub_144d9c140(8, v42);
        v43 = 0;
        do {
            v44 = v41 + v43;
            if (v44 != NULL) {
                *(uint64_u *)v44 = 0;
            }
            v43 = v43 + 8;
        } while (v42 != v43);
        *(ptr_u *)&local_f0[56] = v41;
        v45 = (uint32_t)*(uint64_u *)local_100 << 3;
        v46 = (void *)v5->f0x38_64;
        v47 = 0;
        do {
            *(uint64_u *)(v41 + v47) = *(uint64_u *)(v46 + v47);
            v47 = v47 + 8;
        } while (v45 != v47);
        v13 = local_108;
    }
    if ((uint8_t)sub_1413b3550(local_118, local_f0, 0) == 0) {
        v48 = 6;
    } else {
        if (v2->f0xaa2_8 == 0) {
            v49 = (struct s_141a28e20_0 *)sub_144eb3780(*(uint32_u *)(local_118 + 156));
            if (v49 != NULL) {
                if ((uint8_t)sub_141a28e20(v49, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                    v48 = 9;
                    goto L_b54;
                }
            }
        }
        if (a4 == -1) {
            v50 = v2->f0xd00_32;
            if (v50 == 0) {
                v48 = 7;
                goto L_b54;
            }
            v51 = (void *)v2 + 136;
            v52 = 0;
            while (*(uint64_u *)v51 != 0) {
                v52 = v52 + 1;
                if (v50 == v52) {
                    v48 = 7;
                    goto L_b54;
                }
                v51 = v51 + 144;
            }
            v53 = v50;
        } else {
            v52 = a4;
            v53 = v2->f0xd00_32;
        }
        if ((uint32_t)v52 >= v53) {
            v48 = 7;
        } else {
            v54 = (void *)v2 + (uint64_t)(uint32_t)v52 * 144;
            v55 = v54 + 136;
            if (*(uint64_u *)v55 != 0) {
                v48 = 8;
            } else {
                if ((*(uint8_t *)local_10c & 1) != 0) {
                    *(uint8_t *)(v54 + 144) = 1;
                }
                sub_14546b690(v55, local_118);
                v56 = *(ptr_u *)&local_f0[80];
                sub_14015d4d0(v56);
                sub_1420b1f50(v56, *(uint64_u *)&local_f0[72]);
                v57 = a5;
                v56->f0xa0_8 = 1;
                v56->f0xb0_32 = v52;
                v56->f0xb6_8 = v57;
                v56->f0xb5_8 = v57;
                v48 = 0;
            }
        }
    }
L_b54:
    if (((v41 == NULL) | (*(uint16_u *)local_100 == 0)) == 0) {
        sub_144d9c130(v41);
    }
    if (((v33 == NULL) | (*(uint16_u *)local_120 == 0)) == 0) {
        sub_144d9c130(v33);
    }
    if (((v12 == NULL) | (*(uint16_u *)local_f8 == 0)) == 0) {
        sub_144d9c130(v12);
    }
    if (((v7 == NULL) | (v13 == 0)) != 0) {
        return v48;
    }
    sub_144d9c130(v7);
    return v48;
}
