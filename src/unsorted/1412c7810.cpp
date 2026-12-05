#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412c7810.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140054850.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/1405e1200.h"
#include "unsorted/140647160.h"
#include "unsorted/140686620.h"
#include "unsorted/140764d10.h"
#include "unsorted/140765630.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140c46860.h"
#include "unsorted/140c468f0.h"
#include "unsorted/140d6e920.h"
#include "unsorted/140eccb60.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141004a20.h"
#include "unsorted/141908840.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e2f3b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145149940.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/14524fbe0.h"
#include "unsorted/145299790.h"
#include "unsorted/1452fe170.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/1453e5ef0.h"
#include "unsorted/14546c910.h"
#include "unsorted/14574e390.h"

int32_t class_1466b6db0::vf27(int32_t a2, uint32_t a3)
{
    struct s_1412c7810_32 *v1;

    v1 = (struct s_1412c7810_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (a2 >= 0) {
            if (a2 == 1) {
                if (a3 == 1) {
                    return sub_1412c78d0(this, v1);
                }
                if (a3 == 0) {
                    sub_1412c87c0(this, ((struct s_140080cb0_32 *)(v1)));
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a2 != 0) {
                if (a2 != 2) {
                    return 1;
                }
                if (a3 == 1) {
                    return sub_1412c8a30(this);
                }
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_14574e390(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1412c8750(this, v1->f0x9c_32);
            }
        }
        if ((a3 & 0xfffffffd) == 0) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        }
        return 0;
    }
    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    sub_144ecf9b0();
    return 1;
}

int32_t sub_1412c78d0(struct class_1466b6db0 *a1, struct s_1412c78d0_1 *a2)
{
    struct s_1412c78d0_32 *v1;
    uint32_t v2, v3, v5, v15, v19;
    uint8_t v4, v6, v13, v18;
    uint128_t v7, v8, v14, v17, v20, v22, v23, v24, v25, v26;
    float v9, v10, v11, v12;
    struct s_1412c78d0_33 *v16;
    bool v21;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x34c_8 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    } else {
        if (a1->f0x68_32 != 0) {
            v1 = (struct s_1412c78d0_32 *)a1->f0x20_64;
            if (v1 != NULL) {
                sub_1412c81e0(a1, a2);
                v2 = a1->f0x1d4_32;
                local_13c = 0;
                local_140 = v2;
                sub_1412c7e20(a1, a2, ((uint64_t)(&local_108)), ((uint64_t)(&local_140)), ((uint64_t)(&local_118)), ((uint64_t)(&local_13c)));
                if ((a1->f0x340_8 & 0x10) != 0) {
                    local_140 = a1->f0x1d4_32;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                local_78 = local_108;
                sub_1452fe170(v1, &local_78);
                sub_1453e5ef0(v1, local_140);
                v4 = a1->f0x340_16;
                if ((v4 & 1) == 0) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                if ((v4 & 2) != 0) {
                    v5 = a1->f0x2b4_32;
                } else {
                    if ((v4 & 8) == 0) goto L_1412c7a25;
                    v5 = a1->f0x334_32;
                }
                if (local_13c != v5 - 1) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
            L_1412c7a25:
                v6 = as_f32(local_140) > 0.0f;
                if (v1->f0x1a0_8 != v6) {
                    v1->f0x1a0_8 = v6;
                }
                VCALL(a2, 138)(a2, &local_128, (a1->f0x140_32 >> 10) & 1);
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_138);
                v7 = local_138;
                v8 = v_fmul32x4(v7, v7);
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                v10 = as_f32(rsqrtss(as_u32(v9)));
                v11 = f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10);
                v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(v11 * v9), 0, 32)));
                if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_118) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if (0.1f > v12) {
                        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                        if ((a1->f0x142_8 & 2) == 0) {
                            v3 = 1;
                            sub_144ecf9b0();
                            return v3;
                        }
                    }
                    sub_1453e5ef0(v1, 0.0);
                    VCALL(a2, 142)(a2, &local_98, (a1->f0x140_32 >> 10) & 1, insert128(0xbf000000, as_u32(v11), 0, 32));
                    local_88 = v_fadd32x4(local_128, local_98);
                    sub_1452fe170(v1, &local_88);
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                v13 = a1->f0x340_16;
                if ((v13 & 2) != 0) {
                    local_a8 = local_128;
                    sub_1412c9580(((struct s_1407f8fb0_32 *)(((char *)((void *)a1)) + 672)), &local_138, &local_a8);
                } else if ((v13 & 4) != 0) {
                    local_b8 = local_118;
                    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    sub_1451bcb40(((struct s_140687010_33 *)(((char *)((void *)a1)) + 704)), &local_138, &local_b8, &local_e8);
                } else if ((v13 & 8) == 0) {
                    local_d8 = local_118;
                    local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    sub_144e2ce30(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 592)), &local_138, &local_d8, &local_f8);
                } else {
                    local_c8 = local_128;
                    sub_1412c8620(((struct s_140054850_0 *)(((char *)((void *)a1)) + 800)), &local_138, &local_c8);
                }
                v14 = local_138;
                v15 = a2->f0x9c_32;
                v16 = (struct s_1412c78d0_33 *)sub_144e24670(v15);
                if (v16 == NULL) {
                    if (!(a1->f0x15c_f32 > as_f32((uint32_t)v14))) goto L_b20;
                    if (!(0.1f > v12)) {
                        v17 = 0;
                        sub_1453e5ef0(v1, v17);
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                    v18 = 0;
                } else {
                    v19 = v16->f0x14_32;
                    if (!(a1->f0x15c_f32 > as_f32((uint32_t)v14))) {
                        if (((uint8_t)v19 & 0x10) == 0) goto L_b20;
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                    if (!(0.1f > v12)) {
                        if (((uint8_t)v19 & 0x10) != 0) {
                            v3 = 0;
                            sub_144ecf9b0();
                            return v3;
                        }
                        v20 = 0;
                        sub_1453e5ef0(v1, v20);
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                    v18 = (v19 & 0x10) >> 4;
                }
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                v21 = (a1->f0x140_32 >> 17) & 1;
                if ((!v21 | v18) == 0) {
                    v22 = 0;
                    sub_1453e5ef0(v1, v22);
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                if (v21) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
        }
        if ((a1->f0x340_8 & 1) == 0) {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
L_b20:
    if ((a1->f0x340_8 & 0x20) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((a1->f0x342_8 & 1) != 0) {
        v23 = 0;
    } else {
        if (sub_1451b12d0(((struct s_140244da0_34 *)(sub_144fe37f0(v15)))) == 0) {
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_1451afc10)(a2, 0.0, v14, 1.0f, 0,   &v24);
        if (!(v12 + -2.5f >= as_f32((uint32_t)v24))) {
            v25 = ~insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(as_f32(local_140), as_f32((uint32_t)v24)));
            sub_1453e5ef0(v1, v25);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        a1->f0x342_8 = a1->f0x342_8 | 1;
        v26 = 0;
        v23 = ~insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(as_f32(local_140), as_f32((uint32_t)v26)));
    }
    sub_1453e5ef0(v1, v23);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_1412c7e20(struct class_1466b6db0 *a1, struct s_1412c7e20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_1412c7e20_32 *v5;
    uint32_t v6;
    struct class_1463cd510 *v7;
    uint128_t local_b8;
    uint8_t local_a8[39];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a6;
    v2 = (void *)a5;
    VCALL(a2, 138)(a2, &local_b8, (a1->f0x140_32 >> 10) & 1);
    v3 = a1->f0x340_16;
    if ((v3 & 8) != 0) {
        local_48 = local_b8;
        sub_1412c8020(((struct s_140054850_0 *)(((char *)((void *)a1)) + 800)), &local_48, v1, v2);
    } else if ((v3 & 2) == 0) {
        if ((v3 & 4) != 0) {
            local_68 = local_b8;
            sub_1451bc9e0(((struct s_140687010_33 *)(((char *)((void *)a1)) + 704)), local_a8, &local_68, 0);
            v4 = (uint64_t)local_a8;
        } else {
            local_78 = local_b8;
            sub_1451bc7b0(((char *)((void *)a1)) + 592, local_a8, &local_78, 0);
            v4 = (uint64_t)local_a8;
        }
        *(uint128_t *)v2 = *(uint128_t *)v4;
    } else {
        local_58 = local_b8;
        sub_1412c7fb0(((struct s_1407f8fb0_32 *)(((char *)((void *)a1)) + 672)), &local_58, v1, v2);
    }
    v5 = (struct s_1412c7e20_32 *)sub_144e24670(a2->f0x9c_32);
    if (v5 != NULL) {
        v6 = v5->f0x10a8_32;
        *(uint128_t *)local_a8 = local_b8;
        *(uint64_u *)&local_a8[16] = a3;
        *(uint64_u *)&local_a8[24] = a4;
        *(uint32_u *)&local_a8[32] = v6;
        *(uint16_u *)&local_a8[37] = 1;
        *(uint8_t *)&local_a8[36] = 0;
        v7 = (struct class_1463cd510 *)a1->f0x3a0_64;
        if ((uint8_t)v7->vt->vf14__purecall(v7, a2, local_a8)   != 0) {
            sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(a2->f0x9c_32))), 1);
        }
    }
    return;
}

void sub_1412c7fb0(struct s_1412c7fb0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    v1 = (uint32_t)sub_1412c8090(((struct s_1405e1200_37 *)(a1)), &local_58);
    *(uint32_u *)a3 = v1;
    v2 = (void *)((uint64_t)v1 * 80 + a1->f0x18_64);
    local_48 = *(uint128_t *)a2;
    sub_1451bc7b0(v2, &local_38, &local_48, 0);
    *(uint128_t *)a4 = local_38;
    return;
}

void sub_1412c8020(struct s_1412c8020_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    v1 = (uint32_t)sub_1412c84c0(a1, &local_58);
    *(uint32_u *)a3 = v1;
    v2 = (void *)((uint64_t)v1 * 96 + a1->f0x18_64);
    local_48 = *(uint128_t *)a2;
    sub_140c46860(((struct s_140082520_32 *)(v2)), &local_38, &local_48);
    *(uint128_t *)a4 = local_38;
    return;
}

int32_t sub_1412c8090(struct s_1412c8090_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v3, *v5;
    float v6, v19;
    uint64_t v7;
    int32_t v8;

    v1 = a1->f0x4_32;
    if (v1 == 1) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)(v3)) + 16;
    v6 = 3.4028235e38f;
    v7 = 0;
    v8 = 0xffffffff;
    do {
        v9 = *(uint128_t *)v5;
        v10 = v_fsub32x4(v9, v4);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v4), v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = rcpps(v15);
        v17 = v_fsub32x4(v_fmuladd32x4(v10, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4), v2);
        v18 = v_fmul32x4(v17, v17);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        if (!(v6 > v19)) goto continue_b3;
        if (v7 >= v1 - 2) {
            return a1->f0x14_32 - 1;
        }
        v6 = v19;
        v8 = v7;
    continue_b3:
        v7 = v7 + 1;
        v4 = v9;
        v5 = ((char *)(v5)) + 16;
    } while (v1 - 1 != v7);
    if (v8 >= 3) {
        return (uint32_t)(v8 + 2) >> 2;
    }
    return 0;
}

