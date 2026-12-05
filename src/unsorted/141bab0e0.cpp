#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bab0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140876f40.h"
#include "unsorted/14092db00.h"
#include "unsorted/140b2e630.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/141bab4e0.h"
#include "unsorted/141bab540.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e58980.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f200a0.h"
#include "unsorted/14526f780.h"
#include "unsorted/145451dc0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14589a770.h"
#include "unsorted/14589a7c0.h"
#include "unsorted/14589b100.h"

int32_t class_14653a4b0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_141bab170(this);
                return 0;
            }
            if (a3 == 2) {
                this->vf31();
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14589b100(this);
            return 0;
        }
        if (a2 == 0) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14589a7c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14589aa20(this);
            return 0;
        }
        if (a2 != 2 || a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141bab170(struct class_14653a4b0 *a1)
{
    struct s_141bab170_33 *v1;
    struct s_141bab170_34 *v2;
    struct s_141bab170_35 *v3;
    uint32_t v4, v5, v7, v10, v16;
    float v6, v9, v22;
    uint64_t v8, v12, v15, v18;
    struct s_141bab170_36 *v11;
    struct s_141bab170_37 *v13;
    uint8_t v14;
    struct s_141bab170_38 *v17;
    uint128_t v19, v21, v23, v24;
    bool v20;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                v1 = (struct s_141bab170_33 *)a1->f0x10_64;
                v2 = (struct s_141bab170_34 *)sub_144f200a0(a1->f0x148_32);
                v3 = (struct s_141bab170_35 *)sub_144e58940(v2->f0x9c_32);
                if (v3 == NULL) {
                    a1->f0x17c_32 = 0;
                    v4 = v1->f0x9c_32;
                    if ((uint8_t)sub_140b2f3d0(v4) == 0) {
                        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
                    }
                    v5 = v4;
                } else {
                    if ((uint8_t)sub_141bab4e0(v3->f0x9c_32, *(uint32_u *)&g_14a95085c) == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v6 = a1->f0x17c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                        a1->f0x17c_f32 = v6;
                        v7 = v1->f0x9c_32;
                        v8 = sub_140b2f3d0(v7);
                        v9 = v6;
                        v5 = v7;
                    } else {
                        a1->f0x17c_32 = 0;
                        v10 = v1->f0x9c_32;
                        v8 = sub_140b2f3d0(v10);
                        v9 = 0.0f;
                        v5 = v10;
                    }
                    if ((uint8_t)v8 == 0) {
                        if (v3->f0x30_8 == 2) {
                            if ((uint8_t)sub_144f1bda0(v3->f0x68_32) != 0) {
                                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
                            }
                            if ((uint8_t)sub_144f1bdb0(v3->f0x48_32) != 0) {
                                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
                            }
                            if (a1->f0x182_8 == 1) {
                                if (sub_140565290(v3->f0x9c_32, a1->f0x188_32) == 0) {
                                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                    return;
                                }
                            }
                        }
                        v11 = (struct s_141bab170_36 *)sub_144e58980(v2->f0x9c_32);
                        if (v11 != NULL) {
                            v12 = sub_141bab540(a1, v11, 1, 0);
                            v13 = (struct s_141bab170_37 *)sub_144eb3780(v11->f0x9c_32);
                            if (v13 == NULL) {
                                v14 = 1;
                            } else {
                                v15 = sub_14092e5c0(v13->f0x8_64, (uint32_t)v12);
                                v14 = (uint8_t)v15 ^ 1;
                            }
                            v16 = v1->f0x9c_32;
                            v17 = (struct s_141bab170_38 *)sub_144da10f0(v16);
                            if (v14 != 0 || (*(uint32_u *)(v17->f0x580_64 + 196) & 0x20) != 0) {
                                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0); return;
                            }
                            v9 = a1->f0x17c_f32;
                            v5 = v16;
                        }
                        if (v9 > *(float_u *)&g_1492dc5b4) {
                            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
                            v5 = v1->f0x9c_32;
                        }
                    }
                }
                v18 = sub_14526f780(v5);
                if (v18 == 0) {
                    return;
                }
                local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_78, &local_58);
                local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_88, &local_68);
                v19 = v_fsub32x4(local_68, local_58);
                v20 = a1->f0x18c_32 != 0;
                v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v22 = *(float_u *)(g_1492dc5b8 + ((uint64_t)v20 << 2));
                v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v24 = (uint128_t)as_u32(v22 * v22);
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    sub_140876f40(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v18))))), ((char *)((void *)a1)) + 396, 0); return;
                }
                if (v20) {
                    return;
                }
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v18))))), 35, ((char *)((void *)a1)) + 396, 0, 5);
                return;
            }
        }
    }
    if (a1->f0x182_8 == 1) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
}
