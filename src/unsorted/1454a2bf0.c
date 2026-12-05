#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a2bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140c4e990.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140cba630.h"
#include "unsorted/141fc6b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145476f20.h"
#include "unsorted/1455db8cc.h"

struct s_1454a2bf0_0 *sub_1454a2bf0(struct s_1454a2bf0_0 *a1, struct s_1454a2bf0_1 *a2)
{
    void *v1, *v12, *v13, *v14, *v16, *v30, *v33, *v34, *v39, *v43, *v44, *v45, *v47, *v49, *v50, *v52,
        *v53;
    uint32_t v2, v3, v5, v6, v17, v18, v19, v29, v36, v37, v41, v46, v48;
    uint64_t v4, v8, v11, v15, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32, v35, v38, v42, v51;
    struct s_1454a2bf0_35 *v7, *v10;
    struct s_1454a2bf0_36 *v9;
    uint128_t v40;
    uint64_t local_68;
    uint64_t local_60;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    v1 = (void *)a1 + 24;
    *(uint128_u *)v1 = 0;
    sub_140c4eb90(v1, (void *)a2 + 24);
    *(uint128_u *)&a1->f0x28_32 = 0;
    v2 = a2->f0x2c_32;
    v3 = a2->f0x28_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_140cc13b0((void *)a1 + 40, v2);
        memcpy(a1->f0x30_64, a2->f0x30_64, (uint64_t)a2->f0x2c_32 << 3);
        v4 = a1->f0x30_64;
        a1->f0x28_64 = a2->f0x28_64;
        a2->f0x28_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x28_32 = v3;
        a1->f0x2c_32 = v2;
        a2->f0x2c_32 = 0;
    }
    a1->f0x30_64 = 0;
    a1->f0x30_64 = a2->f0x30_64;
    a2->f0x30_64 = 0;
    a2->f0x28_32 = 0;
    *(uint128_u *)&a1->f0x38_64 = 0;
    v5 = a2->f0x3c_32;
    if (v5 != 0 && a2->f0x38_32 == 0) {
        sub_141fc6b90((void *)a1 + 56, v5);
        v6 = a2->f0x3c_32;
        if (v6 != 0) {
            v7 = (struct s_1454a2bf0_35 *)a2->f0x40_64;
            v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
            v9 = (struct s_1454a2bf0_36 *)a1->f0x40_64;
            v10 = v7;
            v11 = v8;
            do {
                if (v9 != NULL) {
                    v9->f0x8_64 = (uint64_t)v9 + 16;
                    v9->f0x0_64 = 1;
                    sub_145476f20(v9, v10);
                    v9->f0x28_64 = v10->f0x28_64;
                }
                v9 = (void *)v9 + 48;
                v10 = (void *)v10 + 48;
                v11 = v11 - 48;
            } while (v11 != 0);
            v12 = (void *)v7 + 16;
            do {
                v13 = v12 - 8;
                v14 = *(ptr_u *)v13;
                *(uint32_u *)(v12 - 12) = 0;
                if (((v14 == NULL) | (v12 == v14)) == 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v12 - 16) = 1;
                *(uint64_u *)v13 = 0;
                v12 = v12 + 48;
                v8 = v8 - 48;
            } while (v8 != 0);
        }
    }
    a1->f0x38_64 = a2->f0x38_64;
    a2->f0x38_64 = 0;
    v15 = a1->f0x40_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = (void *)a1 + 80;
    a1->f0x40_64 = 0;
    a1->f0x40_64 = a2->f0x40_64;
    a2->f0x40_64 = 0;
    a2->f0x38_32 = 0;
    a1->f0x48_8 = a2->f0x48_8;
    *(uint128_u *)v16 = 0;
    sub_140c4eb90(v16, (void *)a2 + 80);
    *(uint128_u *)&a1->f0x60_32 = 0;
    v17 = a2->f0x64_32;
    v18 = a2->f0x60_32;
    if ((((v18 & 0xfffffff) == 0) & (v17 != 0)) != 1) {
        a1->f0x60_32 = v18;
        a1->f0x64_32 = v17;
        a2->f0x64_32 = 0;
        a1->f0x68_64 = a2->f0x68_64;
        a2->f0x68_64 = 0;
        a2->f0x60_32 = 0;
    } else {
        if (v17 < 14) {
            v19 = 1;
        } else {
            v20 = mulhi_u64((uint64_t)v17 * 100 + 86, 0x2f149902f149903) - 1;
            v21 = (v20 >> 1) | v20;
            v22 = (v21 >> 2) | v21;
            v23 = (v22 >> 4) | v22;
            v24 = (v23 >> 8) | v23;
            v25 = (v24 >> 16) | v24;
            v19 = (((v25 >> 32) | v25) + 1) >> 4;
        }
        v26 = (uint64_t)v19 * 400;
        v27 = sub_144d9c140(16, v26);
        a1->f0x68_64 = v27;
        if (v27 == 0) {
            __trap("bp");
        }
        a1->f0x60_32 = v19;
        v28 = 0;
        do {
            *(uint64_u *)(v27 + v28) = 0x8080808080808080;
            *(uint64_u *)((void *)(v27 + v28) + 8) = 0x8080808080808080;
            v28 = v28 + 400;
        } while (v26 != v28);
        v29 = a2->f0x60_32;
        local_68 = (uint64_t)a2;
        if (v29 != 0) {
            v30 = (void *)a2->f0x68_64;
            v31 = (uint64_t)v29 * 400 + (uint64_t)v30;
            local_60 = v31;
            do {
                v32 = 0;
                do {
                    v33 = v30 + v32;
                    if (sub_overflow_s8(0, *(uint8_t *)v33)) goto continue_b16;
                    v34 = (void *)a1->f0x68_64;
                    v35 = (uint64_t)v30 + 16 + v32 * 24;
                    v36 = *(uint32_u *)v35;
                    v37 = a1->f0x60_32 - 1;
                    v38 = (v36 >> 7) & v37;
                    for (;;) {
                        v39 = v34 + v38 * 400;
                        v40 = *(uint128_t *)v39;
                        v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                        if (v41 != 0) break;
                        v38 = ((uint32_t)v38 + 1) & v37;
                    }
                    v42 = ctz32(v41);
                    *(uint8_t *)(v39 + v42) = (uint8_t)v36 & 0x7f;
                    v43 = v39 + v42 * 24;
                    *(uint32_u *)(v43 + 16) = *(uint32_u *)v35;
                    v44 = v43 + 24;
                    *(uint128_u *)v44 = 0;
                    v45 = (void *)(v35 + 12);
                    v46 = *(uint32_u *)v45;
                    v47 = (void *)(v35 + 8);
                    v48 = *(uint32_u *)v47;
                    if (((v48 != 0) | (v46 == 0)) == 1) {
                        *(uint32_u *)v44 = v48;
                        *(uint32_u *)(v43 + 28) = v46;
                        *(uint32_u *)v45 = 0;
                    } else {
                        v49 = (void *)sub_144d9c140(4, (uint64_t)v46 << 2);
                        v50 = v43 + 32;
                        *(ptr_u *)v50 = v49;
                        if (v49 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v44 = v46;
                        memcpy(v49, *(uint64_u *)(v35 + 16), (uint64_t)*(uint32_u *)v45 << 2);
                        v51 = *(uint64_u *)v50;
                        *(uint64_u *)v44 = *(uint64_u *)v47;
                        *(uint64_u *)v47 = 0;
                        if (v51 != 0) {
                            sub_144d9c130(v51);
                        }
                    }
                    v52 = v43 + 32;
                    *(uint64_u *)v52 = 0;
                    *(uint64_u *)v52 = *(uint64_u *)(v35 + 16);
                    *(uint8_t *)v33 = 128;
                    *(uint128_u *)v47 = 0;
                continue_b16:
                    v32 = v32 + 1;
                } while (v32 != 16);
                v30 = v30 + 400;
            } while ((uint64_t)v30 != v31);
        }
        a1->f0x64_32 = a2->f0x64_32;
        a2->f0x64_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = (void *)a1 + 112;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x90_64 = 0;
        *(v256_u *)v53 = v256(0, 0, 0, 0);
    }
    a1->f0x90_64 = a2->f0x90_64;
    *(v256_u *)v53 = *(v256_u *)((void *)a2 + 112);
    return a1;
}