void sub_1412c81e0(struct class_1466b6db0 *a1, void *a2)
{
    struct class_1463cd510 *v1, *v20;
    uint32_t v2, v3, v19;
    int32_t v4, v5, v8, v10, v11, v12;
    float v6;
    uint128_t v7, v13, v16;
    void *v9;
    uint64_t v14, v15;
    uint8_t v17;
    struct s_1451bcb40_0 *v18;
    uint8_t local_2f8[112];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[80];
    uint8_t local_1b8[320];

    v1 = (struct class_1463cd510 *)a1->f0x3a0_64;
    v2 = a1->f0x388_32;
    v3 = v1->f0x15f0_32;
    v4 = v1->f0x15f4_32;
    v5 = a1->f0x360_32;
    if (((v4 < (int32_t)(v3 - 3)) | ((int32_t)(v2 + v3) >= v5)) != 0) {
        return;
    }
    if (v4 == 1) {
        return;
    }
    v6 = a1->f0x348_f32;
    v7 = a1->f0x1d4_32;
    v8 = (uint32_t)v4 + (uint64_t)v2 - 1;
    *(ptr_u *)&local_2f8[80] = a2;
    v9 = ((char *)((void *)a1)) + 880;
    v10 = v5 - v8;
    *(uint32_u *)&local_2f8[76] = v8;
    v11 = v10 < 20 ? v10 : 20;
    *(ptr_u *)&local_2f8[104] = ((char *)((void *)a1)) + 704;
    *(ptr_u *)&local_2f8[96] = ((char *)((void *)a1)) + 800;
    v12 = v11 > 1 ? v11 : 1;
    *(ptr_u *)&local_2f8[88] = ((char *)((void *)a1)) + 592;
    v13 = (uint128_t)as_u32((float)v8 * a1->f0x350_f32);
    v14 = 0;
    v15 = (uint64_t)local_1b8;
    v16 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    do {
        *(uint32_u *)(local_2f8 + (v14 << 2) + 240) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 == 3.4028235e38f), v7, (uint128_t)as_u32(v6));
        v17 = a1->f0x340_16;
        if ((v17 & 2) != 0) {
            local_218 = v16;
            local_228 = *(uint128_t *)v9;
            sub_1412c93d0(((struct s_1407f8fb0_32 *)(((char *)((void *)a1)) + 672)), a1->f0x380_32, &local_228, &local_218, v15);
        } else if ((v17 & 4) != 0) {
            local_238 = v16;
            v18 = ((struct s_140687010_33 *)(*(ptr_u *)&local_2f8[104]));
            local_248 = *(uint128_t *)v9;
            sub_140c468f0(v18, &local_248, &local_238, ((void *)(v15)), 0);
        } else if ((v17 & 8) != 0) {
            local_258 = v16;
            local_268 = *(uint128_t *)v9;
            v19 = a1->f0x380_32;
            *(uint128_u *)&local_2f8[40] = 0;
            sub_141007fa0(((struct s_140054850_0 *)(*(uint64_u *)&local_2f8[96])), v19, &local_268, &local_258, v15, *(uint64_u *)&local_2f8[40], *(uint64_u *)&local_2f8[48]);
        } else {
            local_278 = *(uint128_t *)v9;
            local_288 = v16;
            sub_144e2f3b0(((struct s_1402b1050_0 *)(*(uint64_u *)&local_2f8[88])), &local_278, &local_288, ((void *)(v15)), 0);
        }
        v14 = v14 + 1;
        v15 = v15 + 16;
        v16 = v_fadd32x4(v16, *(uint128_u *)&a1->f0x350_32);
    } while ((uint32_t)v12 != v14);
    v20 = (struct class_1463cd510 *)a1->f0x3a0_64;
    v20->vt->vf10(v20, *(uint64_u *)&local_2f8[80], local_1b8, local_208, v12, 1, 1, 0, a1->f0x341_8 & 1);
    a1->f0x388_32 = *(uint32_u *)&local_2f8[76];
    return;
}

