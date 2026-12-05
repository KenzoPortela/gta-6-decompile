#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141283170.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040870.h"
#include "unsorted/1400ea170.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/140283e20.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1413a3eb0.h"
#include "unsorted/14458b270.h"
#include "unsorted/14458b7b0.h"
#include "unsorted/14458b820.h"
#include "unsorted/14458c4f0.h"
#include "unsorted/14503d800.h"
#include "unsorted/145f19ee0.h"

int8_t sub_141283170(struct s_141283170_0 *a1)
{
    float v1, v25;
    uint32_t v2, v16, v31, v33, v36, v38, v41;
    double v3, v26;
    struct s_141283170_33 *v4, *v5, *v6;
    struct s_141283170_34 *v7;
    uint8_t v8;
    struct s_141283170_35 *v9;
    void *v10, *v17, *v19, *v21, *v22, *v23, *v30, *v34, *v37;
    uint64_t v11, v12, v13, v20, v32, v35, v40;
    struct s_141283170_40 *v14, *v15;
    struct s_141283170_41 *v18, *v39;
    uint128_t v24;
    int32_t v27;
    uint16_t v28, v29;
    struct s_141283170_38 *v42;
    struct s_141283170_39 *v43;
    uint64_t local_1c0;
    uint8_t local_1b8[352];

    if (a1->f0x5e0_32 != 0) {
        return 0;
    }
    if ((*(uint8_t *)(a1->f0x0_64 + 334) & 8) == 0) {
        return 0;
    }
    if (a1->f0x638_8 != 0) {
        return 0;
    }
    v1 = a1->f0x5d0_f32;
    if ((int32_t)(as_u32(v1) & 0x7fffffff) > 2139095039) {
        v2 = 0x7fffffff;
    } else {
        if (v1 > 0.0f) {
            v3 = 0.5;
        } else {
            v3 = -0.5;
        }
        v2 = f64_to_i32_trunc(v3 + (double)v1);
    }
    if ((int32_t)(a1->f0x62c_32 + a1->f0x630_32 + a1->f0xe8_32 + a1->f0xec_32) <= (int32_t)(v2 - a1->f0xf0_32)) {
        return 0;
    }
    v4 = (void *)a1 + 1136;
    if (a1->f0x5c0_8 != 0) {
        v5 = (void *)a1 + 784;
        if ((int32_t)a1->f0x59c_32 > -1) {
            v6 = v5;
            v5 = v4;
        } else {
            v6 = v5;
        }
    } else {
        v7 = (struct s_141283170_34 *)a1->f0x510_64;
        if (v7 != NULL) {
            v5 = (void *)a1 + 784;
            if (a1->f0x518_64 < v7->f0x8_64) {
                v6 = v5;
                v5 = v4;
            } else {
                v6 = v5;
            }
        } else {
            v5 = (void *)a1 + 784;
            v6 = v5;
        }
    }
    a1->f0x630_32 = 0;
    if (v5->f0x150_8 != 0) {
        if ((int32_t)v5->f0x12c_32 <= -1) {
            v8 = 1;
            goto L_b20;
        }
    } else {
        v9 = (struct s_141283170_35 *)v5->f0xa0_64;
        v8 = 1;
        if (v9 == NULL || v5->f0xa8_64 >= v9->f0x8_64) goto L_b20;
    }
    sub_1412836d0((void *)a1 + 248, (void *)v5 + 216);
    sub_1413a4360((void *)a1 + 32, v5);
    a1->f0x638_8 = 0;
    a1->f0x5dc_32 = 0;
    if (v5->f0x10_32 == 173) {
        v10 = (void *)a1->f0xf8_64;
        v11 = a1->f0x108_32;
        local_1c0 = (uint64_t)v10;
        v12 = v11 << 3;
        *(uint64_u *)(v10 + v12) = 0;
        v13 = sub_141283730((void *)a1 + 32);
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            v14->f0x8_32 = v14->f0x8_32 + 1;
        }
        v15 = (struct s_141283170_40 *)a1->f0x198_64;
        if (v15 != NULL) {
            v16 = v15->f0x8_32;
            v15->f0x8_32 = v16 - 1;
            if (v16 == 1) {
                sub_140eaf320(v15);
                v17 = *(ptr_u *)&g_14abcc310;
                VCALL(v17, 12)(v17, v15);
                v14 = *(ptr_u *)v13;
            }
        }
        a1->f0x198_64 = (uint64_t)v14;
        if (v14 == NULL) {
            v8 = 0;
        } else {
            v18 = (struct s_141283170_41 *)sub_14458b270(a1->f0x0_64, (void *)a1 + 400, 0);
            if (v18 == NULL) {
                v8 = 0;
            } else {
                sub_14503e5b0(v18);
                v19 = (void *)v18->f0x30_64;
                v20 = VCALL(v19, 2)(v19, 173);
                if ((uint32_t)v20 == -1) {
                    v21 = (void *)v18->f0x30_64;
                    v20 = VCALL(v21, 2)(v21, 45);
                    if ((uint32_t)v20 == -1) {
                        sub_14503e5c0(v18);
                        v8 = 0;
                        goto L_b20;
                    }
                }
                v22 = (void *)(local_1c0 + v12);
                *(uint16_u *)v22 = v20;
                v23 = (void *)a1->f0x608_64;
                v24 = VCALL(v23, 3)(v23, a1->f0x61c_32);
                v25 = as_f32((uint32_t)v24) * a1->f0x618_f32;
                if (v25 > 0.0f) {
                    v26 = 0.5;
                } else {
                    v26 = -0.5;
                }
                v27 = f64_to_i32_trunc(v26 + (double)v25);
                if (v27 < 0) {
                    v28 = -v27;
                    v29 = (uint32_t)*(uint16_u *)(v22 + 6) | 0x40;
                } else {
                    v28 = v27;
                    v29 = (uint32_t)*(uint16_u *)(v22 + 6) & 0xffffffbf;
                }
                *(uint16_u *)(v22 + 2) = v28;
                *(uint16_u *)(v22 + 6) = v29;
                sub_14458be90(v22, sub_14458b7b0(a1));
                v30 = v22 + 5;
                *(uint8_t *)v30 = *(uint8_t *)v30 & 0xf;
                v31 = *(uint32_u *)(a1->f0x198_64 + 64);
                v32 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
                *(uint16_u *)v32 = *(uint16_u *)v32 | 0xa000;
                v33 = a1->f0x110_32;
                v34 = (void *)a1->f0x100_64;
                a1->f0x110_32 = v33 + 1;
                *(ptr_u *)(v34 + ((uint64_t)v33 << 3)) = v18;
                sub_14503e5b0(v18);
                v35 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
                *(uint16_u *)v35 = *(uint16_u *)v35 | 0x9000;
                v36 = a1->f0x110_32;
                v37 = (void *)a1->f0x100_64;
                a1->f0x110_32 = v36 + 1;
                *(uint32_u *)(v37 + ((uint64_t)v36 << 3)) = v31;
                if (a1->f0xf8_64 != 0) {
                    v38 = a1->f0x108_32;
                    if (v38 < a1->f0x10c_32) {
                        a1->f0x108_32 = v38 + 1;
                    }
                }
                sub_14503e5b0(v18);
                v39 = (struct s_141283170_41 *)a1->f0x28_64;
                if (v39 != NULL) {
                    sub_14503e5c0(v39);
                }
                a1->f0x28_64 = (uint64_t)v18;
                a1->f0x48_32 = v31;
                sub_14503e5c0(v18);
                v8 = 0;
            }
        }
    } else {
        v8 = 0;
    }
