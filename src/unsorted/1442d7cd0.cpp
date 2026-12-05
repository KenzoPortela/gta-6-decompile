#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442d7cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/140018d40.h"
#include "unsorted/140019b90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140054850.h"
#include "unsorted/14005c700.h"
#include "unsorted/140060340.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400933f0.h"
#include "unsorted/1400be6b0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402a2b00.h"
#include "unsorted/1402a3840.h"
#include "unsorted/1402eb170.h"
#include "unsorted/140341340.h"
#include "unsorted/1403dfe10.h"
#include "unsorted/14042eb80.h"
#include "unsorted/1404c8fd0.h"
#include "unsorted/1406d1e00.h"
#include "unsorted/140865b90.h"
#include "unsorted/140878980.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140a31230.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140bda890.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/140c578c0.h"
#include "unsorted/140c7d420.h"
#include "unsorted/140c7e5c0.h"
#include "unsorted/140e77600.h"
#include "unsorted/141254e70.h"
#include "unsorted/141515590.h"
#include "unsorted/14188c450.h"
#include "unsorted/14190a140.h"
#include "unsorted/141ae9640.h"
#include "unsorted/142fffca0.h"
#include "unsorted/1434ae710.h"
#include "unsorted/143720ef0.h"
#include "unsorted/143a402d0.h"
#include "unsorted/143c91c00.h"
#include "unsorted/1442c1e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144f68b80.h"
#include "unsorted/145007090.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450e18b0.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/14523f890.h"
#include "unsorted/145250f70.h"
#include "unsorted/14536d360.h"
#include "unsorted/145647140.h"

