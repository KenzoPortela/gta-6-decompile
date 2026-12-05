#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a53810.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006d010.h"
#include "unsorted/140072c40.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140096250.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140104a00.h"
#include "unsorted/14010a570.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1402fe6e0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/14038b590.h"
#include "unsorted/140647160.h"
#include "unsorted/1406492d0.h"
#include "unsorted/140764d10.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140acb390.h"
#include "unsorted/140e50f00.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/141046f40.h"
#include "unsorted/14110eec0.h"
#include "unsorted/141269f80.h"
#include "unsorted/1414abae0.h"
#include "unsorted/1414f08c0.h"
#include "unsorted/1416902e0.h"
#include "unsorted/141973fe0.h"
#include "unsorted/141981a80.h"
#include "unsorted/141e23400.h"
#include "unsorted/1420f2d90.h"
#include "unsorted/142133a80.h"
#include "unsorted/142133d90.h"
#include "unsorted/143121050.h"
#include "unsorted/143c7bbe0.h"
#include "unsorted/144456560.h"
#include "unsorted/144997250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e24590.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e4f2a0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc640.h"
#include "unsorted/144edc6b0.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/144fe3370.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14509a740.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/145168ba0.h"
#include "unsorted/1451a4ca0.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451c2a40.h"
#include "unsorted/145229b60.h"
#include "unsorted/145299b00.h"
#include "unsorted/145299b70.h"
#include "unsorted/1452eb880.h"
#include "unsorted/1452fe1d0.h"
#include "unsorted/1454155c0.h"
#include "unsorted/145415650.h"
#include "unsorted/145415720.h"
#include "unsorted/14546c910.h"
#include "unsorted/14553f3b0.h"
#include "unsorted/14553f3e0.h"
#include "unsorted/145541010.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145811df0.h"
#include "unsorted/145811e20.h"
#include "unsorted/145812040.h"
#include "unsorted/145812240.h"

int32_t class_1466a92e0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141a53810_32 *v1;
    uint32_t v2;

    v1 = (struct s_141a53810_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_141a539a0(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_141a53e90((uint8_t)this->f0x310_16, v1->f0x9c_32);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141a53ec0(this, v1);
            return 0;
        }
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_141a54860(this, v1);
            }
            break;
        case 1:
            return 1;
        case 2:
            if (a3 == 2) {
                sub_14104a750(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_144997760(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144997750(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_14104a750(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1449987a0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144998470(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_1449983e0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144997d40(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144997cd0(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_145811df0((uint8_t)this->f0x310_16, v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_141a56670(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145812240(this, v1);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_141a539a0(struct class_1466a92e0 *a1, struct s_141a539a0_1 *a2)
{
    uint64_t v1, v3, v4, v24, v29, v36;
    bool v2;
    float v5, v8, v9, v11, v12, v16, v18, v19, v20, v22, v30;
    uint128_t v6, v7, v10, v13, v14, v15, v17, v21, v23, v31, v33, v34, v35;
    uint32_t v25, v27;
    struct s_141a539a0_32 *v26;
    struct s_144ec2da0_0 *v28;
    struct s_141a539a0_33 *v32;
    uint32_t local_104;
    uint8_t local_100[4];
    uint32_t local_fc;
    uint8_t local_f8[29];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[8];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((a1->f0x312_8 & 8) != 0) {
        v1 = 6;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v1);
    } else {
        v2 = a1->f0x2a0_32 > 1;
        if (((0.35f > a1->f0xd4_f32) | v2) == 1) {
            if ((uint8_t)sub_141a553a0(a1, a2, local_f8, v2) != 0) {
                a1->f0x312_8 = (*(uint8_t *)local_f8 << 1) | (a1->f0x312_8 & 0xfd);
                v3 = 4;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), v3);
                sub_144ecf9b0();
                return;
            }
        }
        v4 = (a1->f0x140_32 >> 10) & 1;
        VCALL(a2, 142)(a2, local_98, v4);
        v5 = *(float_u *)&local_98[4];
        v6 = atan2f(v5, *(uint32_u *)local_98);
        v7 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v5) & 0x40c90fdb;
        v8 = as_f32((uint32_t)v7) + as_f32((uint32_t)v6);
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v8, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v12 = a1->f0x3e0_f32;
        v13 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
        v14 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v8), insert128(v7, as_u32(v8), 0, 32), v13), v13);
        if (v12 != 3.4028235e38f) {
            v15 = (uint128_t)as_u32(v12);
        } else {
            VCALL(a2, 138)(a2, local_f8, v4);
            v16 = a1->f0x214_f32 - *(float_u *)&local_f8[4];
            v17 = atan2f(v16, a1->f0x210_f32 - *(float_u *)local_f8);
            v18 = as_f32((uint32_t)v17) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v16) & 0x40c90fdb);
            v15 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v18), insert128(v17, as_u32(v18), 0, 32), insert128(v17, as_u32(v18 + 6.2831855f), 0, 32)), insert128(v17, as_u32(v18 + -6.2831855f), 0, 32));
        }
        local_104 = a1->f0x1d4_32;
        v19 = as_f32((uint32_t)v15) - as_f32((uint32_t)v14);
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v21 = fmodf(v20 + v19, 6.2831855f);
        v22 = as_f32((uint32_t)v21) - v20;
        v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
        local_fc = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v23)), v23, insert128(v23, as_u32(as_f32((uint32_t)v23) + 6.2831855f), 0, 32)), insert128(v23, as_u32(as_f32((uint32_t)v23) + -6.2831855f), 0, 32));
        if ((uint8_t)sub_144999ac0(a1, a2, v15, v14, ((uint64_t)(&local_fc)), ((uint64_t)(&local_104))) == 0) {
            v24 = 6;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v24);
        } else {
            v25 = a2->f0x9c_32;
            v26 = (struct s_141a539a0_32 *)sub_144e24670(v25);
            if (v26 == NULL) {
                v27 = v25;
            } else {
                v26->f0x10b4_32 = local_104;
                v26->f0x10b9_8 = 1;
                v27 = a2->f0x9c_32;
            }
            v28 = (struct s_144ec2da0_0 *)sub_144ec2d10(v27);
            if ((a1->f0x310_8 & 0x40) != 0) {
                *(uint32_u *)&local_f8[24] = 0;
                *(uint64_u *)&local_f8[16] = 0;
                *(uint64_u *)local_f8 = 0x3e4ccccd3e4ccccd;
                *(uint64_u *)&local_f8[8] = 0x3f00000000000000;
                *(uint8_t *)&local_f8[28] = 1;
                sub_1410488a0(((struct s_140647fe0_0 *)(((char *)((void *)v28)) + 120)), local_f8);
            }
            if ((a1->f0x143_8 & 8) == 0) {
                v29 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
            } else {
                v29 = sub_1408ed6f0(((struct s_1408ed6f0_0 *)(sub_144e24670(a2->f0x9c_32) + 3272)));
            }
            v30 = as_f32(local_104);
            v31 = local_fc;
            *(uint128_t *)local_f8 = 0;
            *(uint32_u *)&local_f8[16] = 0;
            *(uint8_t *)&local_f8[20] = 1;
            sub_1454155c0(a2, local_f8, v31, v30, (uint8_t)v29, 1, 1);
            sub_145415720(v28, *(uint32_u *)local_f8);
            sub_145415650(v28, *(uint32_u *)&local_f8[12], 0);
            sub_145299b70(v28, *(uint32_u *)&local_f8[16], 0);
            sub_145299b00(v28, *(uint8_t *)&local_f8[20]);
            if (v30 == 0.0f) {
                sub_145299b70(v28, 1.0f, 0);
            }
            if ((uint8_t)sub_1451a55f0(a2) == 0) {
                v32 = (struct s_141a539a0_33 *)sub_144edc640(a2->f0x9c_32);
                if (v32 != NULL) {
                    if ((uint32_t)sub_144edc6b0(v32->f0x1c_32, v32->f0x20_32) < 1000) {
                        sub_142133d90(a1, a2);
                        sub_144ecf9b0();
                        return;
                    }
                }
                sub_141e23760(a1, a2, &local_d8, local_100);
                local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_c8, &local_a8);
                v33 = v_fsub32x4(local_a8, local_d8);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                if (!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))))) {
                    sub_142133d90(a1, a2);
                } else {
                    local_b8 = local_d8;
                    sub_141e23680(a2, &local_b8, __noarg, __noarg);
                    sub_142133d90(a1, a2);
                }
            } else if ((uint8_t)sub_141e23400(a1, a2) == 0) {
                sub_142133d90(a1, a2);
            } else {
                v36 = 6;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), v36);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