L_b20:
    *(v256_u *)&local_1b8[12] = v256(0, 0, 0, 0);
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1b8[48] = 0xffffffffffffffff;
    *(v256_u *)&local_1b8[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[98] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[136] = 0;
    *(uint64_u *)&local_1b8[152] = 0xffffffffffffffff;
    *(uint64_u *)&local_1b8[200] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[248] = 0;
    *(v256_u *)&local_1b8[160] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b8[192] = 0;
    *(uint128_u *)&local_1b8[216] = 0;
    *(uint128_u *)&local_1b8[228] = 0;
    *(uint32_u *)&local_1b8[256] = 0x3f800000;
    *(v256_u *)&local_1b8[264] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[296] = 0;
    *(uint64_u *)&local_1b8[300] = 0xffffffff;
    *(uint16_u *)&local_1b8[337] = 0;
    *(uint64_u *)&local_1b8[344] = 0;
    *(uint8_t *)&local_1b8[336] = 0;
    *(uint128_u *)&local_1b8[312] = 0;
    *(uint16_u *)&local_1b8[328] = 0;
    sub_1413a4360(v4, local_1b8);
    sub_1413a4360(v6, v4);
    sub_140eb53c0(local_1b8);
    v40 = *(uint64_u *)(a1->f0x8_64 + 56);
    v41 = v40 + *(uint64_u *)(sub_141283730((void *)a1 + 32) + 8);
    v42 = (struct s_141283170_38 *)a1->f0x20_64;
    if (v42 != NULL) {
        v42->f0x6_8 = v42->f0x6_8 | 8;
    }
    sub_141283950(a1);
    a1->f0x20_64 = 0;
    a1->f0x3c_64 = 0;
    a1->f0x171_16 = 0;
    a1->f0x118_64 = 0;
    a1->f0x178_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x5d8_32 = 0;
    *(uint128_u *)((void *)a1 + 124) = 0;
    a1->f0x8c_32 = 0;
    v43 = (struct s_141283170_39 *)a1->f0x18_64;
    if ((int32_t)v43->f0x0_32 < 0) {
        v41 = (v41 & 0xffffff) | ((uint32_t)v43->f0xb_8 << 24);
    }
    v43->f0x8_32 = v41;
    if (v8 == 0) {
        a1->f0x78_32 = 0;
        return 1;
    }
    return 0;
}