void sub_1442d7cd0(uint64_t a1, struct s_1442d7cd0_1 *a2, struct s_1442d7d40_1 *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442d7d40(((struct class_1465cc860 *)(*(uint64_u *)v1)), a3);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = ((char *)(v1)) + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = ((char *)(v1)) + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_1442d7d40(struct s_1442d7d40_0 *a1, struct s_1442d7d40_1 *a2)
{
    struct s_1442d7d40_32 *v1, *v28;
    struct s_1442d7d40_33 *v2;
    struct s_1442d7d40_34 *v3;
    uint32_t v4, v17, v29;
    void *v5, *v30;
    uint64_t v6, v8, v9, v10, v18, v22, v31, v33;
    struct s_1442d7d40_35 *v7;
    struct s_1442d7d40_36 *v11, *v34;
    uint128_t v12, v35, v36, v37, v38, v50;
    uint8_t v13, v15;
    float v14, v21, v23, v24, v27, v41, v43, v44, v45, v46, v48, v49, v51;
    struct s_1442d7d40_39 *v16;
    struct s_1442d7d40_40 *v19;
    struct s_1442d7d40_41 *v20;
    struct s_1442d7d40_42 *v25;
    struct s_1442d7d40_43 *v26;
    struct s_1442d7d40_46 *v32;
    struct s_1442d7d40_48 *v39;
    struct s_1442d7d40_50 *v40;
    struct s_144e2d5a0_0 *v42;
    struct s_1442d7d40_51 *v47;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_ac[20];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1442d7d40_32 *)a1->f0x10_64;
    v2 = (struct s_1442d7d40_33 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_1442d7d40_34 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_1442d7d40_35 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   == 0) goto continue_b7;
            if (sub_140b961d0(v7->f0x20_32) == 0) {
                return 0;
            }
            v8 = sub_144e6ea40(v2->f0x9c_32);
            if (v8 == 0) {
                return 0;
            }
            v9 = ((uint64_t)(sub_144e6e9f0(((void *)(v8)))));
            v10 = a2->f0x0_64;
            v11 = (struct s_1442d7d40_36 *)a1->f0x8_64;
            *(uint64_u *)&local_ac[12] = v9;
            local_b8 = v10;
            v12 = sub_1442d8260(a1);
            v13 = v11->f0x1c_8;
            local_c0 = (uint64_t)v11;
            if (v13 != 1) {
                v14 = as_f32((uint32_t)v12);
            } else {
                v15 = (uint8_t)sub_1400be6b0(((struct s_1400199d0_0 *)(*(uint64_u *)(local_b8 + 80))), 0x32212a61);
                v7->f0xfc_8 = (v7->f0xfc_8 & 0xbf) | (v15 << 6);
                if (v15 != 0 && *(uint8_t *)(local_c0 + 64) == 0) {
                    v16 = (struct s_1442d7d40_39 *)sub_144d9f7c0(v2->f0x9c_32);
                    if (v16 != NULL) {
                        v17 = v16->f0x6ec0_32;
                        if (v16->f0x6ec4_32 != v17) {
                            sub_143c91c00(v16, v17);
                        }
                    }
                }
                v18 = sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_ac[12])), 0x3877661b8);
                v19 = (struct s_1442d7d40_40 *)local_b8;
                v20 = (struct s_1442d7d40_41 *)local_c0;
                *(uint32_u *)local_ac = 0xbf800000;
                sub_1404c8fd0(((struct s_1400199d0_0 *)(v19->f0x50_64)), v20->f0x34_32, local_ac, 1);
                if ((uint8_t)v18 == 0) {
                    v14 = as_f32((uint32_t)v12);
                } else {
                    v21 = *(float_u *)local_ac;
                    if (v21 != 0.0f) {
                        if ((v15 | !(0.0f >= v21)) != 0) goto L_b24;
                    }
                    v7->f0xfc_8 = v7->f0xfc_8 | 0x80;
                    v22 = sub_144e6ea40(v2->f0x9c_32);
                    if (v22 != 0) {
                        sub_143000950(v22, 0xb85fc5a);
                        sub_143000950(v22, 0xe210d2e3);
                    }
                L_b24:
                    v23 = v21 * 5.0f;
                    if (!(v23 > 0.0f)) {
                        v24 = 0.0f;
                    } else if (!(1.0f > v23)) {
                        v24 = 1.0f;
                    } else {
                        v24 = as_f32((uint32_t)as_u128(sinf(v21 * 7.853982f)));
                    }
                    v14 = f32_fma(v24, 0.5f - as_f32((uint32_t)v12), -0.5f);
                }
            }
            v25 = (struct s_1442d7d40_42 *)local_b8;
            v26 = (struct s_1442d7d40_43 *)local_c0;
            v27 = f32_fma(a1->f0x7c_f32 - v14, 0.8196721f, v14);
            a1->f0x7c_f32 = v27;
            sub_14042fa70(((struct s_1400199d0_0 *)(v25->f0x50_64)), v26->f0x38_32, v27);
            v28 = (struct s_1442d7d40_32 *)a1->f0x10_64;
            if (v28 != NULL) {
                *(uint64_u *)&local_ac[4] = v28->f0x20_64;
                for (;;) {
                    v29 = *(uint32_u *)(*(uint64_u *)&local_ac[4] + 12);
                    if (v29 != 0) {
                        v30 = *(ptr_u *)(*(uint64_u *)&local_ac[4] + 16);
                        v31 = 0;
                        do {
                            v32 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v30)) + v31)));
                            if (v32 == NULL) goto continue_b34;
                            if ((uint8_t)VCALL(v32, 0)(v32, 0x5c496c1e)   != 0) {
                                sub_140c7d590(((struct s_14008e810_0 *)(v32->f0x28_64)), a1->f0x7c_32);
                                goto break_b38;
                            }
                        continue_b34:
                            v31 = v31 + 8;
                        } while ((uint64_t)v29 << 3 != v31);
                    }
                    v33 = *(uint64_u *)(*(uint64_u *)&local_ac[4] + 40);
                    *(uint64_u *)&local_ac[4] = v33;
                    if (v33 == 0) break;
                }
            }
        break_b38:
            v34 = (struct s_1442d7d40_36 *)a1->f0x8_64;
            v35 = v34->f0x14_32;
            local_88 = *(uint128_t *)(((char *)((void *)v7)) + 128);
            v36 = sub_1442d8310(v35, &local_88);
            v37 = v34->f0x10_32;
            local_98 = *(uint128_t *)(((char *)((void *)v7)) + 144);
            v38 = sub_1442d8370(v37, &local_98);
            v39 = (struct s_1442d7d40_48 *)local_b8;
            local_78 = v_shuffle32x4(v_shuffle32x4(0, v38, 4, 1, 2, 3), v_shuffle32x4(0, v36, 4, 1, 2, 3), 1, 0, 4, 5);
            sub_14042f410(((struct s_1400199d0_0 *)(v39->f0x50_64)), 0x4f33c49, &local_78);
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_ac[12])), 0x34f905acd) == 0) {
                if (*(uint32_u *)(local_c0 + 32) != 3) {
                    v40 = (struct s_1442d7d40_50 *)sub_144d9f7c0(v2->f0x9c_32);
                    if (v40 == NULL) {
                        v41 = 0.0f;
                    } else {
                        v42 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v40);
                        v41 = as_f32((uint32_t)(sub_144e2d5a0(v42, ((struct s_1400016d0_33 *)(v40->f0x8_64 & 0xfffffffffffffff0)), local_ac, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    }
                } else {
                    v41 = 3.0f;
                }
                v43 = a1->f0x74_f32;
                v44 = a2->f0x8_f32;
                if (v43 > v41) {
                    v45 = v44 * 5.0f;
                    if (!(v45 > 1.0f)) {
                        if (!(f32_max_x86(0.0f, v45) > 0.0f)) {
                            v41 = v43;
                        } else {
                            v46 = 1.0f / f32_fma(v45, v44 * 2.5f, v45 + 1.0f);
                            v41 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46))), v43 - v41, v41);
                        }
                    }
                }
                v47 = (struct s_1442d7d40_51 *)local_c0;
                a1->f0x74_f32 = v41;
                v48 = f32_min_x86(1.0f, v44 * v47->f0x18_f32);
                v49 = a1->f0x70_f32;
                if (!(f32_max_x86(0.0f, v48) > 0.0f)) {
                    v50 = (uint128_t)as_u32(v49);
                } else {
                    v51 = 1.0f / f32_fma(v48 * v48, 0.5f, v48 + 1.0f);
                    v50 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v51)), 0, 32))), v49 - v41, v41));
                }
                a1->f0x70_32 = v50;
            } else {
                v50 = a1->f0x70_32;
            }
            sub_14042fa70(((struct s_1400199d0_0 *)(*(uint64_u *)(local_b8 + 80))), 0xd99dda0d, v50);
            if (*(uint32_u *)(local_c0 + 36) == 0) {
                sub_1442d83c0(a1, v2, v7);
            }
            sub_140210950(((struct s_1400199d0_0 *)(*(uint64_u *)(local_b8 + 80))), 0xe60f652b, (v7->f0xfc_8 & 0x20) == 0 ? (uint32_t)0x7454e642 : 0x72a2f48d);
            return 1;
        continue_b7:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b8:
        v3 = (struct s_1442d7d40_34 *)v3->f0x28_64;
        if (v3 == NULL) {
            return 0;
        }
    }
}