__regs_t sub_141a53e90(uint8_t a1, uint32_t a2)
{
    void *rax;
    uint128_t xmm0;

    if ((a1 & 0x40) != 0) {
        rax = (void *)sub_144ec2d10(a2);
        if (rax != NULL) {
            return __tailcall(sub_140647fe0(((struct s_140647fe0_0 *)(((char *)(rax)) + 120))));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_141a53ec0(struct class_1466a92e0 *a1, struct s_141a53ec0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v13;
    uint16_t v4;
    struct s_141a53ec0_34 *v5;
    struct s_141a53ec0_35 *v6;
    uint32_t v7, v9, v10;
    struct s_141a53ec0_32 *v8;
    uint128_t v11, v12, v14, v15;
    uint8_t local_98[21];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = ((char *)((void *)a2)) + 112;
    local_68 = *(uint128_t *)v1;
    sub_144dc3790(&local_68, local_98);
    v2 = ((char *)((void *)a1)) + 640;
    *(uint128_t *)v2 = *(uint128_t *)local_98;
    v3 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v3 != 0) {
        *(uint128_t *)(v3 + 5472) = *(uint128_t *)v2;
    }
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint8_t *)&local_98[20] = 1;
    sub_141a54160(((struct s_1406492d0_0 *)(a1->f0x308_64)), a2, 0.0, ((uint64_t)(local_98)), 0);
    v4 = a1->f0x310_16;
    if (((uint8_t)v4 & 4) == 0) {
        if ((a1->f0x312_8 & 0x10) != 0) {
            v5 = (struct s_141a53ec0_34 *)sub_144eb3750(a2->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_141a53ec0_35 *)sub_144dd79f0(v5->f0x9c_32);
                if (v6 != NULL && (v6->f0x10_8 & 2) == 0) {
                    a1->f0x310_16 = v4 | 4;
                }
            }
            local_78 = *(uint128_t *)v1;
            sub_144dc3790(&local_78, local_38);
            if (sub_141690840(local_38) == 0) {
                a1->f0x310_8 = a1->f0x310_8 | 4;
            }
        }
        v7 = a2->f0x9c_32;
        v8 = (struct s_141a53ec0_32 *)sub_144e24670(v7);
        v9 = (uint32_t)sub_144e2a3b0(v7);
        if ((uint8_t)sub_144e24590(v7) != 0 && v9 == 1) {
            if ((uint8_t)VCALL(a2, 107)(a2)   != 0) {
                a1->f0x311_8 = a1->f0x311_8 | 1;
                goto L_b20;
            }
        }
        if ((uint8_t)sub_141a544b0(a2, ((struct s_14000e2a0_36 *)(a1->f0x308_64 + 4)), 3.4028235e38f) == 0) {
            a1->f0x311_8 = a1->f0x311_8 | 1;
        } else if (v8 != NULL) {
            if ((uint8_t)sub_140072c40(((char *)((void *)v8)) + 4288, 0.0f) == 0) {
                a1->f0x311_8 = a1->f0x311_8 | 1;
            } else if (*(int32_u *)(v8->f0x700_64 + 5616) < 1) {
                a1->f0x311_8 = a1->f0x311_8 | 1;
            } else if ((v8->f0x19_8 & 2) != 0) {
                a1->f0x311_8 = a1->f0x311_8 | 1;
            }
        }
    }
L_b20:
    v10 = a1->f0x300_32;
    if (v10 == 0) {
        return;
    }
    if (v10 != 1) {
        a1->f0x312_8 = a1->f0x312_8 & 0xfd;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_58);
        v11 = v_shuffle32x4(v_fmul32x4(local_58, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = (uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) == 0.0f) * 3 + 2;
    } else {
        a1->f0x312_8 = a1->f0x312_8 | 2;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_48);
        v14 = v_shuffle32x4(v_fmul32x4(local_48, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v13 = (uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) == 0.0f) * 3 + 1;
    }
    sub_141981a80(a1, v13);
    return;
}

int32_t sub_141a54160(struct s_141a54160_0 *a1, struct s_141a54160_1 *a2, uint128_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1, v2, v5, v6, v9;
    uint64_t v3, v10, v15;
    struct s_141a54160_33 *v4;
    uint8_t v7;
    struct s_141a54160_32 *v8;
    int32_t v11, v12;
    uint128_t v13, v16, v18, v20;
    float v14, v17, v19;
    uint32_t local_fc;
    uint8_t local_f8[8];
    uint8_t local_e8[8];
    uint8_t local_d8[8];
    uint128_t local_c8;
    uint8_t local_b8[39];

    v1 = (rbp & 0xffffffffffffff00) | a5;
    if (a1->f0x134_8 == 1) {
        v2 = a1->f0x0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6) && (uint32_t)v3 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a2) goto L_b2;
            }
        }
    }
    sub_14064c4e0(a1);
    v7 = a2->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    sub_14038b5b0(((char *)((void *)a1)) + 352);
L_b2:
    v10 = sub_1406492d0(a1, v1, 0);
    v11 = a1->f0x1750_32;
    if (((v11 < 1) | (uint8_t)v10) == 1) {
        if ((uint8_t)sub_144eb5740(a1->f0x4_16, a1->f0xc_16) == 0) {
            v12 = v11;
        } else {
            ((struct class_1463cd510 *)((struct class_1463cd510 *)((uint64_t)a1 + 352)))->vf6(a2, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0);
            v12 = a1->f0x1750_32;
        }
        if (v12 < 1) {
            return 0;
        }
    }
    VCALL(a2, 138)(a2, &local_c8, 0);
    v13 = local_c8;
    local_fc = a3;
    *(uint128_t *)local_b8 = v13;
    *(ptr_u *)&local_b8[16] = local_f8;
    *(ptr_u *)&local_b8[24] = &local_fc;
    *(uint32_u *)&local_b8[32] = a3;
    *(uint16_u *)&local_b8[36] = 257;
    *(uint8_t *)&local_b8[38] = 0;
    if ((uint8_t)((struct class_1463cd510 *)((struct class_1463cd510 *)((uint64_t)a1 + 352)))->vf14(a2, ((struct s_1402fc890_2 *)(local_b8))) == 0) {
        return 0;
    }
    VCALL(a2, 142)(a2, local_d8, 0);
    VCALL(a2, 137)(a2, local_e8, 0);
    v14 = *(float_u *)&local_f8[4] - *(float_u *)&local_e8[4];
    v15 = *(uint64_u *)atan2f;
    v16 = ((fn_t)v15)(v14, *(float_u *)local_f8 - *(float_u *)local_e8);
    v17 = *(float_u *)&local_d8[4];
    v18 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v14) & 0x40c90fdb;
    v19 = as_f32((uint32_t)v18) + as_f32((uint32_t)v16) - as_f32((uint32_t)((fn_t)v15)(v17, *(uint32_u *)local_d8)) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= 3.1415927f), 0, 32), insert128(v18, as_u32(v19), 0, 32), insert128(v18, as_u32(v19 + -6.2831855f), 0, 32));
    sub_1454155c0(a2, ((void *)(a4)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20) + 3.1415927f), v20, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v20)), 0, 32)), a3, 1, 1, 1);
    return ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
}