int32_t sub_1412c84c0(struct s_1412c84c0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint128_t v3, v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v4, *v6;
    float v7, v20;
    uint64_t v8, v9;
    int32_t v21, v22;

    v1 = a1->f0x4_32;
    if (v1 == 1) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = (void *)a1->f0x8_64;
        v5 = *(uint128_t *)v4;
        v6 = ((char *)(v4)) + 16;
        v7 = 3.4028235e38f;
        v8 = 0;
        v9 = 0xffffffff;
        do {
            v10 = *(uint128_t *)v6;
            v11 = v_fsub32x4(v10, v5);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v5), v11), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v17 = rcpps(v16);
            v18 = v_fsub32x4(v_fmuladd32x4(v11, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v16) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5), v3);
            v19 = v_fmul32x4(v18, v18);
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            if (!(v7 > v20)) goto continue_b5;
            if (v8 >= v1 - 2) {
                return a1->f0x14_32 - 1;
            }
            v7 = v20;
            v9 = (uint32_t)v8;
        continue_b5:
            v8 = v8 + 1;
            v5 = v10;
            v6 = ((char *)(v6)) + 16;
        } while (v1 - 1 != v8);
        v21 = v9 - 1;
        v22 = a1->f0x14_32 - 1;
        v2 = (int32_t)v9 > 0 ? (v21 < v22 ? v21 : v22) : 0;
    }
    return v2;
}