void sub_1412836d0(struct s_1412836d0_0 *a1, struct s_1412836d0_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0x10_32;
    v2 = a1->f0x10_32;
    if (v2 <= v1 || a1->f0x14_32 == 0) {
        v3 = v1;
    } else {
        sub_140eb4d20(((uint64_t)v1 << 3) + a2->f0x0_64, v2 - v1, ((uint64_t)a2->f0x18_32 << 3) + a2->f0x8_64);
        v3 = a2->f0x10_32;
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_32 = v3;
    a1->f0x14_64 = a2->f0x14_64;
    return;
}

void *sub_141283730(struct s_141283730_0 *a1)
{
    struct s_141283730_34 *v1;
    struct s_141283730_32 *v2, *v3, *v7, *v8;
    uint32_t v4, v9;
    void *v5, *v10;
    uint64_t v6;

    sub_141283870((void *)a1 + 112);
    a1->f0xb8_64 = a1->f0x78_64;
    if (a1->f0x150_8 != 0) {
        v1 = (struct s_141283730_34 *)sub_14458c4f0((void *)a1 + 264);
        v2 = (struct s_141283730_32 *)v1->f0x0_64;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        v3 = (struct s_141283730_32 *)a1->f0xb0_64;
        if (v3 != NULL) {
            v4 = v3->f0x8_32;
            v3->f0x8_32 = v4 - 1;
            if (v4 == 1) {
                sub_140eaf320(v3);
                v5 = *(ptr_u *)&g_14abcc310;
                VCALL(v5, 12)(v5, v3);
                v2 = (struct s_141283730_32 *)v1->f0x0_64;
            }
        }
        a1->f0xb0_64 = (uint64_t)v2;
        a1->f0xc0_16 = v1->f0x10_16;
        v6 = v1->f0x8_64;
    } else {
        sub_141283870((void *)a1 + 112);
        v7 = (struct s_141283730_32 *)a1->f0x70_64;
        if (v7 != NULL) {
            v7->f0x8_32 = v7->f0x8_32 + 1;
        }
        v8 = (struct s_141283730_32 *)a1->f0xb0_64;
        if (v8 != NULL) {
            v9 = v8->f0x8_32;
            v8->f0x8_32 = v9 - 1;
            if (v9 == 1) {
                sub_140eaf320(v8);
                v10 = *(ptr_u *)&g_14abcc310;
                VCALL(v10, 12)(v10, v8);
                v7 = (struct s_141283730_32 *)a1->f0x70_64;
            }
        }
        a1->f0xb0_64 = (uint64_t)v7;
        a1->f0xc0_16 = a1->f0x80_16;
        v6 = a1->f0x78_64;
    }
    a1->f0xb8_64 = v6;
    if ((*(uint8_t *)(a1->f0x48_64 + 334) & 0x10) != 0) {
        if (a1->f0xc0_16 != 0) {
            a1->f0xc0_16 = 42;
        }
    }
    return (void *)a1 + 176;
}

struct s_141283870_0 *sub_141283870(struct s_141283870_0 *a1)
{
    struct s_141283870_32 *v1;
    uint64_t v2, v3, v5;
    struct s_141283870_33 *v4;
    void *v6, *v10, *v13;
    struct s_141283870_34 *v7, *v8, *v11;
    uint32_t v9, v12;

    v1 = (struct s_141283870_32 *)a1->f0x30_64;
    v2 = a1->f0x38_64;
    if (v1 != NULL) {
        if (v2 < v1->f0x8_64) {
            a1->f0x10_16 = *(uint16_u *)(v1->f0x0_64 + (v2 << 1));
            a1->f0x8_64 = v2;
            v3 = a1->f0x28_64;
            if ((int64_t)v3 < 0) goto L_b11;
            v4 = (struct s_141283870_33 *)a1->f0x20_64;
            if (v3 >= v4->f0x8_64) goto L_b11;
            v5 = v4->f0x0_64 + v3 * 24;
            if (v2 < *(uint64_u *)v5) goto L_b11;
            v6 = (void *)(v5 + 16);
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                v7->f0x8_32 = v7->f0x8_32 + 1;
            }
            v8 = (struct s_141283870_34 *)a1->f0x0_64;
            if (v8 == NULL) {
                a1->f0x0_64 = (uint64_t)v7;
                return a1;
            }
            v9 = v8->f0x8_32;
            v8->f0x8_32 = v9 - 1;
            if (v9 == 1) {
                sub_140eaf320(v8);
                v10 = *(ptr_u *)&g_14abcc310;
                VCALL(v10, 12)(v10, v8);
                v7 = *(ptr_u *)v6;
            }
            a1->f0x0_64 = (uint64_t)v7;
            return a1;
        }
    }
    a1->f0x10_16 = 0;
    a1->f0x8_64 = v2;
L_b11:
    v11 = (struct s_141283870_34 *)a1->f0x0_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_32;
        v11->f0x8_32 = v12 - 1;
        if (v12 == 1) {
            sub_140eaf320(v11);
            v13 = *(ptr_u *)&g_14abcc310;
            VCALL(v13, 12)(v13, v11);
        }
    }
    v7 = NULL;
    a1->f0x0_64 = (uint64_t)v7;
    return a1;
}

