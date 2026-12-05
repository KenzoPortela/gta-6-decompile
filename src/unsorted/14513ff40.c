#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14513ff40.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140094f60.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017d8b0.h"
#include "unsorted/1402749c0.h"
#include "unsorted/140274ee0.h"
#include "unsorted/140274f60.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/144ee3000.h"

void sub_14513ff40(struct s_14513ff40_0 *a1, uint64_t a2, struct s_144ee3e10_0 *a3)
{
    uint8_t v1, v22, v52;
    uint64_t v2, v5, v6, v13, v16, v17, v23, v24, v25, v27, v28, v30, v31, v33, v34, v35, v38, v40, v41,
        v42, v43, v44, v45, v48, v49, v53, v54, v56, v57;
    struct s_14513ff40_33 *v3;
    uint128_t v4, v12, v20, v21, v29;
    uint32_t v7, v14, v15, v46, v47;
    struct s_14513ff40_35 *v8;
    struct s_14513ff40_36 *v9;
    void *v10, *v26, *v58;
    struct s_14513ff40_37 *v11;
    uint16_t v18, v19, v50, v51, v55;
    struct s_14513ff40_44 *v32;
    struct s_144ee4640_1 *v36;
    struct class_14667b090 *v37;
    struct class_14667b090 *v39;
    uint8_t local_162[58];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint128_t local_c8;

    v1 = a1->f0x1ba_8 & 0x10;
    *(uint64_u *)&local_162[50] = a2;
    *(ptr_u *)&local_162[10] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&local_162[10] + 368);
    *(uint64_u *)&local_162[2] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&local_162[10];
    v4 = *(uint128_u *)((void *)v3 + 96);
    v5 = *(uint64_u *)(v3->f0x0_64 + 1384);
    if (v5 != (uint64_t)class_146535930__vf173) {
        v6 = ((fn_t)v5)(v3, class_146535930__vf173);
    } else {
        v6 = class_146535930__vf173((struct class_146535930 *)v3);
    }
    v7 = *(uint32_u *)(*(uint64_u *)&local_162[2] + 340);
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&local_162[2];
    v9 = *(ptr_u *)&local_162[10];
    v10 = (void *)v8->f0x158_64;
    v11 = (struct s_14513ff40_37 *)v9->f0x1a8_64;
    *(uint64_u *)&local_162[18] = v8->f0x108_64;
    *(ptr_u *)&local_162[42] = v10 + (uint64_t)v7 * 24;
    if ((uint8_t)v6 != 0) {
        *(uint64_u *)&local_162[26] = 0;
        v12 = v_fadd32x4(v_shuffle32x4(v4, v4, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
        do {
            v13 = v11->f0x20_64 + (int64_t)*(int16_u *)(v10 + 8) * 112;
            v14 = *(uint32_u *)(v13 + 12);
            if (v14 == 0) {
                v15 = *(uint32_u *)(v13 + 8);
            } else {
                v15 = v14;
            }
            v16 = v15;
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            v17 = v16 | 0x8255246c00000000;
            sub_144ee3e10(a3, v16 | 0x4410c15b00000000, local_e8);
            *(uint8_t *)local_162 = 0;
            sub_144ee4200(a3, v17, local_162);
            local_f8 = 0;
            sub_144ee3e10(a3, v16 | 0xeb6a847b00000000, &local_f8);
            v18 = *(uint16_u *)(v10 + 12);
            v19 = *(uint16_u *)(v10 + 10);
            if (v18 <= v19) goto continue_b45;
            v20 = v_fmul32x4(v12, *(uint128_u *)local_e8);
            v21 = local_f8;
            v22 = *(uint8_t *)local_162;
            *(uint64_u *)&local_e8[16] = v19;
            *(uint64_u *)&local_e8[24] = (uint16_t)(v18 - v19);
            *(uint64_u *)&local_162[34] = (uint64_t)v19 << 3;
            *(uint8_t *)&local_162[1] = v22;
            v23 = ((uint64_t)v19 << 1) + ((uint64_t)v19 << 2);
            v24 = (uint32_t)v19 << 4;
            v25 = 0;
            for (;;) {
                v26 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_162[2] + 360) + v23) * 5) << 4) + v11->f0x28_64);
                if (*(uint8_t *)&local_162[1] != 0) {
                    sub_140274f60(*(uint64_u *)&local_162[2], 1);
                    v27 = 0;
                    v28 = *(uint64_u *)(*(uint64_u *)&local_162[18] + 136);
                    v29 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    *(uint64_u *)(v28 + v24 + 8) = v27;
                } else {
                    sub_1402749c0(*(uint64_u *)(v9->f0x1a8_64 + 32), &local_c8, *(uint64_u *)&local_162[50], v26);
                    v29 = v_fmul32x4(v20, local_c8);
                    v30 = *(uint64_u *)(*(uint64_u *)&local_162[18] + 136);
                    if (v30 != 0) {
                        v31 = *(uint64_u *)(v26 + 64);
                        *(uint64_u *)(v30 + v24 + 8) = v31;
                    }
                }
                v32 = *(ptr_u *)&local_162[2];
                v33 = v25 << 3;
                v34 = *(uint64_u *)(*(uint64_u *)(v32->f0x108_64 + 112) + *(uint64_u *)&local_162[34] + v33);
                if (v34 != 0) {
                    v35 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v32->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v32->f0x168_64 + v23) * 5) << 4) + 48);
                    if (v34 != v35) goto L_b29;
                }
                sub_140274ee0(v32, (uint32_t)(*(uint64_u *)&local_e8[16] + v25));
                v34 = *(uint64_u *)(*(uint64_u *)(v32->f0x108_64 + 112) + *(uint64_u *)&local_162[34] + v33);
                if (v34 == 0) {
                    v9 = *(ptr_u *)&local_162[10];
                    goto L_b35;
                }
                v35 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v32->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v32->f0x168_64 + v23) * 5) << 4) + 48);
            L_b29:
                v9 = *(ptr_u *)&local_162[10];
                if (v34 != v35) {
                    v36 = *(ptr_u *)(v26 + 48);
                    v37 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_162[18] + 112) + *(uint64_u *)&local_162[34] + v33);
                    local_108 = v12;
                    local_118 = v29;
                    v38 = (uint64_t)v37->vt->vf16;
                    if (v38 != (uint64_t)class_14667bba0__vf16) {
                        if (v38 != (uint64_t)class_14667b290__vf16) {
                            if (v38 != (uint64_t)class_14667b090__vf16) {
                                ((fn_t)v38)(v37, v36, &local_118);
                            } else {
                                class_14667b090__vf16(v37, v36, &local_118);
                            }
                        } else {
                            class_14667b290__vf16((struct class_14667b290 *)v37, v36, &local_118, &local_108);
                        }
                    } else {
                        class_14667bba0__vf16((struct class_14667bba0 *)v37, v36, &local_118, &local_108);
                    }
                    v39 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_162[18] + 112) + *(uint64_u *)&local_162[34] + v33);
                    local_128 = v_fadd32x4(v21, *(uint128_u *)((void *)v36 + 64));
                    v40 = (uint64_t)v39->vt->vf4;
                    if (v40 != (uint64_t)class_14667bba0__vf4) {
                        if (v40 != (uint64_t)class_14667b290__vf4) {
                            if (v40 != (uint64_t)class_14667b090__vf4) {
                                v41 = ((fn_t)v40)(v39, &local_128);
                                *(uint64_u *)&local_162[26] = (v41 & 0xffffffffffffff00) | 1;
                            } else {
                                ((uint128_t (*)(FD_ANYARGS))class_14667b090__vf4)(v39, &local_128,   &v42);
                                *(uint64_u *)&local_162[26] = (v42 & 0xffffffffffffff00) | 1;
                            }
                        } else {
                            ((uint128_t (*)(FD_ANYARGS))class_14667b290__vf4)((struct class_14667b290 *)v39, &local_128,   &v43);
                            *(uint64_u *)&local_162[26] = (v43 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        ((uint128_t (*)(FD_ANYARGS))class_14667bba0__vf4)((struct class_14667bba0 *)v39, &local_128,   &v44);
                        *(uint64_u *)&local_162[26] = (v44 & 0xffffffffffffff00) | 1;
                    }
                }
            L_b35:
                v25 = v25 + 1;
                if (*(uint16_u *)&local_e8[24] == (uint16_t)v25) break;
                v23 = v23 + 6;
                v24 = v24 + 16;
            }
        continue_b45:
            v10 = v10 + 24;
        } while ((uint64_t)v10 != *(uint64_u *)&local_162[42]);
        if ((*(uint8_t *)&local_162[26] & 1) != 0) {
            sub_1402b3bd0(*(uint64_u *)&local_162[10], 0);
        }
    } else {
        do {
            v45 = v11->f0x20_64 + (int64_t)*(int16_u *)(v10 + 8) * 112;
            v46 = *(uint32_u *)(v45 + 12);
            if (v46 == 0) {
                v47 = *(uint32_u *)(v45 + 8);
            } else {
                v47 = v46;
            }
            v48 = v47;
            v49 = v48 | 0x8255246c00000000;
            sub_144ee3e10(a3, v48 | 0x4410c15b00000000, local_e8);
            *(uint8_t *)local_162 = 0;
            sub_144ee4200(a3, v49, local_162);
            sub_144ee3e10(a3, v48 | 0xeb6a847b00000000, &local_f8);
            v50 = *(uint16_u *)(v10 + 12);
            v51 = *(uint16_u *)(v10 + 10);
            if (v50 <= v51) goto continue_b16;
            v52 = *(uint8_t *)local_162;
            v53 = (uint64_t)((uint32_t)v51 << 1) * 3;
            v54 = (uint64_t)((uint32_t)v51 << 4) | 8;
            v55 = v50 - (uint32_t)v51;
            do {
                if (v52 != 0) {
                    sub_140274f60(*(uint64_u *)&local_162[2], 1);
                    v56 = 0;
                    v57 = *(uint64_u *)(*(uint64_u *)&local_162[18] + 136);
                } else {
                    v58 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_162[2] + 360) + v53) * 5) << 4) + v11->f0x28_64);
                    sub_1402749c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_162[10] + 424) + 32), &local_c8, *(uint64_u *)&local_162[50], v58);
                    v57 = *(uint64_u *)(*(uint64_u *)&local_162[18] + 136);
                    if (v57 == 0) goto continue_b15;
                    v56 = *(uint64_u *)(v58 + 64);
                }
                *(uint64_u *)(v57 + v54) = v56;
            continue_b15:
                v53 = v53 + 6;
                v54 = v54 + 16;
                v55 = v55 - 1;
            } while (v55 != 0);
        continue_b16:
            v10 = v10 + 24;
        } while ((uint64_t)v10 != *(uint64_u *)&local_162[42]);
    }
    return;
}