void sub_1412c8620(struct s_1412c8620_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5, v7;
    void *v2;
    uint128_t v3;
    struct s_1451bcb40_0 *v6;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_cc = 0;
    local_78 = 0;
    local_88 = *(uint128_t *)a3;
    sub_1412c8020(a1, &local_88, &local_cc, &local_78);
    v1 = local_cc;
    v2 = (void *)a1->f0x18_64;
    local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1451bcb40(((struct s_140687010_33 *)(((char *)(v2)) + (uint64_t)v1 * 96)), a2, &local_78, &local_98);
    v3 = *(uint128_t *)a2;
    v4 = a1->f0x14_32;
    v5 = v1 + 1;
    if (v5 < v4) {
        v6 = ((struct s_140687010_33 *)(((char *)(v2)) + (uint64_t)v5 * 96));
        v7 = ~v1 + v4;
        for (;;) {
            local_b8 = 0;
            local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1451bcb40(v6, &local_a8, &local_b8, &local_c8);
            v3 = v_fadd32x4(v3, local_a8);
            if (v7 == 1) break;
            v6 = ((struct s_140687010_33 *)(((char *)((void *)v6)) + 96));
            v7 = v7 - 1;
        }
    }
    *(uint128_t *)a2 = v3;
    return;
}

int32_t sub_1412c8750(struct class_1466b6db0 *a1, uint32_t a2)
{
    struct s_1412c8750_32 *v1;
    uint32_t v2;
    struct class_1463cd510 *v3;

    v1 = (struct s_1412c8750_32 *)sub_144e24670(a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if (a1->f0x39c_8 == 1) {
            v3 = (struct class_1463cd510 *)sub_140765630();
            if (v3 != NULL) {
                ((struct class_1463cd510 *)(v3))->ctor();
            }
        } else {
            v3 = (struct class_1463cd510 *)v1->f0x700_64;
        }
        a1->f0x3a0_64 = (uint64_t)v3;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
        v2 = 0;
    }
    return v2;
}