float sub_1442d8260(struct s_1442d8260_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_1442d8260_32 *v2;
    struct s_1442d8260_33 *v3;
    float v4, v5;
    uint128_t v6;
    struct s_1442d8260_34 *v7;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1442d8260_32 *)a1->f0x8_64;
    v3 = (struct s_1442d8260_33 *)sub_144db7a60(v1);
    if (v3 == NULL) {
        v4 = 1.0f;
        v5 = v2->f0x3c_f32;
        ((__regs_t (*)(FD_ANYARGS))sub_1442d8de0)(a1, v3,   &v6);
        return f32_max_x86(as_f32((uint32_t)v6), v4) * v5;
    }
    v7 = (struct s_1442d8260_34 *)sub_144d9f7c0(v3->f0x9c_32);
    if (v7 == NULL || v7->f0x6ec0_32 != 1 || v2->f0x20_32 != 3) {
        v4 = 1.0f;
    } else {
        v4 = *(float_u *)(g_1461711b8 + ((uint64_t)(*(uint32_u *)(((char *)(sub_1406d1f40(v1))) + 72) == 0x5d40b28d) << 2));
    }
    v5 = v2->f0x3c_f32;
    ((__regs_t (*)(FD_ANYARGS))sub_1442d8de0)(a1, v3,   &v6);
    return f32_max_x86(as_f32((uint32_t)v6), v4) * v5;
}

float sub_1442d8310(uint128_t a1, void *a2)
{
    float v1;
    uint128_t v2;
    uint128_t local_38;

    v1 = as_f32((uint32_t)a1) * 0.017453292f;
    local_38 = *(uint128_t *)a2;
    v2 = sub_140e78720(&local_38);
    return as_f64(v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v1), 0, 32), insert128(a1, as_u32(v1), 0, 32), insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f - v1, as_f32((uint32_t)v2))), 0, 32)));
}

float sub_1442d8370(uint128_t a1, void *a2)
{
    float v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = as_f32((uint32_t)a1) * 0.017453292f;
    local_28 = *(uint128_t *)a2;
    v2 = sub_140e786c0(&local_28);
    return as_f64(v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v1), 0, 32), insert128(a1, as_u32(v1), 0, 32), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v2))), 0, 32)));
}

