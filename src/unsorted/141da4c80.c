#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da4c80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140ba5190.h"
#include "unsorted/140be9b10.h"
#include "unsorted/141422d40.h"
#include "unsorted/141549ce0.h"
#include "unsorted/1416db5a0.h"
#include "unsorted/141da5030.h"
#include "unsorted/142837b90.h"
#include "unsorted/1440f8090.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/145069ef0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/145b2f6a0.h"

uint64_t sub_141da4c80(struct s_141da4c80_0 *a1, struct s_141da4c80_1 *a2)
{
    struct s_141da4c80_1 *v1;
    struct s_141da4c80_32 *v2, *v13;
    struct s_141da4c80_33 *v3;
    struct s_141da4c80_34 *v4;
    struct s_14073f790_0 *v5;
    void *v6;
    uint8_t v7, v8, v9, v10, v11, v12;
    struct s_141da4c80_36 *v14;
    struct s_141da4c80_37 *v15;
    uint64_t v16;
    uint128_t v17, v20, v21, v22, v23, v24;
    struct s_141da4c80_38 *v18;
    uint32_t v19, v27, v28;
    float v25, v26;
    uint8_t local_d0[35];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 != NULL) {
        v1 = a2->f0x30_8 == 3 ? a2 : NULL;
    } else {
        v1 = NULL;
    }
    v2 = (struct s_141da4c80_32 *)a1->f0x8_64;
    v3 = (struct s_141da4c80_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_141da4c80_34 *)v3->f0x10c0_64;
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141da4c80_33 *)v4->f0x10_64;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v5 = *(ptr_u *)((void *)v3 + 24);
    v3 = (struct s_141da4c80_33 *)sub_145069ef0(v5);
    if (v3 != NULL) {
        if (*(uint8_t *)((void *)v3 + 216) == 0) {
            v6 = (void *)a1 + 41;
            v7 = 0;
        } else {
            v3 = (struct s_141da4c80_33 *)sub_141da5030(v5);
            v7 = (uint8_t)(uint64_t)v3;
            if ((uint8_t)(uint64_t)v3 == 0 || a1->f0x29_8 != 0) {
                v6 = (void *)a1 + 41;
            } else {
                v3 = (struct s_141da4c80_33 *)sub_141549ce0(v5);
                if (v3 != NULL && *(uint8_t *)((void *)v3 + 48) == 3) {
                    v1 = (struct s_141da4c80_1 *)v3;
                    v6 = (void *)a1 + 41;
                    goto L_b16;
                }
                v6 = (void *)a1 + 41;
            }
        }
    } else {
        v6 = (void *)a1 + 41;
        v7 = 0;
    }
    if (v1 != NULL) {
    L_b16:
        v3 = (struct s_141da4c80_33 *)sub_1416db5a0(v2, v1);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v8 = *(uint8_t *)v6 | v7;
            v3 = (struct s_141da4c80_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v8);
            if ((v8 & 1) != 0) {
                v9 = v4->f0x2c_8;
                if (v9 == 1 && (v4->f0x48_8 & 1) != 0) {
                    return (uint64_t)v3;
                }
                v3 = (struct s_141da4c80_33 *)sub_140ba7b20(v4->f0x6d8_64, v4->f0x6e0_16, v1);
                if ((uint8_t)(uint64_t)v3 != 0) {
                    return (uint64_t)v3;
                }
                v3 = (struct s_141da4c80_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v3 == NULL) {
                    v10 = v9;
                } else {
                    v3 = (struct s_141da4c80_33 *)sub_144eea730(v3, 1, 0);
                    v11 = v4->f0x2c_8;
                    if ((uint8_t)(uint64_t)v3 == 0) {
                        if ((v11 & 1) != 0) {
                            v3 = (struct s_141da4c80_33 *)sub_141422d40();
                            if ((uint8_t)(uint64_t)v3 == 0) {
                                v12 = v4->f0x49_8;
                                a1->f0x5e_8 = v12;
                                return ((uint64_t)v3 & 0xffffffffffffff00) | v12;
                            }
                            v3 = (struct s_141da4c80_33 *)sub_1450718b0(a1->f0x8_64, 1);
                            if (v3 != NULL) {
                                v3 = (struct s_141da4c80_33 *)sub_140be9bd0(v3);
                                if ((uint8_t)(uint64_t)v3 != 0) {
                                    if (v4->f0x38_f32 > 1.25f) {
                                        v4->f0x40_32 = 0x3fa00000;
                                        v12 = v4->f0x49_8;
                                        a1->f0x5e_8 = v12;
                                        return ((uint64_t)v3 & 0xffffffffffffff00) | v12;
                                    }
                                }
                            }
                            v4->f0x40_32 = 0xbf800000;
                            v12 = v4->f0x49_8;
                            a1->f0x5e_8 = v12;
                            return ((uint64_t)v3 & 0xffffffffffffff00) | v12;
                        }
                        sub_1440f8090(v4, v1, 30.0f);
                        sub_145b2f6a0(local_d0);
                        *(uint64_u *)&local_d0[8] = 0x3f99999a3ecccccd;
                        *(uint8_t *)&local_d0[33] = v7;
                        *(uint8_t *)&local_d0[34] = 1;
                        v13 = (struct s_141da4c80_32 *)a1->f0x8_64;
                        v14 = (struct s_141da4c80_36 *)sub_144da6540(v13->f0x9c_32);
                        if (v14 != NULL) {
                            v15 = (struct s_141da4c80_37 *)v14->f0x1068_64;
                            if (v15 != NULL && (v15->f0x10_8 & 1) != 0) {
                                *(uint32_u *)&local_d0[16] = 0x3f800000;
                                goto L_b46;
                            }
                        }
                        *(uint32_u *)&local_d0[16] = 0x40700000;
                        v16 = sub_144d9f7c0(v1->f0x9c_32);
                        if (v16 == 0) {
                            v17 = 0;
                        } else {
                            v18 = (struct s_141da4c80_38 *)sub_144edcb10(v16);
                            v19 = v18->f0x10_32;
                            local_88 = *(uint128_t *)v18;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v19, 1,   &v17);
                        }
                        v20 = cosf(v17);
                        v21 = as_u128(sinf(v17)) ^ u128(0x8000000080000000, 0x8000000080000000);
                        local_98 = *(uint128_t *)((void *)v13 + 112);
                        sub_144dc3790(&local_98, &local_68);
                        local_a8 = *(uint128_t *)((void *)v1 + 112);
                        sub_144dc3790(&local_a8, &local_78);
                        v22 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_68, local_78), v_shuffle32x4(v21, v20, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v24) > -0.5f)) {
                            v25 = as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v26 = f32_max_x86(v25, as_f32((uint32_t)v24));
                            if (3.75f > v26) {
                                v27 = as_u32(v26);
                                *(uint32_u *)&local_d0[16] = v27;
                            }
                        } else {
                            v28 = 0x3f000000;
                            *(uint32_u *)&local_d0[16] = v28;
                        }
                    L_b46:
                        v3 = (struct s_141da4c80_33 *)sub_142837b90((void *)v4 + 32, 1, 0, local_d0, v1);
                        v12 = v4->f0x49_8;
                        a1->f0x5e_8 = v12;
                        return ((uint64_t)v3 & 0xffffffffffffff00) | v12;
                    }
                    v10 = v11;
                }
                if ((v10 & 1) == 0) {
                    v12 = v4->f0x49_8;
                    a1->f0x5e_8 = v12;
                    return ((uint64_t)v3 & 0xffffffffffffff00) | v12;
                }
                v3 = (struct s_141da4c80_33 *)sub_1440f8090(v4, 0, -1.0f);
                v12 = v4->f0x49_8;
                a1->f0x5e_8 = v12;
                return ((uint64_t)v3 & 0xffffffffffffff00) | v12;
            }
        }
    }
    if (a1->f0x28_8 != 0 || a1->f0x5e_8 == 1) {
        if ((v4->f0x2c_8 != 1 || (v4->f0x48_8 & 1) == 0) && v4->f0x738_8 == 0 && v4->f0x4a_8 == 1) {
            v3 = (struct s_141da4c80_33 *)sub_1440f8090(v4, 0, -1.0f);
        }
    }
    v12 = v4->f0x49_8;
    a1->f0x5e_8 = v12;
    return ((uint64_t)v3 & 0xffffffffffffff00) | v12;
}