void class_1463cd510::vf6(void *a2, struct s_14000e2a0_36 *a3, uint8_t a4)
{
    sub_1451c2a40(((struct class_1463cd390 *)(this)), a2, a3, a4, 1, 1, 0);
    return;
}

int32_t sub_141a544b0(struct s_141a544b0_0 *a1, struct s_141a544b0_1 *a2, uint128_t a3)
{
    uint64_t rbx;
    uint64_t v1, v8, v23;
    float v2, v3, v5, v16, v17, v18, v21;
    struct s_141a544b0_35 *v4;
    uint128_t v6, v7, v11, v13, v14, v20, v22, v24, v25, v26;
    void *v9;
    uint32_t v10;
    uint16_t v12;
    struct s_145541010_0 *v15;
    struct s_141a544b0_34 *v19;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_15c[4];
    uint8_t local_158[16];
    uint8_t local_148[112];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    sub_144fe3370(a1, local_15c, &local_160, 1);
    v2 = as_f32(local_160);
    v3 = v2 + as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 3.4028235e38f), 0, 32), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v2 * 0.35f)), 0, 32), a3));
    if ((uint8_t)sub_144ee7100(a1) != 0) {
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_d8, local_78);
        v4 = (struct s_141a544b0_35 *)sub_141690840(local_78);
        if (v4 == NULL) {
            v5 = -1.0f;
        } else {
            v6 = v_sitof32x4(v_zext8to32x4(v4->f0x8_32));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v7) * 0.25f;
        }
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 >= v3);
    } else {
        v8 = sub_144e24670(a1->f0x9c_32);
        if (v8 == 0) {
            return v1;
        }
        v9 = (void *)(v8 + 4288);
        if ((uint8_t)sub_140072c40(v9, v2) == 0) {
            return v1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1403781b0(((struct s_1403781b0_0 *)(local_148)));
        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_c8, local_148);
        *(uint128_t *)&local_148[16] = *(uint128_t *)(((char *)((void *)a1)) + 64);
        if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) != 0) {
            v10 = a2->f0x118_32;
            if ((uint8_t)sub_140272770(a2, (uint32_t)(uint16_t)((int16_t)v10 > 1 ? v10 : 1) - 1, local_158) != 0) {
                v11 = *(uint128_t *)local_158;
                *(uint128_t *)&local_148[16] = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000));
            }
        }
        *(uint64_u *)&local_148[32] = 0x1742200000;
        *(uint8_t *)&local_148[44] = 1;
        *(uint8_t *)&local_148[48] = 1;
        *(uint32_u *)&local_148[68] = (uint32_t)sub_140378100(a1);
        if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_148))) == 0) {
            v12 = *(uint16_u *)&local_148[72];
            if (v12 != 0xffff || *(uint16_u *)&local_148[76] != 0xffff) {
                v13 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(local_148 + ((uint32_t)(v12 == 0xffff) << 4) + 80));
                v1 = ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
                v14 = v_fmul32x4(v13, v13);
                if (!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
                    return v1;
                }
            } else {
                v1 = (uint64_t)local_148;
            }
            v15 = (struct s_145541010_0 *)sub_1451ba7f0(a2);
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (v15 == NULL) {
                return v1;
            }
            sub_145541010(v15, local_158, &local_164, 1);
            v16 = *(float_u *)local_158;
            v17 = as_f32(local_164);
            v18 = v17 + v16;
            if (v18 >= v3) {
                return v1;
            }
            v19 = (struct s_141a544b0_34 *)sub_1451ba5a0(a2);
            if (v19 == NULL) {
                return 0;
            }
            v20 = *(uint128_u *)v19;
            v21 = v3 - v18;
            if (((uint32_t)v19->f0x2b_8 | 2) == 7) {
                v22 = *(uint128_t *)&local_148[16];
                local_98 = v20;
                local_88 = v22;
                v23 = sub_14499b460(a1, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), v16, v17, v21);
            } else {
                v24 = *(uint128_t *)&local_148[16];
                local_b8 = v20;
                local_a8 = v24;
                v23 = sub_145812040(a1, &local_b8, &local_a8, v16, v17, v21);
            }
            if ((uint8_t)v23 != 0) {
                return v1;
            }
            v1 = 0;
        } else {
            v25 = v_fsub32x4(*(uint128_t *)&local_148[80], *(uint128_u *)&local_148[96]);
            v26 = v_fmul32x4(v25, v25);
            v1 = ((uint64_t)local_148 & 0xffffffffffffff00) | (uint8_t)!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
        }
    }
    return v1;
}

int32_t sub_141a54860(struct class_1466a92e0 *a1, struct s_141a54860_1 *a2)
{
    uint64_t v1, v4, v5, v6, v8, v23, v34, v37, v38, v41, v42, v44, v45;
    struct s_141a54860_32 *v2;
    uint32_t v3, v11, v14, v18, v24, v26, v28, v31, v32, v33, v43;
    bool v7;
    void *v9;
    struct s_141a54160_0 *v10;
    struct s_141a54860_33 *v12;
    struct s_143c7bbe0_0 *v13;
    float v15, v20, v22;
    uint128_t v16, v17, v21;
    struct s_141a54860_35 *v19;
    struct s_145299b70_0 *v25;
    struct s_141a54860_36 *v27;
    struct s_140acb390_0 *v29;
    struct s_141a54860_34 *v30;
    uint8_t v35, v36, v39, v40, v46, v47;
    uint8_t local_b8[8];
    uint8_t local_a8[16];
    uint64_t local_90;
    uint8_t local_88[21];
    uint8_t local_68[16];
    uint8_t local_58[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = sub_144ee7100(a2);
    a1->f0x312_8 = ((uint8_t)v1 << 4) | (a1->f0x312_8 & 0xef);
    if (a1->f0x308_64 == 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a0206d0));
        if (v2->f0xc_32 == v2->f0x10_32) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        v4 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v2->f0x20_64;
            v7 = v4 == v6;
            v2->f0x20_64 = v7 ? (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v8 = v2->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v2->f0x30_32;
                v9 = (void *)v2->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((struct s_1406492d0_0 *)(((char *)(v9)) + v2->f0x8_32 * (uint32_t)v4));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v10);
                }
                sub_141a54db0(v10);
                a1->f0x308_64 = (uint64_t)v10;
                goto L_b9;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