void sub_1442d83c0(struct s_1442d83c0_0 *a1, struct s_1442d83c0_1 *a2, struct s_1442d85e0_0 *a3)
{
    uint32_t v1, v3;
    struct s_1442d83c0_32 *v2;
    uint64_t v4, v5, v6, v7, v11;
    uint128_t v8, v9;
    void *v10, *v12;
    uint64_t local_48;
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1450e1ac0(v1) == 0) {
        return;
    }
    v2 = (struct s_1442d83c0_32 *)a1->f0x8_64;
    v3 = v2->f0x28_32;
    if (v3 <= 3) {
        switch ((uint64_t)v3) {
        case 0:
            v4 = sub_1442d84a0(v1);
            v5 = (uint32_t)v4;
            sub_1442d85e0(a3, v5);
            return;
        case 1:
            v6 = (uint64_t)local_2c;
            v7 = (uint64_t)local_34;
            v8 = 0;
            break;
        case 2:
            v6 = (uint64_t)local_30;
            v7 = (uint64_t)local_34;
            v8 = 0x3f800000;
            break;
        case 3:
            ((uint64_t (*)(FD_ANYARGS))sub_1442d8510)(sub_14523f890(((void *)(a1->f0x10_64))),   &v9);
            v10 = (void *)a1->f0x10_64;
            local_48 = (uint64_t)local_34;
            v11 = (uint64_t)v2 + 44;
            v4 = sub_1442d8520(v10, a2, ((void *)(v11)), v9, local_48);
            v5 = (uint32_t)v4;
            sub_1442d85e0(a3, v5);
            return;
        default:
            __unreachable();
        }
        *(uint32_u *)v6 = 0;
        v12 = (void *)a1->f0x10_64;
        local_48 = v7;
        v4 = sub_1442d8520(v12, a2, ((void *)(v6)), v8, local_48);
        v5 = (uint32_t)v4;
        sub_1442d85e0(a3, v5);
        return;
    }
    v5 = 0;
    sub_1442d85e0(a3, v5);
    return;
}

int8_t sub_1442d84a0(uint32_t a1)
{
    struct s_141515590_0 *v1;
    float v2, v3;
    uint8_t local_38[12];

    v1 = (struct s_141515590_0 *)sub_145007090(a1);
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0.0f;
    } else {
        sub_141515590(v1, local_38, 1);
        v3 = *(float_u *)&local_38[8];
        sub_141515590(v1, local_38, 0);
        v2 = *(float_u *)&local_38[8];
    }
    return v2 > v3;
}

uint64_t sub_1442d8510(struct s_1442d8d50_0 *a1)
{
    return ((uint64_t)(sub_1442d8d50(a1)).reg[0]);
}

int32_t sub_1442d8520(void *a1, struct class_1462e6510 *a2, void *a3, float a4, uint64_t a5)
{
    struct s_1442d8610_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_68[64];

    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v1 = (struct s_1442d8610_0 *)sub_1442d8600(((struct s_140054850_0 *)(local_68)), ((struct s_1401bcff0_0 *)(sub_1406d1f40(a1))));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1442d8610(v1, ((struct s_140c7e5c0_0 *)(local_68)), a2, a3, a4, a5);
    }
    v3 = *(uint64_u *)&local_68[56];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&local_68[40];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&local_68[24];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = *(uint64_u *)&local_68[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return v2;
}

int8_t sub_1442d85e0(struct s_1442d85e0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xfc_8 & 0xdf) | (a2 << 5);
    a1->f0xfc_8 = v1;
    return v1;
}

uint64_t sub_1442d8600(struct s_1442d8b30_0 *a1, struct s_1442d8b30_1 *a2)
{
    if (a2 != NULL) {
        return ((uint64_t)(sub_1442d8b30(a1, a2)));
    }
    return 0;
}