void sub_1412c87c0(struct class_1466b6db0 *a1, struct s_1412c87c0_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    uint128_t v3;
    uint64_t v4, v6;
    void *v5, *v7;
    uint8_t v8;
    struct s_1412c87c0_32 *v9;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    v1 = a1->f0x140_32;
    if (!((v1 >> 18) & 1)) {
        a1->f0x140_32 = v1 | 0x40000;
    }
    sub_1412c8b40(a1, a2);
    v2 = a1->f0x340_16;
    if (((uint8_t)v2 & 2) == 0) {
        if (((uint8_t)v2 & 4) != 0) {
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 736);
        } else if (((uint8_t)v2 & 8) != 0) {
            v4 = a1->f0x324_32 - 2;
            v5 = (void *)a1->f0x328_64;
            v3 = *(uint128_t *)(((char *)(v5)) + (v4 << 4));
        } else {
            sub_145149940(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 592)), local_178, (uint32_t)a1->f0x298_8 - 1);
            v3 = *(uint128_t *)local_178;
        }
    } else {
        v6 = a1->f0x2a4_32 - 1;
        v7 = (void *)a1->f0x2a8_64;
        v3 = *(uint128_t *)(((char *)(v7)) + (v6 << 4));
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = a1->f0x140_32;
    *(uint32_u *)&local_178[88] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    v8 = a1->f0x230_8;
    local_188 = v3;
    *(uint8_t *)&local_178[304] = v8;
    *(uint64_u *)&local_178[92] = 0;
    sub_1452fe1a0(local_178, &local_188);
    local_198 = v3;
    sub_140647fa0(local_178, &local_198);
    if (a1->f0x68_32 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_1412c87c0_32 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_1402f2ca0(((struct s_1401774e0_36 *)(v9))) == 0 || a1->f0x34c_8 != 1) {
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), (uint16_t)(((uint32_t)v2 >> 2) & 0x10)))), 0);
    } else {
        if (((uint8_t)v2 & 0x40) != 0) {
            v9->f0x296_8 = v9->f0x296_8 | 0x10;
        }
        sub_140fdecc0(((struct s_1401774e0_36 *)(v9)), ((struct s_140fdecc0_1 *)(local_178)));
    }
    a1->f0x34c_8 = 0;
    return;
}

int32_t sub_1412c8a30(struct class_1466b6db0 *a1)
{
    struct s_1412c8a30_32 *v1;

    if (a1->f0x68_32 == 0) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        return 1;
    }
    v1 = (struct s_1412c8a30_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        return 1;
    }
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) == 0) {
        if (v1->f0x230_8 == 1) {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            if ((a1->f0x142_8 & 2) == 0) {
                return 1;
            }
        }
        return 0;
    }
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    return 1;
}

struct class_1466c1590 *class_1466c1590::ctor(uint32_t a2)
{
    uint32_t v1;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466c1590_vtbl *)((void *)&g_1466c1590));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = a2;
    this->f0x268_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x207;
    if (*(int8_t *)&g_14a955050 >= 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x80;
    }
    if (*(int8_t *)&g_14a9550d0 >= 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x80;
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    this->f0x1d4_32 = 0;
    if (((uint8_t)a2 & 2) != 0) {
        v1 = this->f0x140_32;
        if (!((v1 >> 17) & 1)) {
            this->f0x140_32 = v1 | 0x20000;
        }
    }
    return this;
}