L_b9:
    if (a1->f0x3d0_8 == 0) {
        sub_141a55840(((char *)((void *)a1)) + 800, a2);
    }
    v11 = a2->f0x9c_32;
    v12 = (struct s_141a54860_33 *)sub_144ef6310(v11);
    if (v12 != NULL && (v12->f0x10_8 & 8) != 0) {
        v13 = (struct s_143c7bbe0_0 *)sub_140649910(v11);
        if (v13 == NULL) {
            v14 = v11;
        } else {
            local_90 = 0;
            if ((uint8_t)sub_143c7bbe0(v13, a2, ((uint64_t)(&local_90))) == 0) {
                if (1.0f > a1->f0xd4_f32) {
                    VCALL(a2, 142)(a2, local_88, 0);
                    v15 = *(float_u *)&local_88[4];
                    v16 = atan2f(v15, *(uint32_u *)local_88);
                    v17 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v15) & 0x40c90fdb;
                    VCALL(a2, 138)(a2, local_b8, 0);
                    v18 = a2->f0x9c_32;
                    v19 = (struct s_141a54860_35 *)sub_144fe39f0(v18);
                    if (v19 == NULL || (v19->f0x60_8 & 2) != 0) {
                        *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                    } else {
                        sub_1452fe1d0(((struct s_1401774e0_36 *)(sub_1451a56d0(((struct s_14019bd30_0 *)(v19->f0x78_64))))), local_a8);
                    }
                    v20 = *(float_u *)&local_a8[4] - *(float_u *)&local_b8[4];
                    v21 = atan2f(v20, *(float_u *)local_a8 - *(float_u *)local_b8);
                    v22 = as_f32((uint32_t)v21) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v20) & 0x40c90fdb);
                    v23 = sub_1402f49e0(a2->f0x30_8, v18, 12.0f);
                    if ((uint8_t)sub_144999340(a2, v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + 3.1415927f), insert128(v21, as_u32(v22), 0, 32), insert128(v21, as_u32(v22 + 6.2831855f), 0, 32)), insert128(v21, as_u32(v22 + -6.2831855f), 0, 32)), insert128(v17, as_u32(as_f32((uint32_t)v17) + as_f32((uint32_t)v16)), 0, 32), (uint8_t)v23) == 0) {
                        v24 = a2->f0x9c_32;
                        v25 = (struct s_145299b70_0 *)sub_144ec2d10(v24);
                        if (v25 == NULL) {
                            v26 = v24;
                        } else {
                            sub_145415650(v25, 0.0f, 0);
                            sub_145299b70(v25, 1.0f, 0);
                            v26 = a2->f0x9c_32;
                        }
                        v27 = (struct s_141a54860_36 *)sub_144e24670(v26);
                        if (v27 != NULL) {
                            v28 = v27->f0x14_32;
                            if (((uint8_t)v28 & 0x20) == 0) {
                                v27->f0x14_32 = v28 | 0x20;
                                if ((v27->f0x30_64 | v27->f0x20_64) != 0) {
                                    ((fn_t)v27->f0x38_64)(((char *)((void *)v27)) + 32, 37);
                                }
                            }
                        }
                        v29 = (struct s_140acb390_0 *)sub_144eb3550(a2->f0x9c_32);
                        if (v29 != NULL) {
                            sub_140acb390(v29);
                        }
                        a1->f0x314_32 = *(uint32_u *)(local_90 + 156);
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                }
            }
            v14 = a2->f0x9c_32;
        }
    } else {
        v14 = v11;
    }
    v30 = (struct s_141a54860_34 *)sub_144e24670(v14);
    if (v30 != NULL) {
        v31 = v30->f0x14_32;
        if (((uint8_t)v31 & 0x20) != 0) {
            v32 = v31 & 0xffffffdf;
            v30->f0x14_32 = v32;
            if ((v30->f0x30_64 | v30->f0x20_64) == 0) {
                v33 = v32;
            } else {
                ((fn_t)v30->f0x38_64)(((char *)((void *)v30)) + 32, 37);
                v33 = v30->f0x14_32;
            }
        } else {
            v33 = v31;
        }
        if (!((v33 >> 12) & 1)) {
            v30->f0x14_32 = v33 | 0x1000;
            if ((v30->f0x30_64 | v30->f0x20_64) != 0) {
                ((fn_t)v30->f0x38_64)(((char *)((void *)v30)) + 32, 44);
            }
        }
    }
    a1->f0x314_32 = a1->f0x314_32 | 0x1ffff;
    sub_144eb3fe0(a2, local_58, local_68);
    a1->f0x2b8_8 = (uint8_t)sub_1416905f0(a1, a2, local_58);
    a1->f0x2b9_8 = (uint8_t)sub_1416905f0(a1, a2, local_68);
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[16] = 0;
    *(uint8_t *)&local_88[20] = 1;
    sub_141a54160(((struct s_1406492d0_0 *)(a1->f0x308_64)), a2, 0.0, ((uint64_t)(local_88)), 1);
    v34 = sub_141a550c0(a1, a2, local_b8);
    if ((uint8_t)v34 != 0) {
        v35 = a1->f0x312_8;
        v36 = *(uint8_t *)local_b8;
        v37 = 3;
        a1->f0x312_8 = (v36 << 1) | (v35 & 0xfd);
    } else {
        v38 = sub_141a553a0(a1, a2, local_b8, 0);
        if ((uint8_t)v38 != 0) {
            v39 = a1->f0x312_8;
            v40 = *(uint8_t *)local_b8;
            v37 = 4;
            a1->f0x312_8 = (v40 << 1) | (v39 & 0xfd);
        } else {
            v41 = sub_141a54f30(a1, a2);
            v42 = sub_141a54e30(a1, a2, local_b8);
            if ((uint8_t)v41 != 0) {
                if ((uint8_t)v42 != 0) {
                    v43 = 0x41c80000;
                } else {
                    v43 = 0x41200000;
                }
                a1->f0x304_32 = v43;
                v44 = 5;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), v44);
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            if ((uint8_t)v42 == 0) {
                v45 = 1;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), v45);
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            v46 = a1->f0x312_8;
            v47 = *(uint8_t *)local_b8;
            v37 = 2;
            a1->f0x312_8 = (v47 << 1) | (v46 & 0xfd);
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v37);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

struct s_141a54de0_0 *sub_141a54db0(struct s_141a54de0_0 *a1)
{
    sub_141a54de0(a1);
    ((struct class_1463cd510 *)((struct class_1463cd510 *)((uint64_t)a1 + 352)))->ctor();
    return a1;
}

struct s_141a54de0_0 *sub_141a54de0(struct s_141a54de0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    sub_140e51380(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
    a1->f0x138_8 = 0;
    a1->f0x134_32 = 0;
    a1->f0x139_16 = 1;
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    return a1;
}

int8_t sub_141a54e30(struct class_1466a92e0 *a1, struct s_141a54e30_1 *a2, void *a3)
{
    uint128_t v1, v2;
    struct s_141a54e30_32 *v3, *v4;
    uint32_t v5;
    float v6;
    uint8_t v7;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((a1->f0x310_8 & 8) == 0) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_48);
    v1 = *(uint128_t *)local_48;
    v2 = v_fmul32x4(v1, v1);
    if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
        return 0;
    }
    v3 = (struct s_141a54e30_32 *)a1->f0x308_64;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if ((uint8_t)sub_145811e20(v3, &local_38, local_48, &local_51) != 0 && local_51 == 1) {
        v4 = (struct s_141a54e30_32 *)a1->f0x308_64;
        v5 = v4->f0x11c_32;
        sub_143121050(((char *)((void *)v4)) + 4, (uint32_t)(uint16_t)((int16_t)v5 > 1 ? v5 : 1) - 1, &local_4c, &local_50);
        v6 = as_f32(local_50) + as_f32(local_4c);
        v7 = !(5.0f > v6);
        if (5.0f > v6) {
            return v7;
        }
        *(uint8_t *)a3 = 0.0f > *(float_u *)local_48;
        return v7;
    }
    return 0;
}

