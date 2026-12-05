#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14178ad10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401ff510.h"
#include "unsorted/1402648b0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/14031c540.h"
#include "unsorted/140321650.h"
#include "unsorted/14082e1a0.h"
#include "unsorted/14087cd40.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/1411dda50.h"
#include "unsorted/1414d92f0.h"
#include "unsorted/1416ee4b0.h"
#include "unsorted/14178b990.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ef65c0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144fcf400.h"
#include "unsorted/145047db0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451db5b0.h"
#include "unsorted/1451db8e0.h"
#include "unsorted/1454014c0.h"

void class_1465c7250::vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_144e409c0_0 *v1;
    struct s_14178ad10_32 *v2;
    struct s_14178ad10_33 *v3;
    struct s_14178ad10_34 *v4;
    uint128_t v5, v9, v10, v13, v17, v18, v19, v27, v29, v32, v34, v35, v36, v38, v40, v42, v43, v44,
        v47;
    uint64_t v6, v14, v24;
    struct s_140066b50_0 *v7;
    struct s_14178ad10_35 *v8;
    struct s_14178ad10_36 *v11;
    bool v12;
    struct s_14178ad10_37 *v15;
    void *v16, *v23;
    struct s_14178ad10_38 *v20;
    uint8_t v21;
    int32_t v22, v51;
    struct s_14178ad10_39 *v25;
    float v26, v28, v30, v33, v37, v39, v41, v45, v46, v48, v49, v53;
    struct s_14178ad10_41 *v31;
    uint32_t v50, v52;
    uint64_t local_108;
    uint8_t local_100[8];
    uint128_t local_f8;

    this->f0x29_16 = 0;
    this->f0x2c_32 = 0;
    v1 = (struct s_144e409c0_0 *)sub_144db7a10(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14178ad10_32 *)sub_1454014c0(((void *)(this->f0x18_64)));
        if (v2 != NULL) {
            v3 = (struct s_14178ad10_33 *)sub_14178b490(((void *)(this->f0x18_64)));
            if (v3 != NULL) {
                if ((uint8_t)VCALL(a3, 144)(a3, 1)   == 0) {
                    if ((uint8_t)sub_140fe1490(a3, 0.1f) == 0) {
                        if ((uint8_t)sub_1414d92f0(a3, 0.1f) == 0) {
                            v4 = (struct s_14178ad10_34 *)sub_14178b510(((void *)(this->f0x18_64)));
                            if (v4 == NULL) {
                                v5 = 0;
                            } else {
                                ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v4->f0xc_32, v4->f0x10_64, 0xc822bf3b, 0, 0,   &v5);
                            }
                            if (!(f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) > 0.7f)) {
                                v6 = sub_144e6ea40(a2->f0x9c_32);
                                if (v6 != 0) {
                                    v7 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v6)));
                                    if (!(0.25f > (float)(int64_t)(uint64_t)(uint32_t)sub_1402648b0(v7, 0x38e2e41f9) * 0.001f)) {
                                        if ((uint8_t)sub_140066b50(v7, 0x3d802b54e) == 0) {
                                            v8 = (struct s_14178ad10_35 *)sub_144f12500(a2->f0x9c_32);
                                            if (v8 == NULL || (v8->f0x21a_8 & 0x10) == 0) {
                                                if ((uint8_t)sub_140066b50(v7, 0x3aae773b8) != 0) goto L_b4;
                                            }
                                            if (!(as_f32((uint32_t)sub_1401ff510(v7, 0x36b558b8)) > 0.4f)) {
                                                sub_144e409c0(v1, &local_f8);
                                                v9 = v_fmul32x4(local_f8, *(uint128_u *)(((char *)((void *)a3)) + 80));
                                                ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v3->f0xc_32, v3->f0x10_64, 0x3537f920, 0, 1,   &v10);
                                                v11 = (struct s_14178ad10_36 *)sub_144ec2d10(a3->f0x9c_32);
                                                v12 = v11 == NULL;
                                                if (!v12) {
                                                    sub_144ec2da0(((struct s_14006d010_1 *)(v11)), ((struct s_140005030_32 *)(local_100)), 0x6c30709d00000000);
                                                    if ((uint32_t)sub_1450487d0(*(uint32_u *)local_100, *(uint32_u *)&local_100[4]) == 1) {
                                                        if ((uint8_t)sub_144fcf9d0(((struct s_14006d010_1 *)(v11))) == 0) {
                                                            v13 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v10)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v10 ^ 0x80000000))), 0, 32));
                                                            this->f0x2c_32 = v13;
                                                            local_108 = 0;
                                                            v14 = 0x7e6f02d5;
                                                            sub_1451db8e0(((struct class_1465c7450 *)(this)), v14, v13, a2, local_108);
                                                            return;
                                                        }
                                                    }
                                                }
                                                v15 = (struct s_14178ad10_37 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, 0, 1, 1);
                                                if (v15 != NULL) {
                                                    v16 = (void *)v15->f0x10_64;
                                                    if (*(int8_t *)(((char *)(v16)) + 849) > -1) {
                                                        if ((*(uint8_t *)(((char *)(v16)) + 847) & 0x20) == 0) {
                                                            v13 = 0;
                                                            local_108 = 0;
                                                            v14 = 0x7e6f02d5;
                                                            sub_1451db8e0(((struct class_1465c7450 *)(this)), v14, v13, a2, local_108);
                                                            return;
                                                        }
                                                    }
                                                }
                                                v17 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
                                                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                                                v20 = (struct s_14178ad10_38 *)sub_14515d910(a3->f0x9c_32);
                                                if (v20 == NULL) {
                                                    v21 = 0;
                                                } else {
                                                    v22 = v20->f0x94_32;
                                                    if (v22 < 1) {
                                                        v21 = 0;
                                                    } else {
                                                        v23 = (void *)v20->f0x98_64;
                                                        v24 = 0;
                                                        do {
                                                            v25 = ((struct s_14082e1a0_33 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3))));
                                                            if (v25 != NULL && v25->f0x13c_8 == 1) {
                                                                this->f0x38_32 = *(uint32_u *)&g_14abbef40;
                                                                v21 = 1;
                                                                goto L_b29;
                                                            }
                                                            v24 = v24 + 1;
                                                        } while ((uint64_t)v22 != v24);
                                                        v21 = 0;
                                                    }
                                                }
                                            L_b29:
                                                v26 = *(float_u *)(this->f0x20_64 + 64);
                                                if (as_f32((uint32_t)v19) > v26 && v26 >= 0.0f) {
                                                    if ((~v21 & ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(this->f0x38_32) * 0.001f > 5.0f)) != 0) {
                                                        v13 = 0;
                                                        local_108 = 0;
                                                        v14 = 0x7e6f02d5;
                                                        sub_1451db8e0(((struct class_1465c7450 *)(this)), v14, v13, a2, local_108);
                                                        return;
                                                    }
                                                }
                                                if (v12) {
                                                    v27 = 0;
                                                } else {
                                                    v27 = v11->f0x118_32;
                                                }
                                                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                                                    v27 = v10;
                                                }
                                                v28 = as_f32((uint32_t)v19) / this->f0x34_f32;
                                                v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                v30 = f32_min_x86(1.0f, v28);
                                                v31 = (struct s_14178ad10_41 *)sub_145048680(a3->f0x9c_32);
                                                if (v31 == NULL) {
                                                    v32 = 0;
                                                } else {
                                                    v32 = v31->f0x54_32;
                                                }
                                                v33 = as_f32((uint32_t)v32) / this->f0x30_f32;
                                                v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32));
                                                v35 = ~insert128(v19, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(v30 + v30), 0, 32);
                                                v36 = ~insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v35))), 0, 32);
                                                v37 = as_f32((uint32_t)v36) * 0.19999999f;
                                                v38 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                v39 = f32_max_x86(as_f32((uint32_t)v38), as_f32((uint32_t)v34));
                                                if (!(v37 >= 1e-6f)) {
                                                    v40 = insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) * 0.8f <= v39), 0, 32) & 0x3f800000;
                                                } else {
                                                    v41 = f32_fma(as_f32((uint32_t)v36), -0.6f, v39) / v37;
                                                    v40 = ~insert128(v38, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v41)), 0, 32);
                                                }
                                                v42 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v27) > 0.0f)), (uint8_t)(0.0f > as_f32((uint32_t)v34)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v27, v34, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                v43 = insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) == as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3))), 0, 32) & v40;
                                                ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v2->f0xc_32, v2->f0x10_64, 0xad4ee4df, 0, 1,   &v44);
                                                v45 = f32_fma(as_f32((uint32_t)v44), 1.25f, 1.25f);
                                                v46 = as_f32((uint32_t)v43) * (as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f) & 0x3f800000) * as_f32((uint32_t)v29) * as_f32((uint32_t)v_select32x4(insert128(0x3fa00000, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32), u128(0x3fa000003fa00000, 0x3fa000003fa00000), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v45), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0xbea00000, as_u32(f32_fma(as_f32((uint32_t)v44), -0.3125f, 0.9375f)), 0, 32)))));
                                                v47 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v46 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v46)), 0, 32));
                                                this->f0x2c_32 = v47;
                                                v48 = f32_max_x86(as_f32((uint32_t)(v47 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v47));
                                                if (this->f0x28_8 == 1) {
                                                    if (!(v48 > 0.1f)) {
                                                        v13 = 0;
                                                    } else {
                                                        v13 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) == 0.0f), 0, 32) & 0x3f800000);
                                                    }
                                                } else {
                                                    if (v48 > 0.2f) {
                                                        v13 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) == 0.0f), 0, 32) & 0x3f800000);
                                                    } else {
                                                        v13 = 0;
                                                    }
                                                    v49 = f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13));
                                                    if (f32_lessgreater(v49, 1.0f)) {
                                                        this->f0x44_8 = 0;
                                                    } else if (!f32_unordered(v49, 1.0f)) {
                                                        if (this->f0x2b_8 != 1) {
                                                            this->f0x44_8 = 0;
                                                        } else if ((uint8_t)sub_1411deb20(a3) != 0) {
                                                            this->f0x44_8 = 0;
                                                        } else {
                                                            if (this->f0x44_8 == 0) {
                                                                this->f0x3c_32 = *(uint32_u *)&g_14abbef40;
                                                                this->f0x40_32 = 1000;
                                                                this->f0x44_8 = 1;
                                                            }
                                                            if (this->f0x45_8 == 0) {
                                                                v50 = this->f0x3c_32;
                                                                v51 = *(uint32_u *)&g_14abbef40;
                                                            } else {
                                                                v52 = *(uint32_u *)&g_14abbef40;
                                                                this->f0x3c_32 = v52;
                                                                this->f0x45_8 = 0;
                                                                v50 = v52;
                                                                v51 = v52;
                                                            }
                                                            if ((int32_t)(v50 + this->f0x40_32) > v51) {
                                                                v13 = 0;
                                                            }
                                                        }
                                                    } else {
                                                        this->f0x44_8 = 0;
                                                    }
                                                }
                                                v53 = f32_max_x86(as_f32((uint32_t)v13 ^ 0x80000000), as_f32((uint32_t)v13));
                                                this->f0x28_8 = !f32_lessgreater(v53, 1.0f) & !f32_unordered(v53, 1.0f);
                                                this->sub_14178b690(a3, v29, v19);
                                                this->sub_14178b7b0(a3, v19);
                                                this->sub_14178b590();
                                                local_108 = 0;
                                                v14 = 0x7e6f02d5;
                                                sub_1451db8e0(((struct class_1465c7450 *)(this)), v14, v13, a2, local_108);
                                                return;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b4:
    local_108 = 0;
    v14 = 0x7e6f02d5;
    v13 = 0;
    sub_1451db8e0(((struct class_1465c7450 *)(this)), v14, v13, a2, local_108);
    return;
}