int32_t sub_1442d8610(struct s_1442d8610_0 *a1, struct s_14190bc80_2 *a2, struct class_1462e6510 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v7, v11, v15, v18, v19, v20, v24, v29, v30, v31, v35;
    uint64_t v3, v12, v13, v16, v22, v25, v26, v28, v33, v38, v39, v44;
    struct s_1442d8610_32 *v4;
    float v6, v14;
    uint128_t v8;
    void *v9, *v17, *v27;
    struct s_1442d8610_33 *v10;
    struct s_1442d8610_34 *v21;
    bool v23, v34;
    struct s_1442d8610_35 *v32;
    struct s_1442d8610_36 *v36;
    int32_t v37;
    int64_t v40, v41;
    struct s_1442d8610_38 *v42;
    struct s_1442d8610_39 *v43;
    uint64_t local_3dd8;
    uint32_t local_3dd0;
    uint32_t local_3dcc;
    uint8_t local_3dc8[12];
    uint8_t local_3db8[12];
    uint8_t local_3da0[24];
    uint8_t local_3d60[40];
    uint8_t local_3d38[152];
    uint8_t local_3b78[64];

    __chkstk();
    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_3d38))->ctor();
    *(v256_u *)&local_3b78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3b78 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(local_3d38)), a1, local_3b78);
    sub_14190bc80(((struct s_1400016d0_33 *)(a3)), ((struct class_14667eea0 *)(local_3d38)), a2);
    v1 = *(uint32_u *)&local_3d38[124];
    v2 = (uint32_t)sub_141256390(v1, ((void *)(*(uint64_u *)&local_3d38[144])));
    if (v1 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)&local_3d38[128] + ((int64_t)(int32_t)v2 << 1));
    }
    v4 = (struct s_1442d8610_32 *)VCALL(a1, 37)(a1, v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = as_f32(a5);
        v7 = *(uint32_u *)a4;
        if (v7 == 0) {
            v8 = (uint128_t)as_u32(v6);
            v9 = (void *)a6;
        } else {
            v10 = (struct s_1442d8610_33 *)v4->f0x40_64;
            local_3dd8 = (uint64_t)a3;
            *(ptr_u *)local_3b78 = v10;
            *(uint32_u *)&local_3b78[16] = 0xffffffff;
            *(float_u *)&local_3b78[32] = v6;
            *(uint64_u *)&local_3b78[36] = 0x7ea9dfc43f800000;
            *(uint32_u *)&local_3b78[44] = 0x7ea9dfc4;
            *(uint32_u *)&local_3b78[48] = v7;
            v11 = v10->f0x1c_32 & 0x7fffffff;
            if (!(v6 > 0.0f)) {
                v12 = 0;
            } else {
                if (v11 == 0) {
                    v13 = 0;
                    v14 = v6;
                    v15 = v11;
                    goto L_b22;
                }
                v16 = v10->f0x20_64;
                v17 = (void *)((v16 == 1 ? 0 : v16 + (uint64_t)v10 + 32) + 72);
                v12 = 0;
                while (!(*(float_u *)v17 >= v6)) {
                    v12 = v12 + 1;
                    if (v11 == v12) {
                        v12 = 0;
                        break;
                    }
                    v17 = ((char *)(v17)) + 80;
                }
            }
            *(uint32_u *)&local_3b78[12] = v12;
            *(uint32_u *)&local_3b78[8] = 0xffffffff;
            *(uint32_u *)&local_3b78[28] = 0;
            *(uint64_u *)&local_3b78[20] = 0xffffffff;
            if (v11 == 0) {
                v13 = 0;
                v14 = v6;
                v15 = v11;
            } else {
                v13 = 0;
                v18 = 0;
                v19 = 0;
                for (;;) {
                    v20 = (int32_t)(v13 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v13 & 0x1f);
                    if ((v20 & v18) == 0) {
                        v21 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_3b78));
                        v22 = v21->f0x20_64;
                        v23 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_3b78)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v12 + v13) % v11) * 80 + (v22 != 1 ? v22 + (uint64_t)v21 + 32 : 0)))) != 0;
                        if (v23) break;
                        v18 = v18 | v20;
                        v19 = v19 | (v23 ? v20 : 0);
                    } else if ((v20 & v19) != 0) break;
                    v24 = (uint32_t)v13 + 1;
                    if (v11 == v24) {
                        v13 = v11;
                        break;
                    }
                    v13 = v24;
                }
                v10 = ((struct s_140014650_34 *)(*(ptr_u *)local_3b78));
                v14 = *(float_u *)&local_3b78[32];
                v15 = v10->f0x1c_32 & 0x7fffffff;
            }
        L_b22:
            *(uint32_u *)&local_3b78[16] = v13;
            if (!(v14 > 0.0f)) {
                v25 = 0;
            } else {
                if (v15 == 0) {
                    v8 = (uint128_t)as_u32(v6);
                    v9 = (void *)a6;
                    a3 = (struct class_1462e6510 *)local_3dd8;
                    goto L_b41;
                }
                v26 = v10->f0x20_64;
                v27 = (void *)((v26 == 1 ? 0 : v26 + (uint64_t)v10 + 32) + 72);
                v25 = 0;
                while (!(*(float_u *)v27 >= v14)) {
                    v25 = v25 + 1;
                    if (v15 == v25) {
                        v25 = 0;
                        break;
                    }
                    v27 = ((char *)(v27)) + 80;
                }
            }
            *(uint32_u *)&local_3b78[12] = v25;
            *(uint32_u *)&local_3b78[8] = 0xffffffff;
            *(uint32_u *)&local_3b78[28] = 0;
            *(uint64_u *)&local_3b78[20] = 0xffffffff;
            if (v15 == 0) {
                v8 = (uint128_t)as_u32(v6);
                v9 = (void *)a6;
                a3 = (struct class_1462e6510 *)local_3dd8;
            } else {
                v28 = 0;
                v29 = 0;
                v30 = 0;
                for (;;) {
                    v31 = (int32_t)(v28 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v28 & 0x1f);
                    if ((v31 & v29) == 0) {
                        v32 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_3b78));
                        v33 = v32->f0x20_64;
                        v34 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_3b78)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v25 + v28) % v15) * 80 + (v33 != 1 ? v33 + (uint64_t)v32 + 32 : 0)))) != 0;
                        if (v34) break;
                        v29 = v29 | v31;
                        v30 = v30 | (v34 ? v31 : 0);
                    } else if ((v31 & v30) != 0) break;
                    v35 = (uint32_t)v28 + 1;
                    if (v15 == v35) {
                        v28 = v15;
                        break;
                    }
                    v28 = v35;
                }
                v36 = ((struct s_140014650_34 *)(*(ptr_u *)local_3b78));
                v37 = v36->f0x1c_32 & 0x7fffffff;
                if ((int32_t)v28 >= v37) {
                    v8 = (uint128_t)as_u32(v6);
                    v9 = (void *)a6;
                    a3 = (struct class_1462e6510 *)local_3dd8;
                } else {
                    v38 = v36->f0x20_64;
                    a3 = (struct class_1462e6510 *)local_3dd8;
                    v9 = (void *)a6;
                    v39 = (uint64_t)&v36->f0x20_64 + v38;
                    if (((v39 == 0) | (v38 == 1)) != 0) {
                        v8 = (uint128_t)as_u32(v6);
                    } else {
                        v40 = (int32_t)((uint32_t)v28 + *(uint32_u *)&local_3b78[12]);
                        v41 = v40 / (uint32_t)v37;
                        if ((int32_t)v41 != v41) __trap("de");
                        v8 = *(uint32_u *)(v39 + (uint64_t)(uint32_t)(v40 % (uint32_t)v37) * 80 + 72);
                    }
                }
            }
        }
    L_b41:
        *(uint32_u *)v9 = v8;
        sub_1402a3840(((struct class_14667eea0 *)(local_3d38)), v8, 1, 0);
        v42 = ((struct s_1400076c0_35 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36(a3))) + 128)));
        if (v42 == NULL) {
            v43 = NULL;
        } else {
            v43 = (struct s_1442d8610_39 *)v42->f0x40_64;
        }
        v44 = v43->f0x14_32;
        sub_14521d3d0(((struct s_140034e90_1 *)(local_3da0)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(a3))) + 136))), 0, 0, 1);
        if (*(uint64_u *)&local_3da0[16] == 0) {
            *(ptr_u *)&local_3da0[16] = (void *)&g_14ab6cf90;
        }
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_3d60))->ctor(local_3da0, 0);
        sub_145250f70(((struct class_14667eea0 *)(local_3d38)), ((struct class_14668b450 *)(local_3d60)), ((char *)((void *)v43)) + 24, v44);
        sub_14536d360(((struct class_146696f80 *)(local_3b78)), v43, ((struct s_140034e90_1 *)(local_3da0)));
        sub_140019b90(((struct class_146699e40 *)(*(uint64_u *)&local_3b78[8])), 0x3ec3bb37, &local_3dcc);
        sub_1402a2b00(((struct class_146696f80 *)(local_3b78)), local_3db8, local_3dcc);
        sub_140019b90(((struct class_146699e40 *)(*(uint64_u *)&local_3b78[8])), 0xafce3373, &local_3dd0);
        sub_1402a2b00(((struct class_146696f80 *)(local_3b78)), local_3dc8, local_3dd0);
        v5 = ((uint64_t)local_3db8 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&local_3db8[8] > *(float_u *)&local_3dc8[8]);
        sub_144e2aa90(local_3b78);
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_3d60))->dtor();
        sub_144e3f350(((struct s_140034e90_1 *)(local_3da0)));
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_3d38))->ctor_6();
    return v5;
}