int32_t sub_141a54f30(struct class_1466a92e0 *a1, struct s_141a54f30_1 *a2)
{
    uint128_t v1, v2, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v3;
    struct s_141a54f30_32 *v4;
    void *v5;
    struct s_141a54f30_33 *v6;
    struct s_141a54f30_34 *v7;
    bool v8;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_68);
    v1 = local_68;
    v2 = v_fmul32x4(v1, v1);
    if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
        return 0;
    }
    v3 = sub_144e24670(a2->f0x9c_32);
    if (v3 != 0) {
        if (*(int8_t *)(v3 + 16) < 0 || (*(uint8_t *)(v3 + 23) & 0x20) != 0) {
            return 0;
        }
    }
    v4 = (struct s_141a54f30_32 *)a1->f0x308_64;
    if ((int32_t)v4->f0x1750_32 >= 1) {
        v5 = ((char *)((void *)v4)) + 4;
        v6 = (struct s_141a54f30_33 *)sub_145229d80(((struct s_14000e2a0_36 *)(v5)));
        v7 = (struct s_141a54f30_34 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(v5)));
        v8 = v7 == NULL;
        if (!v8 && (v7->f0xc_8 & 0x16) != 0) {
            return 0;
        }
        if (v6 != NULL) {
            if ((v6->f0xc_8 & 0x16) != 0) {
                return 0;
            }
            if (!v8) {
                v9 = v_fsub32x4(*(uint128_u *)v6, *(uint128_u *)v7);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v14 = v_fmul32x4(v13, v13);
                VCALL(a2, 142)(a2, &local_68, 0, v14);
                v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v14, v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), local_68), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (0.70710677f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                    return 0;
                }
                v4 = (struct s_141a54f30_32 *)a1->f0x308_64;
            }
        }
    }
    local_69 = 0;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_145811e20(v4, &local_58, &local_68, &local_69);
    return ((uint64_t)v4 & 0xffffffffffffff00) | local_69;
}

int32_t sub_141a550c0(struct class_1466a92e0 *a1, struct s_141a550c0_1 *a2, void *a3)
{
    struct s_141a550c0_32 *v1;
    struct s_141a550c0_33 *v2;
    uint64_t v3, v4, v12, v13;
    uint16_t v5, v10;
    uint128_t v6, v7;
    struct s_145811e20_0 *v8;
    uint32_t v9, v11, v17, v24;
    struct s_141a550c0_34 *v14;
    int32_t v15, v16, v19, v20, v21, v22, v23, v26;
    struct s_141a550c0_35 *v18;
    struct s_141a550c0_36 *v25;
    float v27;
    uint8_t v28;
    uint8_t local_81;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[32];

    if ((a1->f0x310_8 & 0x10) == 0) {
        return 0;
    }
    v1 = (struct s_141a550c0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14110f530(a2) != 0) {
        if ((uint8_t)sub_1414ac380(a2, ((struct s_1414ac380_1 *)(local_58))) != 0) {
            return 0;
        }
    }
    v2 = (struct s_141a550c0_33 *)v1->f0x700_64;
    if ((int32_t)v2->f0x15f0_32 < 1) {
        return 0;
    }
    if (v2->f0x1640_32 != 0) {
        return 0;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    if ((float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f > 1.0f) {
        return 0;
    }
    v5 = a1->f0x140_32;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_78);
    if (!((v5 >> 10) & 1)) {
        v6 = *(uint128_t *)local_78;
        v7 = v_fmul32x4(v6, v6);
        if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return 0;
    }
    v8 = (struct s_145811e20_0 *)a1->f0x308_64;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if ((uint8_t)sub_145811e20(v8, &local_68, &local_80, &local_81) == 0) {
        return 0;
    }
    if (local_81 != 1) {
        return 0;
    }
    if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488))) < 2) {
        return 0;
    }
    v9 = v1->f0x6e8_32;
    v10 = (int16_t)v9 > 1 ? v9 : 1;
    v11 = (uint64_t)v10 - 1;
    v12 = sub_144eb7050(((char *)((void *)v1)) + 1488, v11);
    v13 = sub_144eb7050(((char *)((void *)v1)) + 1488, v10);
    if (v12 == 0 || v13 == 0) {
        return 0;
    }
    v14 = (struct s_141a550c0_34 *)sub_14509acd0(((char *)((void *)v1)) + 1488, v11);
    if (v14 == NULL) {
        return 0;
    }
    v15 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
    v16 = (uint64_t)v10 + 4;
    if (v15 > v10) {
        v17 = v10;
        do {
            v18 = (struct s_141a550c0_35 *)sub_144eb7050(((char *)((void *)v1)) + 1488, v17);
            if (v18 != NULL && (v18->f0xc_8 & 0x16) != 0) {
                return 0;
            }
            v19 = v17 + 1;
            v17 = v19;
        } while ((int32_t)v17 < (v15 < v16 ? v15 : v16));
    }
    v20 = v10 > 2 ? (uint32_t)v10 : 2;
    v21 = v20 - 2;
    v22 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488))) - 1;
    v23 = v20 + 3;
    if (v22 > v21) {
        v24 = v21;
        do {
            v25 = (struct s_141a550c0_36 *)sub_144eb7050(((char *)((void *)v1)) + 1488, v24);
            if (v25 != NULL && v25->f0x2b_8 > 4) {
                return 0;
            }
            v26 = v24 + 1;
            v24 = v26;
        } while ((int32_t)v24 < (v23 >= v22 ? v22 : v23));
    }
    sub_145541010(v14, local_78, &local_7c, 0);
    if (5.0f > as_f32(local_7c) + *(float_u *)local_78) {
        return 0;
    }
    v27 = as_f32(local_80);
    if (((v14->f0x1b_8 == 0) | (v14->f0x1a_8 == 0)) != 0) {
        v28 = 0.0f > v27;
    } else {
        v28 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v27), 0) & v_fcmp_olt32x4((uint128_t)as_u32(v27), 0xbf000000));
    }
    *(uint8_t *)a3 = v28 & 1;
    return 1;
}