void *sub_14178b490(void *a1)
{
    struct s_14178b490_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v6;
    uint64_t v4;

    v1 = (struct s_14178b490_32 *)sub_14087cd40(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x34_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)VCALL(v5, 0)(v5, 0x964d1c9d)   != 0) {
            v6 = (uint8_t)VCALL(v5, 0)(v5, 0x964d1c9d)   != 0 ? v5 : NULL;
            return v6;
        }
    continue_b5:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return NULL;
}

void *sub_14178b510(void *a1)
{
    struct s_14178b510_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v6;
    uint64_t v4;

    v1 = (struct s_14178b510_32 *)sub_14087cd40(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x34_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)VCALL(v5, 0)(v5, 0xba4af008)   != 0) {
            v6 = (uint8_t)VCALL(v5, 0)(v5, 0xba4af008)   != 0 ? v5 : NULL;
            return v6;
        }
    continue_b5:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return NULL;
}

uint64_t class_1465c7250::sub_14178b590()
{
    uint64_t v1;
    uint128_t v2, v3;
    uint32_t v4;
    uint8_t v5;

    v1 = this->f0x20_64;
    v2 = *(uint32_u *)(v1 + ((uint64_t)this->f0x2b_8 << 2) + 68);
    this->f0x2b_8 = 0;
    if (*(uint8_t *)(v1 + 41) == 1) {
        v1 = ((uint64_t)(sub_14178b610(((void *)(this->f0x18_64)))));
        if (v1 != 0) {
            ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(*(uint32_u *)(v1 + 12), *(uint64_u *)(v1 + 16), 0x99318b30, 0, 0,   &v3);
            v4 = v_fcmp_ole32x4(0, v3) & v_fcmp_olt32x4(v3, v2);
            v5 = (uint8_t)v4 & 1;
            this->f0x2b_8 = v5;
            v1 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        }
    }
    return v1;
}