void *sub_1442d8b30(struct s_1442d8b30_0 *a1, struct s_1442d8b30_1 *a2)
{
    struct s_1442d8b30_32 *v1;
    struct s_1442d8b30_33 *v2;
    uint32_t v3, v4, v8, v12, v15, v16, v18, v22, v25, v26;
    struct s_140c05810_0 *v5;
    void *v6, *v9, *v14, *v19, *v24;
    struct s_1442d8b30_34 *v7;
    uint64_t v10, v11, v13, v17, v20, v21, v23, v27;
    uint64_t local_60;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_1442d8b30_32 *)VCALL(a2, 51)(a2);
    if (v1->f0xc8_32 == 0) {
        if (v1->f0x124_32 == 0) {
            return NULL;
        }
        v2 = (struct s_1442d8b30_33 *)v1->f0x128_64;
    } else {
        v2 = ((struct s_140026270_2 *)(((char *)((void *)v1)) + 152));
    }
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return NULL;
    }
    if (v1->f0x124_32 == 0) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(v1->f0x128_64 + 8);
    }
    v5 = (struct s_140c05810_0 *)sub_140c05930(v3);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (void *)sub_140c05810(v5, v4, 1);
    if (v6 == NULL) {
        return NULL;
    }
    v7 = (struct s_1442d8b30_34 *)sub_1401bcff0(a2);
    local_60 = (uint64_t)v7;
    v8 = v7->f0x274_32;
    if (v8 != 0) {
        v9 = (void *)v7->f0x278_64;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)(v9)) + v10);
            v12 = a1->f0x4_32;
            if (v12 != a1->f0x0_32) {
                v13 = v12;
                v14 = (void *)a1->f0x8_64;
            } else {
                v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 3);
                v16 = a1->f0x4_32;
                if (v16 != 0) {
                    memcpy(v14, ((void *)(a1->f0x8_64)), (uint64_t)v16 << 3);
                }
                v17 = a1->f0x8_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a1->f0x8_64 = (uint64_t)v14;
                a1->f0x0_32 = v15;
                v13 = a1->f0x4_32;
            }
            v10 = v10 + 12;
            a1->f0x4_32 = v13 + 1;
            *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
        } while (((uint64_t)v8 << 2) + ((uint64_t)v8 << 3) != v10);
    }
    v18 = v7->f0x2a4_32;
    if (v18 == 0) {
        return v6;
    }
    v19 = (void *)v7->f0x2a8_64;
    v20 = 0;
    do {
        v21 = *(uint64_u *)(((char *)(v19)) + v20);
        v22 = a1->f0x14_32;
        if (v22 != a1->f0x10_32) {
            v23 = v22;
            v24 = (void *)a1->f0x18_64;
        } else {
            v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
            v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 3);
            v26 = a1->f0x14_32;
            if (v26 != 0) {
                memcpy(v24, ((void *)(a1->f0x18_64)), (uint64_t)v26 << 3);
            }
            v27 = a1->f0x18_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a1->f0x18_64 = (uint64_t)v24;
            a1->f0x10_32 = v25;
            v23 = a1->f0x14_32;
        }
        v20 = v20 + 12;
        a1->f0x14_32 = v23 + 1;
        *(uint64_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = v21;
    } while (((uint64_t)v18 << 2) + ((uint64_t)v18 << 3) != v20);
    return v6;
}