int8_t sub_141a553a0(struct class_1466a92e0 *a1, struct s_141a553a0_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v8, v12, v14;
    struct s_141a553a0_32 *v2;
    uint8_t v3;
    uint64_t v4, v6, v7, v15, v16, v18;
    float v5, v17, v20, v23, v24, v25, v27;
    struct s_141a553a0_33 *v9;
    uint128_t v10, v11, v19, v21, v22, v26, v28;
    uint16_t v13;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint8_t local_d8[16];
    uint8_t local_c8[32];

    if ((a1->f0x310_8 & 0x20) == 0 || (a1->f0x312_8 & 0x20) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1451bb750(v1) != 0 || a2->f0xfa_8 > 8) {
        return 0;
    }
    if (sub_144e4f2a0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_141a553a0_32 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_144e72580(v2->f0x9c_32);
    }
    if (a4 == 0) {
        v4 = ((uint64_t)(sub_144eb3550(v1)));
        if (v4 != 0) {
            if ((uint32_t)sub_1408ece90(((void *)(v4 + 128)), 21) < (v3 != 0 ? (uint32_t)0x7530 : 7000)) {
                return 0;
            }
        }
    }
    if (((v3 ^ 1) | (((uint32_t)a1->f0xd2_16 & 0x1fc) != 0)) == 0) {
        local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_f8, local_d8);
        if ((uint8_t)sub_1416905f0(a1, a2, local_d8) != 0) {
            v5 = 0.6f;
        } else {
            v5 = 0.3f;
        }
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        if ((float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f > v5) {
            return 0;
        }
        v8 = a2->f0x9c_32;
    } else {
        v8 = v1;
    }
    if (sub_144da0df0(v8) == 0) {
        return 0;
    }
    if ((uint32_t)sub_144e2a3b0(v8) != 1) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 107)(a2)   == 0) {
        return 0;
    }
    v9 = (struct s_141a553a0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14110f530(a2) != 0) {
        if ((uint8_t)sub_1414ac380(a2, ((struct s_1414ac380_1 *)(local_c8))) != 0) {
            return 0;
        }
    }
    if (*(int32_u *)(v9->f0x700_64 + 5616) < 1) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_108);
    v10 = *(uint128_t *)local_108;
    v11 = v_fmul32x4(v10, v10);
    if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v9->f0x5d0_16, v9->f0x5d8_16) != 0) {
        if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v9)) + 1488))) < 2) {
            return 0;
        }
        v12 = v9->f0x6e8_32;
        v13 = (int16_t)v12 > 1 ? v12 : 1;
        v14 = (uint64_t)v13 - 1;
        v15 = sub_144eb7050(((char *)((void *)v9)) + 1488, v14);
        v16 = sub_144eb7050(((char *)((void *)v9)) + 1488, v13);
        if (v15 == 0 || v16 == 0) {
            return 0;
        }
        if (sub_14509acd0(((char *)((void *)v9)) + 1488, v14) == 0) {
            return 0;
        }
        if ((uint8_t)sub_141a544b0(a2, ((struct s_14000e2a0_36 *)(((char *)((void *)v9)) + 1488)), 0.5f) == 0) {
            return 0;
        }
    }
    VCALL(a2, 142)(a2, local_108, 0);
    v17 = *(float_u *)&local_108[4];
    v18 = *(uint64_u *)atan2f;
    v19 = ((fn_t)v18)(v17, *(uint32_u *)local_108);
    VCALL(a2, 138)(a2, local_e8, 0);
    v20 = a1->f0x214_f32 - *(float_u *)&local_e8[4];
    v21 = ((fn_t)v18)(v20, a1->f0x210_f32 - *(float_u *)local_e8);
    v22 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v20) & 0x40c90fdb;
    v23 = as_f32((uint32_t)v22) + as_f32((uint32_t)v21);
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) - as_f32((uint32_t)v19) + as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v23), insert128(v22, as_u32(v23), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v23), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v23), 0, 32)));
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v26 = fmodf(v25 + v24, 6.2831855f);
    v27 = as_f32((uint32_t)v26) - v25;
    v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
    *(uint8_t *)a3 = 0.0f > as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v28)), v28, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v28)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v28)), 0, 32)));
    return 1;
}

void sub_141a55840(void *a1, struct s_141a55840_1 *a2)
{
    uint32_t v1, v4, v10, v16;
    struct s_1452eb880_0 *v2;
    struct s_141a55840_32 *v3;
    struct s_1452eb880_0 *v5;
    struct s_141a55840_34 *v6;
    uint64_t v7, v9, v12, v15;
    struct s_141a55840_36 *v8;
    struct s_141a55840_38 *v11;
    struct s_141a55840_40 *v13;
    int32_t v14;
    struct s_14553f3e0_0 *v17;
    struct s_14553f3e0_0 *v18;
    struct s_141a55840_45 *v19;
    uint128_t v20, v21, v22, v23, v25, v26, v28, v29, v31, v32;
    struct s_141a55840_49 *v24;
    struct s_141a55840_53 *v27;
    struct s_141a55840_57 *v30;
    uint8_t local_158[58];
    uint8_t local_11e;
    uint8_t local_11d;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint64_t local_100;
    uint8_t local_f8[36];
    uint8_t local_cc[4];
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint64_t local_88;
    uint64_t local_80;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1);
    v3 = (struct s_141a55840_32 *)sub_144e25990(v1);
    if (v2 == NULL || v3 == NULL) {
        return;
    }
    if (v3->f0x18_64 == 0) {
        return;
    }
    sub_144fe3300(a2, &local_11c, local_cc);
    *(v256_u *)local_f8 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint32_u *)&local_f8[32] = 0;
    v4 = a2->f0x9c_32;
    local_100 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
    v5 = (struct s_1452eb880_0 *)sub_14515d910(v4);
    if (v5 != NULL) {
        v6 = (struct s_141a55840_34 *)sub_1452eb880(v5, 30);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            sub_14553f3b0(*(uint32_u *)(v6->f0x1160_64 + 156), v6->f0x11ae_16, ((struct s_1402c5990_0 *)(local_f8)));
            *(uint32_u *)&local_f8[32] = 1;
            v7 = 1;
        }
        v8 = (struct s_141a55840_36 *)sub_1452eb880(v5, 31);
        if (v8 != NULL) {
            sub_14553f3b0(*(uint32_u *)(v8->f0x1160_64 + 156), v8->f0x11ae_16, ((struct s_1402c5990_0 *)(local_a8)));
            v9 = *(uint64_u *)local_a8;
            v10 = v7 + 1;
            *(uint32_u *)&local_f8[32] = v10;
            *(uint64_u *)(local_158 + ((uint64_t)(uint32_t)v7 << 3) + 96) = v9;
            v7 = v10;
        }
        v11 = (struct s_141a55840_38 *)sub_1452eb880(v5, 32);
        if (v11 != NULL) {
            sub_14553f3b0(*(uint32_u *)(v11->f0x1160_64 + 156), v11->f0x11ae_16, ((struct s_1402c5990_0 *)(local_c8)));
            v12 = *(uint64_u *)local_c8;
            *(uint32_u *)&local_f8[32] = v7 + 1;
            *(uint64_u *)(local_158 + ((uint64_t)(uint32_t)v7 << 3) + 96) = v12;
        }
        v13 = (struct s_141a55840_40 *)sub_1452eb880(v5, 33);
        if (v13 != NULL) {
            sub_14553f3b0(*(uint32_u *)(v13->f0x1160_64 + 156), v13->f0x11ae_16, ((struct s_1402c5990_0 *)(local_118)));
            v14 = *(uint32_u *)&local_f8[32];
            v15 = *(uint64_u *)local_118;
            *(uint32_u *)&local_f8[32] = v14 + 1;
            *(uint64_u *)(local_158 + ((int64_t)v14 << 3) + 96) = v15;
        }
    }
    local_80 = 0;
    sub_141a55d70(&local_80);
    v16 = local_11c;
    *(ptr_u *)local_c8 = a1;
    *(ptr_u *)&local_c8[8] = a2;
    local_88 = (uint64_t)&local_100;
    *(uint32_u *)&local_c8[16] = v16;
    *(ptr_u *)&local_c8[24] = &local_88;
    sub_141a55d80(a2, 1, ((char *)(a1)) + 64, ((char *)(a1)) + 80, ((uint64_t)(&local_11d)), ((uint64_t)(&local_11e)));
    sub_141a55d80(a2, 0, ((char *)(a1)) + 96, ((char *)(a1)) + 112, ((uint64_t)(&local_11d)), ((uint64_t)(&local_11e)));
    *(uint8_t *)(((char *)(a1)) + 177) = local_11d == 0 ? 0 : (uint32_t)local_11e;
    v17 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 30);
    if (v17 == NULL) {
        v17 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 31);
        if (v17 == NULL) goto L_141a55b1c;
    }
    sub_141a55fa0(((struct s_141a55fa0_0 *)(local_c8)), v17, (__clobbered_r8 & 0xffffffffffffff00) | 1, ((char *)(a1)) + 168, ((uint64_t)(((char *)(a1)) + 128)));