void sub_1412c8b40(struct class_1466b6db0 *a1, void *a2)
{
    uint8_t v1, v22, v39, v43;
    void *v2, *v3, *v5, *v6, *v7, *v8, *v13, *v23, *v28, *v34, *v35;
    uint64_t v4, v27, v31, v36, v38;
    uint128_t v9, v10, v11, v12, v14, v15, v18, v21, v24, v25, v26, v29, v30, v32, v33, v37, v46;
    int32_t v16, v19, v20;
    float v17, v47, v49;
    uint32_t v40;
    struct s_1412c8b40_32 *v41;
    struct s_1412c8b40_33 *v42;
    uint16_t v44;
    struct class_1463cd510 *v45;
    struct s_1412c8b40_34 *v48;
    uint8_t local_458[56];
    uint8_t local_408[48];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[8];
    uint128_t local_1d8;
    uint128_t local_1c8;

    a1->f0x384_8 = 0;
    VCALL(a2, 138)(a2, local_408, (a1->f0x140_32 >> 10) & 1);
    v1 = a1->f0x340_16;
    if ((v1 & 2) == 0) {
        if ((v1 & 4) != 0) {
            v2 = ((char *)((void *)a1)) + 704;
            local_258 = *(uint128_t *)local_408;
            sub_1451bc9e0(((struct s_140687010_33 *)(v2)), &local_1d8, &local_258, 0);
            v3 = ((char *)((void *)a1)) + 880;
            *(uint128_t *)v3 = local_1d8;
            local_268 = *(uint128_t *)v3;
            local_348 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1451bcb40(((struct s_140687010_33 *)(v2)), &local_1d8, &local_268, &local_348);
            v4 = (uint64_t)&local_1d8;
        } else if ((v1 & 8) != 0) {
            v5 = ((char *)((void *)a1)) + 800;
            local_278 = *(uint128_t *)local_408;
            sub_1412c8020(((struct s_140054850_0 *)(v5)), &local_278, ((char *)((void *)a1)) + 896, ((char *)((void *)a1)) + 880);
            local_288 = *(uint128_t *)local_408;
            sub_1412c8620(((struct s_140054850_0 *)(v5)), &local_1d8, &local_288);
            v4 = (uint64_t)&local_1d8;
        } else {
            v6 = ((char *)((void *)a1)) + 592;
            local_298 = *(uint128_t *)local_408;
            sub_1451bc7b0(v6, &local_1d8, &local_298, 0);
            v7 = ((char *)((void *)a1)) + 880;
            *(uint128_t *)v7 = local_1d8;
            local_2a8 = *(uint128_t *)v7;
            local_358 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144e2ce30(((struct s_1402b1050_0 *)(v6)), &local_1d8, &local_2a8, &local_358);
            v4 = (uint64_t)&local_1d8;
        }
    } else {
        v8 = ((char *)((void *)a1)) + 672;
        local_238 = *(uint128_t *)local_408;
        sub_1412c7fb0(((struct s_1407f8fb0_32 *)(v8)), &local_238, ((char *)((void *)a1)) + 896, ((char *)((void *)a1)) + 880);
        local_248 = *(uint128_t *)local_408;
        sub_1412c9580(((struct s_1407f8fb0_32 *)(v8)), &local_1d8, &local_248);
        v4 = (uint64_t)&local_1d8;
    }
    v9 = *(uint128_t *)v4;
    *(ptr_u *)&local_408[40] = a2;
    v10 = rcpps(u128(0x4110000041100000, 0x4110000041100000));
    v11 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4110000041100000, 0x4110000041100000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v_fadd32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3fe000003fe00000, 0x3fe000003fe00000), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v12 = rcpps(v11);
    v13 = ((char *)((void *)a1)) + 848;
    *(uint128_t *)v13 = v11;
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v9);
    v15 = (uint128_t)as_u32(f32_round_trunc(as_f32((uint32_t)v14)));
    v16 = f32_to_i32_trunc(as_f32((uint32_t)v14)) + (uint64_t)((v_fcmp_uge32x4(v_fmul32x4(v_fsub32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v11), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) + 1;
    a1->f0x360_32 = v16;
    v17 = a1->f0x348_f32;
    v18 = a1->f0x1d4_32;
    v19 = v16 < 20 ? v16 : 20;
    v20 = v19 > 2 ? v19 : 2;
    *(uint64_u *)&local_408[16] = (uint32_t)v20;
    v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 == 3.4028235e38f), v18, (uint128_t)as_u32(v17));
    if (v16 < 2) {
        a1->f0x360_32 = 2;
        *(uint32_u *)local_228 = v21;
        *(uint32_u *)&local_228[4] = v21;
        v22 = a1->f0x340_16;
        if ((v22 & 2) != 0) {
            v23 = (void *)(a1->f0x2b8_64 + (uint64_t)a1->f0x380_32 * 80);
            v24 = *(uint32_u *)(((char *)(v23)) + 64);
            local_2b8 = 0;
            local_368 = v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v11), 0);
            sub_144e2f3b0(((struct s_1402b1050_0 *)(v23)), &local_2b8, &local_368, &local_1d8, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v23)), &local_2c8, (uint32_t)*(uint8_t *)(((char *)(v23)) + 72) - 1);
            local_1c8 = local_2c8;
        } else if ((v22 & 4) != 0) {
            v25 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 768), v11);
            local_2e8 = 0;
            local_2d8 = v_fmax_x86_32x4(v25, 0);
            sub_140c468f0(((struct s_140687010_33 *)(((char *)((void *)a1)) + 704)), &local_2e8, &local_2d8, &local_1d8, 0);
            v26 = *(uint128_t *)(((char *)((void *)a1)) + 736);
            v27 = (uint64_t)&local_1d8;
            *(uint128_t *)(v27 + 16) = v26;
        } else if ((v22 & 8) != 0) {
            v28 = (void *)(a1->f0x338_64 + (uint64_t)a1->f0x380_32 * 96);
            v29 = v_fsub32x4(*(uint128_t *)(((char *)(v28)) + 64), v11);
            local_308 = 0;
            local_2f8 = v_fmax_x86_32x4(v29, 0);
            sub_140c468f0(((struct s_140687010_33 *)(v28)), &local_308, &local_2f8, &local_1d8, 0);
            v30 = *(uint128_t *)(((char *)(v28)) + 32);
            v31 = (uint64_t)&local_1d8;
            *(uint128_t *)(v31 + 16) = v30;
        } else {
            v32 = a1->f0x290_32;
            v33 = *(uint128_t *)&a1->f0x290_32;
            v34 = ((char *)((void *)a1)) + 592;
            local_318 = 0;
            local_378 = v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v11), 0);
            sub_144e2f3b0(((struct s_1402b1050_0 *)(v34)), &local_318, &local_378, &local_1d8, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v34)), &local_1c8, (uint32_t)(uint8_t)(v33 >> 64) - 1);
        }
    } else {
        v35 = ((char *)((void *)a1)) + 880;
        *(ptr_u *)&local_408[32] = ((char *)((void *)a1)) + 592;
        *(ptr_u *)&local_408[24] = ((char *)((void *)a1)) + 800;
        v36 = 0;
        v37 = 0;
        v38 = (uint64_t)&local_1d8;
        do {
            *(uint32_u *)(local_458 + (v36 << 2) + 560) = v21;
            v39 = a1->f0x340_16;
            if ((v39 & 2) == 0) {
                if ((v39 & 4) != 0) {
                    local_328 = v37;
                    local_338 = *(uint128_t *)v35;
                    sub_140c468f0(((struct s_140687010_33 *)(((char *)((void *)a1)) + 704)), &local_338, &local_328, ((void *)(v38)), 0);
                } else if ((v39 & 8) != 0) {
                    local_3a8 = v37;
                    local_3b8 = *(uint128_t *)v35;
                    v40 = a1->f0x380_32;
                    *(uint128_u *)&local_458[40] = 0;
                    sub_141007fa0(((struct s_140054850_0 *)(*(uint64_u *)&local_408[24])), v40, &local_3b8, &local_3a8, v38, *(uint64_u *)&local_458[40], *(uint64_u *)&local_458[48]);
                } else {
                    local_3c8 = *(uint128_t *)v35;
                    local_3d8 = v37;
                    sub_144e2f3b0(((struct s_1402b1050_0 *)(*(uint64_u *)&local_408[32])), &local_3c8, &local_3d8, ((void *)(v38)), 0);
                }
            } else {
                local_388 = v37;
                local_398 = *(uint128_t *)v35;
                sub_1412c93d0(((struct s_1407f8fb0_32 *)(((char *)((void *)a1)) + 672)), a1->f0x380_32, &local_398, &local_388, v38);
            }
            if ((uint32_t)(v20 - 2) == v36) {
                v37 = v9;
            } else {
                v37 = v_fadd32x4(v37, *(uint128_u *)v13);
            }
            v36 = v36 + 1;
            v38 = v38 + 16;
        } while ((uint32_t)v20 != v36);
    }
    v41 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_408[40]));
    v42 = (struct s_1412c8b40_33 *)sub_144e24670(v41->f0x9c_32);
    if (v42 == NULL) {
        v43 = 1;
    } else {
        v43 = (v42->f0x14_8 & 0x10) == 0;
    }
    v44 = a1->f0x340_16;
    v45 = (struct class_1463cd510 *)a1->f0x3a0_64;
    v45->vt->vf10(v45, v41, &local_1d8, local_228, (uint32_t)*(uint64_u *)&local_408[16], 1, a1->f0x38c_8, (uint8_t)v44 & v43, (uint8_t)(((uint32_t)v44 >> 8) & 1));
    if (v41->f0xfa_8 < 7 && (int8_t)a1->f0x340_8 <= -1) {
        v46 = rcpps(u128(0x41d8000041d80000, 0x41d8000041d80000));
        v47 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v46), u128(0x41d8000041d80000, 0x41d8000041d80000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v46), as_f32((uint32_t)v46)) * (a1->f0x1d4_f32 + -3.0f), 0.0f), 1.0f);
        v48 = (struct s_1412c8b40_34 *)sub_144e24670(v41->f0x9c_32);
        v48->f0xd18_f32 = f32_min_x86(a1->f0x344_f32, f32_fma(v47, 4.5f, 1.5f));
        v48->f0xd3c_f32 = f32_min_x86(a1->f0x344_f32, f32_fma(v47, 2.0f, 1.5f));
        v49 = v47 * 4.0f;
        v48->f0xd40_f32 = f32_min_x86(a1->f0x344_f32, v49 + 3.0f);
        v48->f0xd44_f32 = f32_min_x86(a1->f0x344_f32, v49 + 6.0f);
        v48->f0xd48_f32 = f32_min_x86(a1->f0x344_f32, f32_fma(v47, 7.0f, 8.0f));
    }
    a1->f0x388_32 = 0;
    a1->f0x384_8 = 1;
    return;
}