void sub_141283950(struct s_141283950_0 *a1)
{
    float v1, v13, v43, v62, v66;
    double v2, v14, v15, v63, v68;
    struct s_141283950_32 *v3;
    int32_t v4, v10, v16, v18, v22, v27, v30, v32, v40, v44, v54, v61, v64, v70, v72, v74, v75, v76;
    uint32_t v5, v7, v9, v11, v17, v19, v20, v31, v37, v38, v39, v45, v46, v47, v48, v51, v52, v55, v56,
        v58, v59, v60, v65, v69, v71, v77;
    struct s_141283950_33 *v6;
    uint16_t v8, v50;
    uint128_t v12;
    struct s_141283950_34 *v21, *v26;
    struct s_141283950_35 *v23;
    uint64_t v24;
    void *v25, *v34, *v35, *v73;
    struct s_141283950_36 *v28;
    struct s_141283950_37 *v29;
    struct s_141283950_38 *v33, *v36;
    bool v41, v57;
    struct s_141283950_39 *v42;
    struct s_141283950_40 *v49;
    struct s_14503e5c0_0 *v53;
    uint8_t v67;
    struct s_14503e5c0_0 *v78;
    uint32_t local_118;
    uint8_t local_108[144];

    v1 = a1->f0x3c_f32;
    if (v1 > 0.0f) {
        v2 = 0.5;
    } else {
        v2 = -0.5;
    }
    v3 = (struct s_141283950_32 *)a1->f0x20_64;
    v4 = f64_to_i32_trunc(v2 + (double)v1);
    if (v3 != NULL) {
        if (v4 < 0) {
            v3->f0x2_16 = -v4;
            v3->f0x6_8 = v3->f0x6_8 | 0x40;
        } else {
            v3->f0x2_16 = v4;
            v3->f0x6_8 = v3->f0x6_8 & 0xbf;
        }
    }
    if (a1->f0x28_64 == 0) {
        v5 = v4;
    } else {
        v5 = a1->f0x40_32;
    }
    v6 = (struct s_141283950_33 *)a1->f0x10_64;
    v7 = v5 + a1->f0x78_32;
    v8 = v6->f0x24_16;
    v9 = (uint32_t)v8 & 0x601;
    if (v9 != 513 && v9 != 1537) {
        v10 = v7;
    } else {
        v11 = a1->f0xf0_32;
        a1->f0x7c_32 = a1->f0x7c_32 + v11;
        v10 = v7 + v11;
    }
    if (((uint8_t)v8 & 8) == 0) {
        v12 = a1->f0x8c_32;
    } else {
        v12 = sub_140286fd0(v6->f0x1c_32);
    }
    v13 = a1->f0x88_f32 + a1->f0x84_f32;
    if (v13 > 0.0f) {
        v14 = 0.5;
    } else {
        v14 = -0.5;
    }
    if (as_f32((uint32_t)v12) > 0.0f) {
        v15 = 0.5;
    } else {
        v15 = -0.5;
    }
    a1->f0x78_32 = ~(v10 >> 31) & v10;
    v16 = a1->f0x7c_32;
    a1->f0x7c_32 = ~(v16 >> 31) & v16;
    if (a1->f0x170_8 == 1) {
        sub_14458bae0(a1);
    }
    v17 = f64_to_i32_trunc(v14 + (double)v13);
    v18 = f64_to_i32_trunc(v15 + (double)as_f32((uint32_t)v12));
    v19 = a1->f0x108_32;
    v20 = a1->f0x110_32;
    if ((*(uint8_t *)(a1->f0x0_64 + 337) & 0x30) != 0 || v17 > 0xffff || ((v18 + 128) | a1->f0x80_32 | v19) > 255 || a1->f0x78_32 >= 0x10000) {
        v21 = (struct s_141283950_34 *)a1->f0x640_64;
        v22 = v21->f0x10_32;
        v23 = (struct s_141283950_35 *)v21->f0x0_64;
        if (v22 < 0) {
            v24 = v23->f0x8_32;
        } else {
            v24 = (uint32_t)v22;
        }
        local_118 = 1;
        v25 = (void *)v21 + 16;
    } else {
        v26 = (struct s_141283950_34 *)a1->f0x640_64;
        v27 = v26->f0x10_32;
        v23 = (struct s_141283950_35 *)v26->f0x0_64;
        if (v27 < 0) {
            v24 = v23->f0x8_32;
        } else {
            v24 = (uint32_t)v27;
        }
        local_118 = 0;
        v25 = (void *)v26 + 16;
    }
    v28 = (struct s_141283950_36 *)sub_141284080(v23, v24, v19, v20, local_118);
    *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
    v29 = (struct s_141283950_37 *)a1->f0x70_64;
    v30 = v28->f0x0_32;
    *(uint32_u *)(v30 < 0 ? (uint64_t)v28 + 4 : (uint64_t)v28 + 28) = v29->f0x40_32;
    *(uint16_u *)(v30 > -1 ? (uint64_t)v28 + 36 : (uint64_t)&v28->f0x18_32) = v29->f0x44_16;
    if (a1->f0x170_8 == 1) {
        v31 = (uint32_t)v30 | 0x20000000;
        v28->f0x0_32 = v31;
        v32 = v31;
    } else {
        v32 = v30;
    }
    v33 = (struct s_141283950_38 *)a1->f0x18_64;
    memcpy(v32 < 0 ? (uint64_t)v28 + 30 : (uint64_t)v28 + 42, (int32_t)v33->f0x0_32 < 0 ? (uint64_t)v33 + 30 : (uint64_t)v33 + 42, (uint64_t)v19 << 3);
    v34 = (void *)sub_141284050(v28);
    v35 = (void *)sub_141284050(a1->f0x18_64);
    if (v20 != 2) {
        memcpy(v34, v35, (uint64_t)v20 << 3);
    } else {
        *(uint128_u *)v34 = *(uint128_u *)v35;
    }
    v36 = (struct s_141283950_38 *)a1->f0x18_64;
    v37 = v36->f0x8_32;
    if ((int32_t)v36->f0x0_32 < 0) {
        v38 = v37 & 0xffffff;
        v39 = v38 == 0xffffff ? 0xffffffff : v38;
    } else {
        v39 = v37;
    }
    v40 = v28->f0x0_32;
    v41 = v40 < 0;
    if (v41) {
        v39 = (v39 & 0xffffff) | (a1->f0x80_32 << 24);
    } else {
        v28->f0x20_32 = a1->f0x80_32;
    }
    v28->f0x8_32 = v39;
    v42 = (struct s_141283950_39 *)a1->f0x1a8_64;
    if (v42 == NULL) {
        v43 = 0.0f;
    } else {
        v43 = v42->f0x2c_f32;
    }
    *(uint16_u *)(v41 ? (uint64_t)v28 + 26 : (uint64_t)v28 + 38) = f32_to_i32_trunc(v43 + a1->f0x84_f32);
    if (a1->f0x172_8 != 0 || (*(uint8_t *)(a1->f0x0_64 + 334) & 8) == 0) {
        v44 = v40;
    } else {
        v45 = a1->f0x118_32;
        v46 = a1->f0x11c_32;
        if (v45 <= v46 || (*(uint16_u *)(a1->f0x10_64 + 36) & 0x601) != 1025) {
            v44 = v40;
        } else {
            v47 = f32_to_i32_trunc(a1->f0x5d0_f32 + -30.0f) - (a1->f0x7c_32 + a1->f0xf0_32 + a1->f0xe8_32 + a1->f0xec_32);
            if ((int32_t)v47 < 1) {
                v44 = v40;
            } else {
                v48 = v47 / (v45 - v46);
                sub_145f19ee0(v28, local_108);
                v49 = *(ptr_u *)local_108;
                if (v49 != NULL) {
                    if ((uint64_t)v49 < *(uint64_u *)&local_108[8]) {
                        do {
                            v50 = v49->f0x6_16;
                            if (((uint8_t)v50 & 2) != 0) {
                                v51 = v49->f0x2_16;
                                v52 = (((uint8_t)v50 & 0x40) == 0 ? v51 : -v51) + v48;
                                v49->f0x2_16 = (int32_t)v52 > -1 ? v52 : -v52;
                                v49->f0x6_16 = ((v52 >> 25) & 0xffffffc0) | ((uint32_t)v50 & 0xffffffbf);
                            }
                            sub_140286fe0(local_108);
                            v49 = *(ptr_u *)local_108;
                        } while (v49 != NULL && (uint64_t)v49 < *(uint64_u *)&local_108[8]);
                    }
                }
                a1->f0x78_32 = a1->f0x78_32 + v47;
                v53 = *(ptr_u *)&local_108[136];
                if (v53 != NULL) {
                    sub_14503e5c0(v53);
                }
                v44 = v28->f0x0_32;
            }
        }
    }
    v54 = a1->f0xec_32;
    v55 = a1->f0xa50_32;
    v56 = a1->f0xe8_32 + v54;
    v57 = v44 < 0;
    if (v57) {
        v28->f0x1d_8 = v18;
    } else {
        v28->f0x28_16 = v18;
    }
    v28->f0xc_32 = v56;
    v28->f0x10_32 = v55;
    v58 = (*(uint32_u *)(a1->f0x10_64 + 36) >> 9) & 3;
    v59 = (uint32_t)v44 & 0xe7ffffff;
    if (v58 != 1) {
        if (v58 != 3) {
            v28->f0x0_32 = v59;
            v60 = a1->f0x78_32;
            if (v44 > -1) {
                v28->f0x14_32 = v60;
                v28->f0x18_32 = v17;
                goto L_b46;
            }
            v28->f0x14_16 = v60;
            v28->f0x16_16 = v17;
            goto L_b46;
        }
        v28->f0x0_32 = v59 | 0x10000000;
        v61 = a1->f0x7c_32;
        if (v57) {
            v28->f0x14_16 = v61;
            v28->f0x16_16 = v17;
        } else {
            v28->f0x14_32 = v61;
            v28->f0x18_32 = v17;
        }
        v62 = f32_fma(a1->f0x5d0_f32 - (float)v54, 0.5f, -(float)(v61 / 2));
        if (v62 > 0.0f) {
            v63 = 0.5;
        } else {
            v63 = -0.5;
        }
        v64 = v54 + f64_to_i32_trunc(v63 + (double)v62);
        v28->f0xc_32 = ~(v64 >> 31) & v64;
    } else {
        v28->f0x0_32 = v59 | 0x8000000;
        v65 = a1->f0x7c_32;
        if (v57) {
            v28->f0x14_16 = v65;
            v28->f0x16_16 = v17;
        } else {
            v28->f0x14_32 = v65;
            v28->f0x18_32 = v17;
        }
        v66 = a1->f0x5d0_f32;
        v67 = a1->f0x170_8;
        if (v66 > 0.0f) {
            v68 = 0.5;
        } else {
            v68 = -0.5;
        }
        v69 = a1->f0x78_32;
        v70 = f64_to_i32_trunc(v68 + (double)v66);
        if (v67 == 1) {
            v71 = v70 - v69;
        } else {
            v72 = v70 - (v69 + f32_to_i32_trunc(as_f32((uint32_t)sub_140286fd0(2.0f))));
            v71 = ~(v72 >> 31) & v72;
        }
        v28->f0xc_32 = v71;
    }
    v73 = (void *)a1->f0x0_64;
    if ((*(uint8_t *)(v73 + 334) & 1) != 0 || (*(uint8_t *)(v73 + 337) & 0x30) != 0) {
        a1->f0xa6c_8 = 1;
    }
L_b46:
    v74 = v56 + a1->f0x78_32;
    v75 = a1->f0xa60_32;
    v76 = v18 + v17;
    a1->f0xa60_32 = v74 <= v75 ? v75 : v74;
    v77 = a1->f0xa50_32;
    a1->f0xa64_32 = v77 + v17 - a1->f0xa54_32;
    a1->f0xa50_32 = f64_to_i32_trunc((double)v76 + *(double_u *)(g_14617e060 + ((uint64_t)(v76 > 0) << 3))) + v77;
    a1->f0xe8_32 = 0;
    a1->f0x110_32 = 0;
    a1->f0x108_32 = 0;
    a1->f0x48_32 = 0;
    v78 = (struct s_14503e5c0_0 *)a1->f0x28_64;
    if (v78 != NULL) {
        sub_14503e5c0(v78);
    }
    a1->f0x28_64 = 0;
    return;
}