L_141a55b1c:
    v18 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 32);
    if (v18 == NULL) {
        v18 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 33);
        if (v18 == NULL) goto L_141a55b55;
    }
    sub_141a55fa0(((struct s_141a55fa0_0 *)(local_c8)), v18, 0, ((char *)(a1)) + 172, ((uint64_t)(((char *)(a1)) + 144)));
L_141a55b55:
    v19 = ((struct s_14029af50_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24) + 8) + 32)));
    v20 = rsqrtps(u128(0x407fffff407fffff, 0x407fffff407fffff));
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), u128(0x407fffff407fffff, 0x407fffff407fffff)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
    v22 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v21, u128(0xbfb504f300000000, 0x3fb504f3bfb504f3)), u128(0x3f80000000000000, 0x3f800000));
    *(uint128_t *)local_118 = v22;
    VCALL(v19, 20)(v19, local_118, local_a8);
    v23 = v19->f0x2c_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_a8);
    v24 = ((struct s_14029af50_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24) + 8) + 32)));
    v25 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v21, u128(0x3fb504f300000000, 0x3fb504f33fb504f3)), u128(0x3f80000000000000, 0x3f800000));
    *(uint128_t *)local_118 = v25;
    VCALL(v24, 20)(v24, local_118, local_a8);
    v26 = v24->f0x2c_32;
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_a8);
    v27 = ((struct s_14029af50_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24) + 8) + 32)));
    v28 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v21, u128(0xbfb504f300000000, 0xbfb504f3bfb504f3)), u128(0x3f80000000000000, 0x3f800000));
    *(uint128_t *)local_118 = v28;
    VCALL(v27, 20)(v27, local_118, local_a8);
    v29 = v27->f0x2c_32;
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_a8);
    v30 = ((struct s_14029af50_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24) + 8) + 32)));
    v31 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v21, u128(0x3fb504f300000000, 0xbfb504f33fb504f3)), u128(0x3f80000000000000, 0x3f800000));
    *(uint128_t *)local_118 = v31;
    VCALL(v30, 20)(v30, local_118, local_a8);
    v32 = v30->f0x2c_32;
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_a8);
    *(uint8_t *)(((char *)(a1)) + 176) = 1;
    return;
}

void sub_141a55d70(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1414f0ca0;
    return;
}

void sub_141a55d80(struct s_141a55d80_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_1452eb880_0 *v3;
    uint64_t v4;
    struct s_14553f3e0_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_14553f3e0_0 *v23;
    uint128_t local_68;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v1 = 0;
    v3 = (struct s_1452eb880_0 *)sub_14515d910(a1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (uint64_t)(a2 ^ 1) << 1;
    v5 = (struct s_14553f3e0_0 *)sub_1452eb880(v3, v4 + 30);
    if (v5 != NULL) {
        ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v5, &local_68,   &v6);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
        if (a2 != 0) {
            v14 = v_fmul32x4(v13, v7);
        } else {
            v14 = v_fmuladd32x4(v_fneg32x4(v7), v13, u128(0x8000000080000000, 0x8000000080000000));
        }
        v15 = (uint32_t)v6;
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), local_68), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v7), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v18, 0, 2, 4, 6), v_shuffle32x4(v20, v18, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
        *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
        *(uint8_t *)v2 = 1;
    }
    v23 = (struct s_14553f3e0_0 *)sub_1452eb880(v3, v4 + 31);
    if (v23 == NULL) {
        return;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v23, &local_68,   &v24);
    v25 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v26 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
    if (a2 != 0) {
        v32 = v_fmul32x4(v31, v25);
    } else {
        v32 = v_fmuladd32x4(v_fneg32x4(v25), v31, u128(0x8000000080000000, 0x8000000080000000));
    }
    v33 = (uint32_t)v24;
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), local_68), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v26)));
    v36 = v_shuffle32x4(v_fmul32x4(v35, v25), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v36, 0, 2, 4, 6), v_shuffle32x4(v38, v36, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
    *(uint8_t *)v1 = 1;
    return;
}