void sub_1412c93d0(struct s_1412c93d0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v8;
    uint128_t v3, v4, v6, v9, v10;
    uint32_t v5, v7, v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a5;
    v2 = (void *)((uint64_t)a2 * 80 + a1->f0x18_64);
    local_88 = *(uint128_t *)a3;
    local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(((struct s_1402b1050_0 *)(v2)), &local_78, &local_88, &local_a8);
    v3 = *(uint128_t *)a4;
    v4 = local_78;
    if ((v_fcmp_ugt32x4(v3, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v5 = a2 + 1;
        if (v5 >= a1->f0x14_32) {
            *(uint128_t *)v1 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 1) << 4));
            return;
        }
        v6 = v_fsub32x4(v3, v4);
        if ((v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v7 = v5;
        do {
            v8 = (void *)(a1->f0x18_64 + (uint64_t)v7 * 80);
            v9 = *(uint32_u *)(((char *)(v8)) + 64);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            if ((v_fcmp_ugt32x4(v6, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                local_c8 = 0;
                local_d8 = v6;
                sub_144e2f3b0(((struct s_1402b1050_0 *)(v8)), &local_c8, &local_d8, v1, 0);
            } else {
                v11 = v7 + 1;
                if (v11 >= a1->f0x14_32) {
                    *(uint128_t *)v1 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 1) << 4));
                    return;
                }
                v7 = v11;
            }
            v6 = v_fsub32x4(v6, v10);
        } while ((v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        return;
    }
    local_98 = *(uint128_t *)a3;
    local_b8 = v3;
    sub_144e2f3b0(((struct s_1402b1050_0 *)(v2)), &local_98, &local_b8, v1, 0);
    return;
}

void sub_1412c9580(struct s_1412c9580_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5, v7;
    void *v2, *v6;
    uint128_t v3, v8;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_5c = 0;
    local_38 = 0;
    local_48 = *(uint128_t *)a3;
    sub_1412c7fb0(a1, &local_48, &local_5c, &local_38);
    v1 = local_5c;
    v2 = (void *)a1->f0x18_64;
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(((struct s_1402b1050_0 *)(((char *)(v2)) + (uint64_t)v1 * 80)), a2, &local_38, &local_58);
    v3 = *(uint128_t *)a2;
    v4 = a1->f0x14_32;
    v5 = v1 + 1;
    if (v5 < v4) {
        v6 = ((char *)(v2)) + (uint64_t)v5 * 80 + 64;
        v7 = ~v1 + v4;
        do {
            v8 = *(uint32_u *)v6;
            v3 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3);
            v6 = ((char *)(v6)) + 80;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    *(uint128_t *)a2 = v3;
    return;
}