void *sub_14178b610(void *a1)
{
    struct s_14178b610_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v6;
    uint64_t v4;

    v1 = (struct s_14178b610_32 *)sub_14087cd40(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x34_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if (v5 == NULL) goto continue_b8;
        if ((uint8_t)VCALL(v5, 0)(v5, 0xbb3eb9a1)   != 0) {
            v6 = (uint8_t)VCALL(v5, 0)(v5, 0xbb3eb9a1)   != 0 ? v5 : NULL;
            return v6;
        }
    continue_b8:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return NULL;
}

void class_1465c7250::sub_14178b690(struct s_1400016d0_33 *a2, float a3, uint128_t a4)
{
    struct s_144ec2da0_0 *v1;
    float v2;
    uint8_t v3, v4;
    uint128_t v5;
    uint8_t local_40[8];

    if (*(uint8_t *)(this->f0x20_64 + 40) != 1) {
        return;
    }
    this->f0x29_8 = 0.2f > f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3);
    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0;
    } else {
        if ((uint8_t)sub_144fcf9d0(v1) != 0) {
            v4 = 0;
        } else {
            v5 = sub_144ec2d60(v1);
            v4 = as_f32((uint32_t)v5) > 0.7f;
        }
        this->f0x29_8 = this->f0x29_8 & v4;
        sub_144ec2da0(v1, ((struct s_140005030_32 *)(local_40)), 0xaec0682700000000);
        v2 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_40, *(uint32_u *)&local_40[4]));
        v3 = this->f0x29_8 != 0;
    }
    this->f0x29_8 = (uint8_t)(v_fcmp_ole32x4(0x40400000, a4) & v_fcmp_olt32x4(a4, 0x41a00000)) & v3 & (0.75f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2));
    return;
}

