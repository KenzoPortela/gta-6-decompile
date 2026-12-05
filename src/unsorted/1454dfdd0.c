#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454dfdd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140457ea0.h"
#include "unsorted/14050ce60.h"
#include "unsorted/140c485f0.h"
#include "unsorted/140ef09d0.h"
#include "unsorted/140fb7df0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_1454dfdd0(struct s_1454dfdd0_0 *a1)
{
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v11, v17, v20, v23, v28, v29, v31, v33, v34, v35, v36, v49, v50, v53, v58, v59, v63,
        v65, v66, v67, v68;
    struct s_144fa0de0_2 *v2;
    struct s_1454dfdd0_35 *v3;
    uint32_t v4, v5, v7, v21, v27, v32, v37, v39, v40, v42, v51, v61, v64, v69, v70;
    void *v6, *v8, *v9, *v10, *v41, *v43, *v44;
    uint128_t v12, v13, v14, v30, v48, v57;
    float v15, v16;
    uint8_t v18, v19, v26, v46, v56, v60, v62;
    bool v22, v52;
    v256_t v24, v55;
    uint16_t v25, v54;
    struct s_1454dfdd0_36 *v38;
    struct s_144fa0c80_0 *v45;
    struct s_144fa0de0_2 *v47;
    uint8_t local_4438[48];
    uint8_t local_4408[36];
    uint8_t local_43d8[82];
    uint8_t local_4378[16];
    uint128_t local_4368;
    uint128_t local_4358;
    uint8_t local_4348[64];
    uint128_t local_4308;
    uint8_t local_42f8[16];
    uint8_t local_42e8[16904];
    uint8_t local_d8[36];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)local_4408 = 0;
    }
    v1 = sub_14050e120(local_4408, &g_148765ae8);
    v2 = (struct s_144fa0de0_2 *)a1->f0x8_64;
    v3 = *(ptr_u *)&g_148766388;
    *(ptr_u *)&local_4438[40] = v2;
    if (v3 != NULL) {
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            v1 = v4;
        } else {
            v5 = 0;
            v1 = v4;
            do {
                v6 = (void *)v3->f0x0_64;
                v7 = v5 & 0x1ffff;
                if (((v6 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b7;
                v8 = v6 + v7 * v3->f0x8_32;
                v9 = v8 + 16;
                v10 = *(ptr_u *)v9;
                if (v10 == NULL) goto continue_b7;
                if (v2 == NULL) {
                    *(v256_u *)&local_43d8[21] = v256(0, 0, 0, 0);
                    *(v256_u *)local_43d8 = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_43d8[80] = 0;
                    *(uint128_t *)&local_43d8[64] = 0;
                    v11 = (uint64_t)local_43d8;
                    v2 = NULL;
                } else {
                    local_4358 = *(uint128_t *)((void *)v2 + 112);
                    sub_144dc3790(&local_4358, local_42f8);
                    local_4368 = *(uint128_t *)(v10 + 112);
                    sub_144dc3790(&local_4368, local_4348);
                    v12 = v_fsub32x4(*(uint128_t *)local_42f8, *(uint128_u *)local_4348);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    v16 = as_f32(rsqrtss(as_u32(v15)));
                    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15)) > 200.0f) {
                        *(uint8_t *)(v8 + 187) = 0;
                        *(uint16_u *)(v8 + 185) = 0;
                        goto L_b24;
                    }
                    *(v256_u *)&local_43d8[21] = v256(0, 0, 0, 0);
                    *(v256_u *)local_43d8 = v256(0, 0, 0, 0);
                    *(uint128_t *)&local_43d8[64] = 0;
                    *(uint16_u *)&local_43d8[80] = 0;
                    v11 = (uint64_t)local_43d8;
                }
                sub_140fb7f90(v11, local_4408, v8, v2);
                v17 = *(uint64_u *)v9;
                *(uint64_u *)local_42f8 = 96;
                *(uint64_u *)&local_42e8[16896] = 0;
                v18 = (uint8_t)rbx & 0xf;
                v19 = (uint8_t)rdi & 0xfb;
                *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_d8[32] = 0xbf800000;
                v20 = *(uint32_u *)&local_42f8[4];
                for (;;) {
                    if ((uint32_t)v20 == 96) break;
                    v21 = *(uint32_u *)&local_42f8[4];
                    v22 = (uint32_t)v20 == v21;
                    *(uint32_u *)&local_42f8[4] = v22 ? (uint32_t)(v20 + 1) : v21;
                    v23 = v22 ? v20 : (uint64_t)v21;
                    if ((uint32_t)v20 == v21) {
                        v24 = *(v256_u *)&local_4348[24];
                        v25 = *(uint16_u *)local_4378;
                        v26 = *(uint8_t *)&local_4378[2];
                        v27 = *(uint32_u *)&local_4408[32];
                        v28 = (uint64_t)local_d8 + (uint64_t)(uint32_t)v23 * 176;
                        *(uint64_u *)(v28 - 0x4210) = v17;
                        *(uint128_u *)(v28 - 0x4208) = 0;
                        *(uint64_u *)(v28 - 0x41f8) = 0;
                        *(uint64_u *)(v28 - 0x41f0) = 0x10001ffff;
                        *(uint32_u *)(v28 - 0x41e8) = 0;
                        *(uint8_t *)(v28 - 0x41e4) = 0;
                        *(uint16_u *)(v28 - 0x41e3) = v25;
                        *(uint8_t *)(v28 - 0x41e1) = v26;
                        *(uint64_u *)(v28 - 0x41e0) = 0x1ffff0001ffff;
                        v29 = *(uint64_u *)&local_4348[56];
                        *(v256_u *)(v28 - 0x41d8) = v24;
                        v30 = *(uint128_t *)&local_4408[16];
                        *(uint64_u *)(v28 - 0x41b8) = v29;
                        *(uint32_u *)(v28 - 0x41b0) = 0;
                        *(uint64_u *)(v28 - 0x41a8) = 0xffffffff00000000;
                        *(uint32_u *)(v28 - 0x4190) = v27;
                        *(uint128_t *)(v28 - 0x41a0) = v30;
                        *(uint64_u *)(v28 - 0x418c) = 0xbf80000000000000;
                        *(uint32_u *)(v28 - 0x4184) = 0;
                        *(uint8_t *)(v28 - 0x4180) = v18;
                        *(uint8_t *)(v28 - 0x417f) = v19;
                        *(uint128_u *)(v28 - 0x4178) = 0;
                        *(uint16_u *)(v28 - 0x4168) = 0;
                        break;
                    }
                    v20 = v23;
                }
                *(uint64_u *)&local_42e8[16896] = 0;
                v31 = sub_140fb7df0(local_43d8, local_42f8, 1);
                *(uint8_t *)(v8 + 184) = 1;
                if ((uint8_t)v31 != 2) {
                    *(uint8_t *)(v8 + 187) = v31;
                    *(uint8_t *)(v8 + 185) = *(uint8_t *)&local_42e8[144] >> 7;
                    *(uint8_t *)(v8 + 186) = (*(uint8_t *)&local_42e8[144] >> 6) & 1;
                }
                v32 = *(uint32_u *)&local_42f8[4];
                if (v32 != 0) {
                    v33 = 0;
                    do {
                        v34 = (uint64_t)local_4438 + v33;
                        *(uint32_u *)(v34 + 492) = 0;
                        v35 = v34 + 496;
                        v36 = *(uint64_u *)v35;
                        if (v36 != 0) {
                            sub_144d9c130(v36);
                        }
                        *(uint32_u *)(v34 + 488) = 0;
                        *(uint64_u *)v35 = 0;
                        v33 = v33 + 176;
                    } while ((uint64_t)v32 * 176 != v33);
                }
                *(uint32_u *)&local_42f8[4] = 0;
                v2 = *(ptr_u *)&local_4438[40];
                rdi = (rdi & 0xffffffffffffff00) | v19;
                rbx = (rbx & 0xffffffffffffff00) | v18;
            L_b24:
                sub_140fb7e10(v8);
                sub_140fb7e80(v8);
                v1 = v3->f0xc_32;
            continue_b7:
                v37 = v5 + 1;
                v5 = v37;
            } while (v5 < (uint32_t)v1);
        }
    }
    v38 = *(ptr_u *)&g_148766390;
    if (v38 == NULL) {
        return v1;
    }
    if (v38->f0xc_32 == 0) {
        return v1;
    }
    v39 = *(uint32_u *)local_4408;
    v40 = 0;
    do {
        v41 = (void *)v38->f0x0_64;
        v42 = v40 & 0x1ffff;
        if (((v41 == NULL) | ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v42 << 2)) & v38->f0x30_32) != 0)) != 0) {
            v1 = v42;
            goto continue_b30;
        }
        v43 = v41 + v42 * v38->f0x8_32;
        v44 = v43 + 16;
        v45 = *(ptr_u *)v44;
        if (v45 == NULL) {
            v46 = *(uint8_t *)(v43 + 216);
            local_4308 = *(uint128_t *)(v43 + 192);
            v1 = sub_140c48d00(&local_4308, v46);
            if ((uint8_t)v1 == 0) {
                sub_140004b40(&g_1499aaa48);
                VCALL(v43, 0)(v43, 1);
                v1 = sub_144d9dab0(&g_1499aaa48);
            }
        } else {
            v47 = *(ptr_u *)&local_4438[40];
            *(uint128_t *)&local_43d8[32] = 0;
            *(uint64_u *)&local_43d8[45] = 0;
            *(uint128_t *)&local_43d8[64] = 0;
            *(uint16_u *)&local_43d8[80] = 0;
            *(uint128_t *)local_4378 = 0;
            *(ptr_u *)local_43d8 = v47;
            *(ptr_u *)&local_43d8[8] = v45;
            sub_144fa0c80(v45, local_4378, v47, 0);
            v48 = *(uint128_t *)local_4378;
            *(uint8_t *)&local_4438[35] = *(uint8_t *)&local_4438[35] & 0xf;
            *(uint8_t *)&local_4438[36] = *(uint8_t *)&local_4438[36] & 0xfb;
            *(uint128_t *)&local_43d8[16] = v48;
            *(uint8_t *)&local_43d8[32] = (uint8_t)(v39 >> 23) & 1;
            *(uint8_t *)&local_43d8[35] = (uint8_t)(v39 >> 27) & 1;
            *(uint8_t *)&local_43d8[37] = 1;
            *(uint16_u *)&local_43d8[41] = 1;
            v49 = *(uint64_u *)v44;
            *(uint64_u *)local_42f8 = 96;
            *(uint64_u *)&local_42e8[16896] = 0;
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_d8[32] = 0xbf800000;
            v50 = *(uint32_u *)&local_42f8[4];
            for (;;) {
                if ((uint32_t)v50 == 96) break;
                v51 = *(uint32_u *)&local_42f8[4];
                v52 = (uint32_t)v50 == v51;
                *(uint32_u *)&local_42f8[4] = v52 ? (uint32_t)(v50 + 1) : v51;
                v53 = v52 ? v50 : (uint64_t)v51;
                if ((uint32_t)v50 == v51) {
                    v54 = *(uint16_u *)&local_4438[37];
                    v55 = *(v256_u *)&local_4348[24];
                    v56 = *(uint8_t *)&local_4438[39];
                    v57 = *(uint128_t *)&local_4408[16];
                    v58 = (uint64_t)local_42e8 + (uint64_t)(uint32_t)v53 * 176;
                    *(uint64_u *)v58 = v49;
                    *(uint128_u *)(v58 + 8) = 0;
                    *(uint64_u *)(v58 + 24) = 0;
                    *(uint64_u *)(v58 + 32) = 0x10001ffff;
                    *(uint8_t *)(v58 + 44) = 0;
                    *(uint32_u *)(v58 + 40) = 0;
                    *(uint16_u *)(v58 + 45) = v54;
                    v59 = *(uint64_u *)&local_4348[56];
                    *(uint8_t *)(v58 + 47) = v56;
                    *(uint64_u *)(v58 + 48) = 0x1ffff0001ffff;
                    v60 = *(uint8_t *)&local_4438[35];
                    *(v256_u *)(v58 + 56) = v55;
                    *(uint64_u *)(v58 + 88) = v59;
                    *(uint32_u *)(v58 + 96) = 0;
                    *(uint64_u *)(v58 + 104) = 0xffffffff00000000;
                    v61 = *(uint32_u *)&local_4408[32];
                    *(uint128_t *)(v58 + 112) = v57;
                    *(uint32_u *)(v58 + 128) = v61;
                    v62 = *(uint8_t *)&local_4438[36];
                    *(uint64_u *)(v58 + 132) = 0xbf80000000000000;
                    *(uint32_u *)(v58 + 140) = 0;
                    *(uint8_t *)(v58 + 144) = v60;
                    *(uint8_t *)(v58 + 145) = v62;
                    *(uint128_u *)(v58 + 152) = 0;
                    *(uint16_u *)(v58 + 168) = 0;
                    break;
                }
                v50 = v53;
            }
            *(uint64_u *)&local_42e8[16896] = 0;
            v63 = sub_140fb7df0(local_43d8, local_42f8, 1);
            *(uint8_t *)(v43 + 184) = 1;
            if ((uint8_t)v63 != 2) {
                *(uint8_t *)(v43 + 187) = v63;
                *(uint8_t *)(v43 + 185) = *(uint8_t *)&local_42e8[144] >> 7;
                *(uint8_t *)(v43 + 186) = (*(uint8_t *)&local_42e8[144] >> 6) & 1;
            }
            v64 = *(uint32_u *)&local_42f8[4];
            if (v64 != 0) {
                v65 = 0;
                do {
                    v66 = (uint64_t)local_4438 + v65;
                    *(uint32_u *)(v66 + 492) = 0;
                    v67 = v66 + 496;
                    v68 = *(uint64_u *)v67;
                    if (v68 != 0) {
                        sub_144d9c130(v68);
                    }
                    *(uint32_u *)(v66 + 488) = 0;
                    *(uint64_u *)v67 = 0;
                    v65 = v65 + 176;
                } while ((uint64_t)v64 * 176 != v65);
            }
            v69 = *(uint32_u *)&local_42f8[4];
            *(uint32_u *)&local_42f8[4] = 0;
            v1 = v69;
        }
    continue_b30:
        v70 = v40 + 1;
        v40 = v70;
    } while (v40 < v38->f0xc_32);
    return v1;
}