__regs_t sub_1442d8d50(struct s_1442d8d50_0 *a1)
{
    uint64_t rax;
    struct s_1404c8fd0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_c;

    v1 = (struct s_1404c8fd0_0 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        rax = sub_1404c8fd0(v1, 0xc5b1be76, &local_c, 0);
        if ((uint8_t)rax == 0) {
            rax = sub_1404c8fd0(v1, 0xa27f482b, &local_c, 0);
            if ((uint8_t)rax == 0) {
                rax = sub_1404c8fd0(v1, 0x82d32a3c, &local_c, 0);
                if ((uint8_t)rax == 0) {
                    return __regs(  rax,   0);
                }
            }
        }
        v3 = as_f32(local_c);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return __regs(  rax,   v2);
}

__regs_t sub_1442d8de0(struct s_1442d8de0_0 *a1, struct s_1442d8de0_1 *a2)
{
    struct s_1442d8de0_33 *rax;
    struct s_1442d8de0_32 *v1;
    uint128_t v2, v3, v4;
    struct s_1442d8de0_34 *v5, *v11;
    uint32_t v6, v12;
    void *v7, *v13;
    uint64_t v8, v14, v16;
    struct s_1442d8de0_35 *v9;
    struct s_1442d8de0_33 *v10;
    struct s_1442d8de0_36 *v15;

    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   0x3f800000);
    }
    v1 = (struct s_1442d8de0_32 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 == NULL || (int32_t)v1->f0x5f2c_32 <= 0) {
        rax = (struct s_1442d8de0_33 *)sub_1450a0e20(a2, 0);
        if ((uint8_t)(uint64_t)rax == 0) {
            return __regs(  (uint64_t)rax,   0x3f800000);
        }
    }
    rax = (struct s_1442d8de0_33 *)a1->f0x10_64;
    if (rax == NULL) {
        v2 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v4 = (uint32_t)-(int32_t)!(a1->f0x70_f32 <= 1.0f);
        return __regs(  (uint64_t)rax,   v_select32x4(v4, v3, v2));
    }
    v5 = (struct s_1442d8de0_34 *)rax->f0x20_64;
    for (;;) {
        v6 = v5->f0xc_32;
        if (v6 == 0) goto continue_b11;
        v7 = (void *)v5->f0x10_64;
        v8 = 0;
        for (;;) {
            v9 = ((struct s_143720ef0_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            if (v9 != NULL) {
                if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   != 0) break;
            }
            v8 = v8 + 8;
            if ((uint64_t)v6 << 3 == v8) goto continue_b11;
        }
    L_b13:
        v10 = (struct s_1442d8de0_33 *)a1->f0x10_64;
        if (v10 == NULL) {
            rax = NULL;
        } else {
            v11 = (struct s_1442d8de0_34 *)v10->f0x20_64;
            for (;;) {
                v12 = v11->f0xc_32;
                if (v12 != 0) {
                    v13 = (void *)v11->f0x10_64;
                    v14 = 0;
                    do {
                        v15 = ((struct s_1434b95b0_2 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                        if (v15 == NULL) goto continue_b19;
                        v16 = VCALL(v15, 0)(v15, 0x8d3c5cab);
                        if ((uint8_t)v16 != 0) {
                            rax = (struct s_1442d8de0_33 *)((v16 & 0xffffffffffffff00) | (uint8_t)(v15->f0x34_32 != 0x8451f94f));
                            goto break_b23;
                        }
                    continue_b19:
                        v14 = v14 + 8;
                    } while ((uint64_t)v12 << 3 != v14);
                }
                v11 = (struct s_1442d8de0_34 *)v11->f0x28_64;
                if (v11 == NULL) {
                    rax = NULL;
                    break;
                }
            }
        }
    break_b23:
        if (v9 == NULL) {
            if ((uint8_t)(uint64_t)rax != 0) {
                return __regs(  (uint64_t)rax,   0x3f800000);
            }
            v2 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v4 = (uint32_t)-(int32_t)!(a1->f0x70_f32 <= 1.0f);
            return __regs(  (uint64_t)rax,   v_select32x4(v4, v3, v2));
        }
        if ((uint8_t)(uint64_t)rax != 0) {
            return __regs(  (uint64_t)rax,   0x3f800000);
        }
        rax = (struct s_1442d8de0_33 *)sub_1442c47b0(v9->f0xc8_32);
        if ((uint8_t)(uint64_t)rax == 0) {
            v2 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v4 = (uint32_t)-(int32_t)!(a1->f0x70_f32 <= 1.0f);
            return __regs(  (uint64_t)rax,   v_select32x4(v4, v3, v2));
        }
        rax = (struct s_1442d8de0_33 *)sub_144d9f7c0(a2->f0x9c_32);
        if (rax == NULL) {
            return __regs(  (uint64_t)rax,   0x3f800000);
        }
        v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v3 = u128(0x3fa000003fa00000, 0x3fa000003fa00000);
        v4 = (uint32_t)-(int32_t)(*(float_u *)(((char *)((void *)rax)) + 0x6ed0) < 1.501f);
        return __regs(  (uint64_t)rax,   v_select32x4(v4, v3, v2));
    continue_b11:
        v5 = (struct s_1442d8de0_34 *)v5->f0x28_64;
        if (v5 == NULL) {
            v9 = NULL;
            goto L_b13;
        }
    }
}