void class_1465c7250::sub_14178b7b0(struct s_1400016d0_33 *a2, uint128_t a3)
{
    struct class_14638b170 *v1;
    struct s_14178b7b0_32 *v2;
    struct s_14178b7b0_33 *v3;
    uint128_t v4, v8, v9, v11, v13;
    struct s_144ec2da0_0 *v5;
    uint8_t v6, v7;
    uint64_t v10;
    float v12, v14;
    uint32_t v15, v17;
    int32_t v16;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct class_14638b170 *)this->f0x20_64;
    if (v1->f0x2a_8 != 1) {
        return;
    }
    v2 = (struct s_14178b7b0_32 *)sub_145048680(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14178b7b0_33 *)sub_1454014c0(((void *)(this->f0x18_64)));
    if (v3 == NULL) {
        return;
    }
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v3->f0xc_32, v3->f0x10_64, 0xad4ee4df, 0, 0,   &v4);
    this->f0x2a_8 = 0.0f > as_f32((uint32_t)v4);
    v5 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    v6 = 1;
    if (v5 != NULL) {
        if ((uint8_t)sub_144fcf9d0(v5) == 0) {
            v6 = 0.1f > as_f32((uint32_t)sub_144ec2d60(v5));
        }
    }
    v7 = v6 & this->f0x2a_8;
    this->f0x2a_8 = v7;
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    this->f0x2a_8 = ((uint8_t)((uint32_t)v_fcmp_ole32x4(v8, a3) & (uint32_t)v_fcmp_olt32x4(a3, v_shuffle32x4(v8, v8, 1, 1, 3, 3))) & 1) != 0 ? (uint32_t)v7 : 0;
    v9 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v10 = v2->f0x8_64;
    local_78 = v9;
    v11 = sub_14178b990(v10, &local_78);
    v12 = as_f32((uint32_t)v11) * 57.295776f;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), insert128(v11, as_u32(f32_fma(-57.295776f, as_f32((uint32_t)v11), -0.0f)), 0, 32), insert128(v11, as_u32(v12), 0, 32))) > 15.0f)) {
        local_88 = v9;
        v13 = sub_1416ee4b0(v10, &local_88);
        v14 = as_f32((uint32_t)v13) * 57.295776f;
        if (!(as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v13), 57.295776f, -0.0f)), 0, 32), insert128(v13, as_u32(v14), 0, 32))) > 15.0f)) {
            this->f0x50_8 = 0;
            return;
        }
    }
    if (this->f0x50_8 == 0) {
        this->f0x48_32 = *(uint32_u *)&g_14abbef40;
        this->f0x4c_32 = 500;
        this->f0x50_8 = 1;
    }
    if (this->f0x51_8 == 0) {
        v15 = this->f0x48_32;
        v16 = *(uint32_u *)&g_14abbef40;
    } else {
        v17 = *(uint32_u *)&g_14abbef40;
        this->f0x48_32 = v17;
        this->f0x51_8 = 0;
        v15 = v17;
        v16 = v17;
    }
    if ((int32_t)(v15 + this->f0x4c_32) <= v16) {
        this->f0x2a_8 = 0;
    }
    return;
}