void *sub_141284050(struct s_141284050_0 *a1)
{
    bool v1;

    v1 = (int32_t)a1->f0x0_32 < 0;
    return (void *)(((v1 ? (uint64_t)a1 + 30 : (uint64_t)a1 + 42) + ((v1 ? (uint64_t)a1->f0x1c_8 : (uint64_t)a1->f0x4_32) << 3) + 7) & 0xfffffffffffffff8);
}

struct s_141284080_16 *sub_141284080(struct s_141284080_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v17, v19, v20;
    struct s_141284080_16 *v3;
    void *v12, *v14, *v18, *v21, *v22;
    uint32_t local_3c;

    v1 = a5;
    v2 = sub_1412841c0(a3, a4, v1);
    v3 = (struct s_141284080_16 *)sub_1412841e0((void *)a1 + 80, (uint32_t)v2, v1);
    if (v3 == NULL) {
        return v3;
    }
    if ((int32_t)v3->f0x0_32 < 0) {
        v3->f0x1c_8 = a3;
    } else {
        v3->f0x4_32 = a3;
    }
    v4 = a1->f0x8_64;
    v5 = a1->f0x10_64;
    v6 = a2;
    v7 = v4 + 1;
    if (v4 == -1) {
        if (v5 >> 1 <= v7) goto L_b5;
    } else {
        if (v5 >= v7) goto L_b5;
        v8 = (v7 >> 2) + v7;
        if (v5 == v8) goto L_b5;
        if (v8 != 0) {
            v9 = a1->f0x0_64;
            v10 = (v8 + 3) & 0xfffffffffffffffc;
            v11 = v10 << 3;
            if (v9 != 0) {
                v12 = *(ptr_u *)&g_14abcc310;
                v13 = VCALL(v12, 11)(v12, v9, v11);
                a1->f0x0_64 = v13;
                a1->f0x10_64 = v10;
                goto L_b5;
            }
            v14 = *(ptr_u *)&g_14abcc310;
            local_3c = 2;
            v15 = VCALL(v14, 14)(v14, a1, v11, &local_3c);
            a1->f0x0_64 = v15;
            a1->f0x10_64 = v10;
            goto L_b5;
        }
    }
    v16 = a1->f0x0_64;
    if (v16 == 0) {
        v17 = 0;
        a1->f0x10_64 = v17;
    } else {
        v18 = *(ptr_u *)&g_14abcc310;
        VCALL(v18, 12)(v18, v16, v4);
        v19 = 0;
        v20 = 0;
        a1->f0x0_64 = v19;
        a1->f0x10_64 = v20;
    }
L_b5:
    a1->f0x8_64 = v7;
    v21 = (void *)a1->f0x0_64;
    if (v4 > v6) {
        v22 = v21 + (v6 << 3);
        memmove(v22 + 8, v22, (v4 - v6) << 3);
        v21 = (void *)a1->f0x0_64;
    }
    if (v21 != NULL) {
        *(ptr_u *)(v21 + (v6 << 3)) = v3;
    }
    return v3;
}

int32_t sub_1412841c0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a1 << 3;
    return (((a3 == 0 ? (uint32_t)(v1 + 30) : (uint32_t)(v1 + 42)) + 6) & 0xfffffff8) + (a2 << 3);
}

struct s_1412841e0_16 *sub_1412841e0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v4, v5;
    struct s_1412841e0_16 *v3;

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = a2 > 44 ? a2 : 44;
    v3 = (struct s_1412841e0_16 *)VCALL(v1, 14)(v1, a1, v2, 0);
    v4 = v2 & 0x7ffffff;
    if (a3 == 0) {
        v3->f0x1a_32 = 0;
        v3->f0x14_32 = 0;
        v5 = v4 | 0xc0000000;
    } else {
        v3->f0x4_32 = 0;
        v3->f0x26_32 = 0;
        v3->f0x14_64 = 0;
        v3->f0x20_32 = 0;
        v5 = v4 | 0x40000000;
    }
    v3->f0x0_32 = v5;
    v3->f0x8_64 = 0;
    v3->f0x10_32 = 0;
    return v3;
}