void sub_141a55fa0(struct s_141a55fa0_0 *a1, struct s_14553f3e0_0 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_141a55fa0_32 *v1, *v19, *v43;
    void *v2, *v67;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v65, v66;
    uint8_t v10;
    uint32_t v32, v61;
    float v41;
    uint64_t v58, v59, v60, v69, v73;
    v256_t v62, v63, v64;
    uint16_t v68;
    struct s_141a55fa0_34 *v70, *v71;
    struct s_141a55fa0_36 *v72;
    uint8_t local_fa8[48];
    uint8_t local_f78[48];
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint8_t local_ec8[16];
    uint8_t local_eb8[16];
    uint128_t local_ea8;
    uint128_t local_e98;
    uint8_t local_e88[40];
    uint8_t local_e60[1133];
    uint8_t local_9e8[192];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    v1 = (struct s_141a55fa0_32 *)a1->f0x8_64;
    v2 = (void *)a5;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    if ((uint8_t)a3 == 0) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = (uint8_t)a3 ^ 1;
    v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    *(uint64_u *)&local_fa8[40] = a1->f0x0_64;
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v15, v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v4);
    VCALL(v1, 138)(v1, local_eb8, v10, v15);
    local_ee8 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_ee8, local_ec8);
    ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(a2, &local_ed8,   &v17);
    v18 = local_ed8;
    v19 = (struct s_141a55fa0_32 *)a1->f0x8_64;
    v20 = (uint32_t)v17;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmuladd32x4(v21, u128(0xbf800000, 0x0), v18);
    v23 = *(uint128_t *)(((char *)((void *)v19)) + 112);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fadd32x4(v22, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v24, v24, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)));
    v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)v19)) + 64)), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)v19)) + 80)), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)v19)) + 96)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmuladd32x4(v9, v21, v18), v22, 0, 1, 6, 3);
    v32 = v_shuffle64x2(v22, v22, 1, 2);
    *(uint32_u *)&local_eb8[8] = v32;
    *(uint32_u *)&local_ec8[8] = v32;
    v33 = a1->f0x10_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint128_t *)local_eb8;
    v36 = v_fmuladd32x4(v_fneg32x4(v16), v34, v31);
    v37 = v_fsub32x4(v_fmuladd32x4(v16, v34, v31), v36);
    local_ef8 = v36;
    local_f18 = v35;
    local_f08 = v37;
    v38 = sub_14516af60(&local_ef8, &local_f08, &local_f18);
    v39 = *(uint128_t *)local_ec8;
    *(uint32_u *)a4 = v38;
    if (0.15f > as_f32((uint32_t)v38)) {
        return;
    }
    local_f38 = v37;
    local_f28 = v36;
    local_f48 = v39;
    v40 = sub_14516af60(&local_f28, &local_f38, &local_f48);
    v41 = as_f32((uint32_t)v38) * 0.5f;
    v42 = (uint32_t)v40;
    v43 = (struct s_141a55fa0_32 *)a1->f0x8_64;
    v44 = v_fmuladd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v39));
    v45 = *(uint128_t *)(((char *)((void *)v43)) + 112);
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v47 = v_fadd32x4(v44, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v46, v46, 1, 3)), 0x4200000042000000, v_fneg32x4(v45)));
    v48 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)(((char *)((void *)v43)) + 64)), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)(((char *)((void *)v43)) + 80)), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)(((char *)((void *)v43)) + 96)), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
    *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
    v53 = *(uint128_t *)(a1->f0x8_64 + 96);
    *(uint128_t *)local_fa8 = 0;
    *(uint64_u *)&local_fa8[16] = 0;
    *(uint64_u *)&local_fa8[24] = 0x1ffffffff;
    *(uint32_u *)&local_fa8[32] = 0;
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint8_t *)&local_fa8[36] = 0;
    *(uint32_u *)&local_2f8[568] = 0;
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    *(uint128_t *)local_f78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
    *(uint128_t *)&local_f78[16] = v9;
    *(uint128_t *)&local_f78[32] = v16;
    sub_1420f2d90(((struct s_14010a590_0 *)(local_e88)));
    if (*(uint8_t *)(*(uint64_u *)local_e88 + 30) != 3) {
        v58 = (uint64_t)local_928;
        v59 = (uint64_t)local_e88;
        v60 = 1376;
    } else {
        v61 = *(uint32_u *)&local_e88[36];
        *(v256_u *)local_928 = *(v256_u *)local_e88;
        *(uint64_u *)&local_928[32] = 256;
        if (v61 != 0) {
            if (v61 >= 257) {
                *(uint32_u *)&local_928[32] = v61;
            }
            memcpy(local_900, local_e60, (uint64_t)v61 << 2);
            *(uint32_u *)&local_928[36] = v61;
        }
        v62 = *(v256_u *)&local_e60[1024];
        v63 = *(v256_u *)&local_e60[1056];
        v64 = *(v256_u *)&local_e60[1088];
        *(v256_u *)&local_900[1101] = *(v256_u *)&local_e60[1101];
        *(v256_u *)&local_900[1088] = v64;
        *(v256_u *)&local_900[1056] = v63;
        *(v256_u *)&local_900[1024] = v62;
        v58 = (uint64_t)local_488;
        v59 = (uint64_t)local_9e8;
        v60 = 192;
    }
    memcpy(((void *)(v58)), ((void *)(v59)), v60);
    *(ptr_u *)local_928 = local_488;
    *(uint64_u *)&local_900[1104] = 0x20000c0;
    *(uint64_u *)&local_900[1096] = 320;
    *(uint64_u *)&local_900[1112] = 0x800c0000;
    sub_140ea2430(((struct s_1407f7ed0_32 *)(local_928)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    sub_1451ae500(((struct s_140095710_0 *)(local_928)), ((void *)(a1->f0x18_64)));
    v65 = a1->f0x10_32;
    v66 = v_shuffle32x4(v_shuffle32x4(v65, insert128(v38, as_u32(v41), 0, 32), 0, 4, 2, 3), v65, 0, 1, 4, 4);
    v67 = (void *)sub_14010a570(local_928);
    local_e98 = v66;
    *(uint128_t *)local_e88 = v44;
    local_ea8 = v66;
    *(uint128_t *)&local_e88[16] = v_fadd32x4(v44, u128(0x3f800000, 0x0));
    sub_1444565b0(v67, local_f78, local_e88, &local_ea8, ((uint64_t)(&local_e98)));
    *(ptr_u *)&local_488[376] = local_fa8;
    sub_144ec6720();
    v68 = *(uint16_u *)&local_fa8[28];
    v69 = (uint32_t)v68 << 6;
    v70 = (struct s_141a55fa0_34 *)sub_144f97130(v69);
    if (v68 != 0 && v70 != NULL) {
        v71 = v70;
        do {
            *(v256_u *)(((char *)((void *)v71)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v71 = v256(0, 0, 0, 0);
            v71->f0x20_64 = 0xffffffff00000000;
            v71->f0x28_16 = 0xffff;
            v71 = ((struct s_1400dd220_37 *)(((char *)((void *)v71)) + 64));
        } while ((uint64_t)v71 != (uint64_t)v70 + v69);
    }
    *(ptr_u *)local_fa8 = v70;
    sub_144ec6670();
    *(uint8_t *)&local_fa8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(*(uint64_u *)local_fa8)), *(uint16_u *)&local_fa8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_928 + 16) = local_fa8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0) != 0) {
        v72 = ((struct s_141a55fa0_36 *)(*(ptr_u *)&local_488[376]));
        if (v72 != NULL && v72->f0x1e_16 != 0) {
            *(float_u *)(*(uint64_u *)&local_fa8[40] + (((uint64_t)v10 << 2) + 160)) = *(float_u *)(v72->f0x0_64 + 8) - as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2));
        }
    }
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v73 = *(uint64_u *)&local_488[392];
    if ((uint64_t)local_2f8 != v73 && v73 != 0) {
        sub_144d9c130(v73);
    }
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    sub_144e510e0(((struct class_1463708a0 *)(local_fa8)));
    return;
}

void sub_141a56670(struct class_1466a92e0 *a1, struct s_141a56670_1 *a2)
{
    uint64_t v1, v2, v16, v17;
    float v3, v6, v7, v9, v11, v13, v15;
    uint128_t v4, v5, v8, v10, v12, v14;
    uint8_t local_99;
    uint8_t local_98[8];
    uint8_t local_88[8];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((a1->f0x312_8 & 8) != 0) {
        v1 = 6;
    } else {
        v2 = (a1->f0x140_32 >> 10) & 1;
        VCALL(a2, 142)(a2, local_88, v2);
        v3 = *(float_u *)&local_88[4];
        v4 = atan2f(v3, *(uint32_u *)local_88);
        v5 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v3) & 0x40c90fdb;
        v6 = as_f32((uint32_t)v5) + as_f32((uint32_t)v4);
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v8 = fmodf(v7 + v6, 6.2831855f);
        v9 = as_f32((uint32_t)v8) - v7;
        v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
        v11 = a1->f0x3e0_f32;
        if (v11 != 3.4028235e38f) {
            v12 = (uint128_t)as_u32(v11);
        } else {
            VCALL(a2, 138)(a2, local_98, v2);
            v13 = a1->f0x214_f32 - *(float_u *)&local_98[4];
            v14 = atan2f(v13, a1->f0x210_f32 - *(float_u *)local_98);
            v15 = as_f32((uint32_t)v14) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v13) & 0x40c90fdb);
            v12 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v15), insert128(v14, as_u32(v15), 0, 32), insert128(v14, as_u32(v15 + 6.2831855f), 0, 32)), insert128(v14, as_u32(v15 + -6.2831855f), 0, 32));
        }
        if ((uint8_t)sub_144999340(a2, v12, v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v6), insert128(v5, as_u32(v6), 0, 32), v10), v10), 1) == 0) {
            if ((uint8_t)sub_141973fe0(a2) == 0) {
                if ((uint8_t)sub_14522b240(((void *)(sub_144e24670(a2->f0x9c_32) + 4288)), 0, 0.0f) != 0) {
                    if (!(a1->f0xd4_f32 > 2.0f)) {
                        *(uint8_t *)local_98 = 0;
                        sub_142133a80(a1, a2, local_98);
                        if (*(uint8_t *)local_98 != 1) {
                            sub_144ecf9b0();
                            return;
                        }
                        local_99 = 0;
                        if ((uint8_t)sub_141a54e30(a1, a2, &local_99) == 0) {
                            v16 = 1;
                        } else {
                            a1->f0x312_8 = (local_99 << 1) | (a1->f0x312_8 & 0xfd);
                            v16 = 2;
                        }
                        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v16);
                        sub_144ecf9b0();
                        return;
                    }
                }
            }
            v17 = 1;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v17);
            sub_144ecf9b0();
            return;
        }
        v1 = 6;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v1);
    sub_144ecf9b0();
    return;
}
