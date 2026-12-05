#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b06120.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140013a90.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140216790.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404b8f10.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1406d8330.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140982670.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14173fb60.h"
#include "unsorted/141a1d0a0.h"
#include "unsorted/141b8be10.h"
#include "unsorted/141bd1900.h"
#include "unsorted/1424b2290.h"
#include "unsorted/142cf0230.h"
#include "unsorted/1434763f0.h"
#include "unsorted/143734f90.h"
#include "unsorted/143aea900.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ec0f30.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fdef30.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/145436af0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1458cde50.h"

struct class_1466d46e0 *class_1466d46e0::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1450caf90_0 *v2;
    uint128_t local_30;

    v1 = a6;
    v2 = (struct s_1450caf90_0 *)a5;
    local_30 = v_shuffle64x2(*(uint128_t *)a2, *(uint128_u *)a3, 0, 2);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_30)));
    this->vt = ((struct class_1466d46e0_vtbl *)((void *)&g_1466d46e0));
    *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)a4;
    this->f0x220_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)this)) + 544);
    }
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x238_16 = 0;
    this->f0x23c_64 = 0;
    this->f0x244_16 = 0;
    this->f0x250_64 = 0x3e800000ffffffff;
    this->f0x258_64 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 608)));
    this->f0x280_32 = (this->f0x280_32 & 0xfffffef0) + ((uint64_t)v1 << 1) + 4;
    sub_144b06240(this);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x94;
    if ((*(uint8_t *)&g_14a955022 & 0x10) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x100000;
    }
    if ((*(uint8_t *)&g_14a9550a2 & 0x10) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x100000;
    }
    return this;
}

float sub_144b06240(struct class_1466d46e0 *a1)
{
    float v1, v2;

    v1 = as_f32((uint32_t)sub_14503ff50(2.0f, 3.0f));
    v2 = v1 * v1;
    a1->f0x248_f32 = v2;
    a1->f0x24c_32 = 250;
    a1->f0x278_64 = 0xffffffffffffffff;
    a1->f0x280_8 = a1->f0x280_8 & 0xf;
    return v2;
}

struct class_1466d46e0 *class_1466d46e0::deleting_dtor(uint32_t a2)
{
    struct s_144b06290_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_144b07aa0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466d46e0 *class_1466d46e0::vf4()
{
    struct s_144b06360_32 *v1;
    uint64_t v2, v3, v4, v6, v11;
    bool v5;
    void *v7, *v13;
    struct class_1466d46e0 *v8;
    uint128_t v9, v10;
    uint16_t v12;
    uint32_t v14, v15, v16, v17;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466d46e0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = *(uint64_u *)&g_14aaf3f98;
            v10 = *(uint64_u *)&g_14aaf3fa0;
            v11 = this->f0x220_64;
            v12 = this->f0x280_32 & 2;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 464);
            local_48 = v10;
            local_38 = v9;
            ((struct class_1466d46e0 *)(v8))->ctor(&local_38, &local_48, &local_28, v11, (uint8_t)(v12 >> 1));
            v13 = ((char *)((void *)v8)) + 640;
            v14 = (*(uint32_u *)v13 & 0xfffffff7) | (this->f0x280_32 & 8);
            *(uint32_u *)v13 = v14;
            *(uint32_u *)(((char *)((void *)v8)) + 596) = this->f0x254_32;
            *(uint32_u *)(((char *)((void *)v8)) + 592) = this->f0x250_32;
            v15 = (v14 & 0xffffffef) | (this->f0x280_32 & 0x10);
            *(uint32_u *)v13 = v15;
            v16 = (v15 & 0xffffffdf) | (this->f0x280_32 & 0x20);
            *(uint32_u *)v13 = v16;
            v17 = (v16 & 0xffffffbf) | (this->f0x280_32 & 0x40);
            *(uint32_u *)v13 = v17;
            *(uint32_u *)v13 = (v17 & 0xfffffeff) | (this->f0x280_32 & 0x100);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1466d46e0::vf27(int32_t a2, uint32_t a3)
{
    struct s_144b064d0_32 *v1;
    struct s_144b064d0_33 *v2;

    v1 = (struct s_144b064d0_32 *)this->f0x10_64;
    v2 = (struct s_144b064d0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0) {
        if (v2->f0x898_64 != 0) {
            return 1;
        }
    }
    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144b070d0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144b067c0(this, v1);
        }
        if (a3 == 1) {
            return sub_144b070f0(this, v1);
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void class_1466d46e0::vf31()
{
    struct s_144b06580_32 *v1;
    struct class_1465f6180 *v2, *v4;
    struct s_144b06580_33 *v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_144b06580_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct class_1465f6180 *)this->f0x258_64;
        if (v2 != NULL) {
            v3 = (struct s_144b06580_33 *)sub_144dd79f0(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_1405bc390(((struct s_14047f840_33 *)(v3->f0x13b0_64)), ((struct s_14047f840_33 *)(v2)), 0, 0xffffffff, 0);
            }
        }
    }
    v4 = (struct class_1465f6180 *)this->f0x258_64;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
        this->f0x258_64 = 0;
    }
    if (this->f0x274_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 608)));
    }
    sub_144ecf9b0(); return;
}

int8_t class_1466d46e0::vf32(uint64_t a2, struct s_144b06620_2 *a3)
{
    uint64_t rax;
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5, v11, v13;
    struct s_144b06620_32 *v6;
    struct s_144b06620_33 *v9;
    struct s_144b06620_34 *v10;
    struct s_144b06620_35 *v12;

    if (a3 == NULL) {
        return 1;
    }
    v1 = a3->f0x10_32;
    if (v1 != 118) {
        rax = v1;
    } else {
        v2 = VCALL(a3, 57)(a3);
        if (this->f0x220_64 == v2) {
            return 0;
        }
        rax = a3->f0x10_32;
    }
    if ((uint32_t)rax == 117) {
        v3 = VCALL(a3, 57)(a3);
        if (this->f0x220_64 == v3) {
            return 0;
        }
        rax = a3->f0x10_32;
    }
    if ((uint32_t)rax != 270) {
        return 1;
    }
    v4 = a3->f0xb0_32;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
    }
    if (v5 != this->f0x220_64) {
        rax = v4;
        return 1;
    }
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = (struct s_144b06620_34 *)sub_144e25990(*(uint32_u *)(v9->f0x0_64 + (v4 & 0x1ffff) * v9->f0x8_32 + 156));
    v11 = sub_144ec0f30(v10, this->f0x250_32);
    v12 = (struct s_144b06620_35 *)v10->f0x18_64;
    v13 = sub_140193d70(v12, a3->f0xa0_64, 1);
    if ((uint16_t)v13 == 0xffff) {
        rax = (v13 & 0xffffffffffff0000) | 0xffff;
    } else {
        rax = *(uint16_u *)(*(uint64_u *)(v12->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v13 * 5) << 4) + 72);
    }
    if ((uint16_t)v11 != 0xffff && (uint16_t)v11 == (uint16_t)rax) {
        return 0;
    }
    return 1;
}

void class_1466d46e0::vf144(uint64_t a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = ((char *)((void *)this)) + 464;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        *(uint128_t *)v1 = *(uint128_t *)a3;
        this->f0x280_8 = this->f0x280_8 | 1;
    }
    return;
}

int32_t sub_144b067c0(struct class_1466d46e0 *a1, struct s_144b067c0_1 *a2)
{
    struct s_144b067c0_34 *v1;
    struct s_144b067c0_35 *v2;
    uint64_t v3, v4, v5, v7, v38, v39, v40, v42, v47, v48, v49, v51, v59, v62, v63, v69, v72, v73, v77,
        v80, v81, v83, v86, v89, v90;
    bool v6, v41, v50, v64, v74, v82, v91;
    void *v8, *v9, *v10, *v12, *v13, *v43, *v44, *v52, *v53, *v65, *v66;
    uint32_t v11, v14, v18, v19, v20, v21, v45, v54, v56, v58, v60, v61, v68, v70, v71, v76, v78, v79,
        v85, v87, v88;
    struct s_144b067c0_33 *v15;
    uint8_t v16, v17;
    struct s_144b067c0_36 *v22;
    struct s_144b067c0_38 *v23;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_144b067c0_39 *v37;
    struct s_144b067c0_40 *v46;
    uint16_t v55;
    struct s_144b067c0_44 *v57;
    struct s_144b067c0_41 *v67;
    struct s_144b067c0_42 *v75;
    struct s_144b067c0_43 *v84;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[112];

    if (a1->f0x258_64 == 0) {
        v1 = (struct s_144b067c0_34 *)sub_144dd79f0(a2->f0x9c_32);
        if (v1 != NULL) {
            if (v1->f0x13b0_64 != 0) {
                v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
                v3 = v2->f0x20_64;
                for (;;) {
                    if ((uint32_t)v3 == 0xfffffe) break;
                    v4 = (uint64_t)(uint32_t)v3 << 2;
                    v5 = v2->f0x20_64;
                    v6 = v3 == v5;
                    v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
                    if (v3 == v5) {
                        v2->f0x10_32 = v2->f0x10_32 + 1;
                        v7 = v2->f0x28_64 + v4;
                        *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                        v8 = (void *)v2->f0x0_64;
                        if (v8 == NULL) break;
                        v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
                        if (v2->f0x18_64 != 0) {
                            sub_14004c030(v2, v9);
                        }
                        ((struct class_1465f6180 *)((struct class_1465f6180 *)v9))->ctor();
                        a1->f0x258_64 = (uint64_t)v9;
                        sub_1405bc390(((struct s_14047f840_33 *)(v9)), ((struct s_14047f840_33 *)(v1->f0x13b0_64)), 0, 0xffffffff, 0);
                        goto L_b1;
                    }
                    v3 = v6 ? v3 : v5;
                }
                __trap("bp");
            }
        }
    }
L_b1:
    if (a1->f0x220_64 != 0) {
        v10 = ((char *)((void *)a2)) + 112;
        local_138 = *(uint128_t *)v10;
        sub_144dc3790(&local_138, local_1b8);
        v11 = a1->f0x280_32;
        if (((uint8_t)v11 & 4) != 0) {
            a1->f0x280_32 = v11 & 0xfffffffb;
            *(uint128_t *)(((char *)((void *)a1)) + 480) = *(uint128_t *)local_1b8;
        }
        v12 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
        *(uint32_u *)local_198 = (uint32_t)VCALL(v12, 8)(v12, local_1b8);
        sub_141b8c520(((struct s_14521eb60_0 *)(local_e8)), ((void *)(a1->f0x220_64)), &local_1b8[8], local_198, 0, 0);
        local_148 = *(uint128_t *)local_1b8;
        a1->f0x278_32 = (uint32_t)sub_141a1d890(local_e8, &local_148);
        v13 = ((char *)((void *)a1)) + 464;
        local_158 = *(uint128_t *)v13;
        a1->f0x27c_32 = (uint32_t)sub_141a1d890(local_e8, &local_158);
        v14 = a2->f0xe8_32 & 0x380000;
        v15 = (struct s_144b067c0_33 *)a1->f0x220_64;
        v16 = v15->f0x30_8;
        if (((v16 == 4) & (v14 == 0x180000)) == 1) {
            if (v15->f0xc0_16 != 12) {
                if (v15->f0xc2_16 != 12) {
                    v17 = 4;
                    goto L_b7;
                }
            }
            v18 = *(uint32_u *)&g_14abbef40;
            a1->f0x230_32 = v18;
            a1->f0x234_32 = 25;
            a1->f0x238_8 = 1;
            a1->f0x23c_32 = v18;
            a1->f0x240_32 = 15;
            a1->f0x244_8 = 1;
            local_f8 = *(uint128_t *)v13;
            sub_142cf05c0(local_e8, &local_f8, &local_1a8);
            goto L_144b06ab5;
        }
        v17 = v16;
    L_b7:
        v19 = a1->f0x24c_32;
        v20 = *(uint32_u *)&g_14abbef40;
        a1->f0x230_32 = v20;
        a1->f0x234_32 = v19;
        a1->f0x238_8 = 1;
        a1->f0x23c_32 = v20;
        a1->f0x240_32 = 15;
        a1->f0x244_8 = 1;
        local_1a8 = *(uint128_t *)v13;
        if (v17 != 4) {
            v21 = 0;
            goto L_b23;
        }
    L_144b06ab5:
        v22 = (struct s_144b067c0_36 *)sub_144fbbe70(v15->f0x9c_32);
        if (v22 == NULL) {
            v21 = 0;
        } else if (*(uint16_u *)(v22->f0x40_64 + 32) != 1) {
            v21 = 0;
        } else {
            v23 = (struct s_144b067c0_38 *)v15->f0x20_64;
            v24 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v23)) + 64), (uint128_t)v23->f0x30_32, 0, 4, -1, -1);
            v25 = v_fmax_x86_32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24);
            local_168 = *(uint128_t *)(((char *)((void *)v15)) + 112);
            sub_144dc3790(&local_168, &local_108);
            v26 = *(uint128_t *)(((char *)((void *)v15)) + 80);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
            v32 = v_fmul32x4(v31, local_108);
            local_178 = *(uint128_t *)v10;
            v33 = v_shuffle32x4(v32, 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            sub_144dc3790(&local_178, &local_118);
            v35 = v_shuffle32x4(v_fmul32x4(v31, local_118), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v21 = -(uint32_t)(((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) ^ (as_f32((uint32_t)v25) > as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)))) | 1;
        }
    L_b23:
        local_188 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_188, local_198);
        *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_t *)local_198;
        *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)(((char *)((void *)v15)) + 64);
        *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)(((char *)((void *)v15)) + 96);
        if (a1->f0x228_64 == 0) {
            v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
            v38 = v37->f0x20_64;
            for (;;) {
                if ((uint32_t)v38 == 0xfffffe) break;
                v39 = (uint64_t)(uint32_t)v38 << 2;
                v40 = v37->f0x20_64;
                v41 = v38 == v40;
                v37->f0x20_64 = v41 ? (*(uint32_u *)(v37->f0x28_64 + v39) & 0xffffff) | (v38 & 0xffffffff00000000) : v40;
                if (v38 == v40) {
                    v37->f0x10_32 = v37->f0x10_32 + 1;
                    v42 = v37->f0x28_64 + v39;
                    *(uint32_u *)v42 = *(uint32_u *)v42 | v37->f0x30_32;
                    v43 = (void *)v37->f0x0_64;
                    if (v43 == NULL) break;
                    v44 = ((char *)(v43)) + v37->f0x8_32 * (uint32_t)v38;
                    if (v37->f0x18_64 != 0) {
                        sub_14004c030(v37, v44);
                    }
                    *(uint32_u *)v44 = 0;
                    a1->f0x228_64 = (uint64_t)v44;
                    goto L_b32;
                }
                v38 = v41 ? v38 : v40;
            }
            __trap("bp");
        }
    L_b32:
        v45 = a1->f0x280_32;
        v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
        v47 = v46->f0x20_64;
        for (;;) {
            if ((uint32_t)v47 == 0xfffffe) break;
            v48 = (uint64_t)(uint32_t)v47 << 2;
            v49 = v46->f0x20_64;
            v50 = v47 == v49;
            v46->f0x20_64 = v50 ? (*(uint32_u *)(v46->f0x28_64 + v48) & 0xffffff) | (v47 & 0xffffffff00000000) : v49;
            if (v47 == v49) {
                v46->f0x10_32 = v46->f0x10_32 + 1;
                v51 = v46->f0x28_64 + v48;
                *(uint32_u *)v51 = *(uint32_u *)v51 | v46->f0x30_32;
                v52 = (void *)v46->f0x0_64;
                if (v52 == NULL) break;
                v53 = ((char *)(v52)) + v46->f0x8_32 * (uint32_t)v47;
                if (v46->f0x18_64 != 0) {
                    sub_14004c030(v46, v53);
                }
                *(uint32_u *)v53 = 0;
                v54 = a1->f0x250_32;
                v55 = a1->f0x280_32 & 8;
                local_128 = *(uint128_t *)v13;
                v56 = (uint32_t)sub_1424b25a0(a2, local_1b8, ((struct s_1400016d0_33 *)(a1->f0x220_64)), &local_128, ((uint64_t)(&local_1a8)), ((uint64_t)(v53)), ((v45 & 0x40) << 7) | (uint32_t)(((v45 & 0x20) << 2) + ((uint64_t)((v45 >> 4) & 1) << 2)), v21, (uint8_t)(v55 >> 3), v54);
                if (v56 == 0) {
                    v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
                    v58 = ((uint64_t)v53 - v57->f0x0_64) / v57->f0x8_32;
                    v59 = v57->f0x20_64;
                    v60 = ((*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0x7f000000) | v58) + 0x1000000;
                    v61 = (v60 & 0x7f000000) != 0 ? v60 : (v58 & 0xffffff) | 0x1000000;
                    v57->f0x10_32 = v57->f0x10_32 - 1;
                    v62 = v61 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v57->f0x28_64 + (v62 << 2)) = ((uint32_t)v59 & 0xffffff) | (v61 & 0x7f000000);
                        v63 = v57->f0x20_64;
                        v64 = v59 == v63;
                        v57->f0x20_64 = v64 ? ((v59 & 0xffffffff00000000) + 0x100000000) | v62 : v63;
                        if (v59 != v63) {
                            v59 = v64 ? v59 : v63;
                        } else {
                            break;
                        }
                    }
                    if (v57->f0x18_64 != 0) {
                        sub_140189080(v57, v53);
                    }
                    v65 = (void *)a1->f0x228_64;
                    if (v65 != NULL) {
                        *(uint32_u *)v65 = 0;
                    }
                    if ((a1->f0x280_8 & 4) == 0) {
                        return 1;
                    }
                } else {
                    if (v56 == 5 && (a1->f0x280_8 & 4) == 0) {
                        v66 = (void *)a1->f0x228_64;
                        if (v66 != NULL && *(int32_u *)v66 >= 1) {
                            v67 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
                            v68 = ((uint64_t)v53 - v67->f0x0_64) / v67->f0x8_32;
                            v69 = v67->f0x20_64;
                            v70 = ((*(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2)) & 0x7f000000) | v68) + 0x1000000;
                            v71 = (v70 & 0x7f000000) != 0 ? v70 : (v68 & 0xffffff) | 0x1000000;
                            v67->f0x10_32 = v67->f0x10_32 - 1;
                            v72 = v71 & 0xffffff;
                            for (;;) {
                                *(uint32_u *)(v67->f0x28_64 + (v72 << 2)) = ((uint32_t)v69 & 0xffffff) | (v71 & 0x7f000000);
                                v73 = v67->f0x20_64;
                                v74 = v69 == v73;
                                v67->f0x20_64 = v74 ? ((v69 & 0xffffffff00000000) + 0x100000000) | v72 : v73;
                                if (v69 != v73) {
                                    v69 = v74 ? v69 : v73;
                                } else {
                                    break;
                                }
                            }
                            if (v67->f0x18_64 == 0) {
                                return 0;
                            }
                            sub_140189080(v67, v53);
                            return 0;
                        }
                    }
                    v75 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
                    v76 = ((uint64_t)v53 - v75->f0x0_64) / v75->f0x8_32;
                    v77 = v75->f0x20_64;
                    v78 = ((*(uint32_u *)(v75->f0x28_64 + ((uint64_t)v76 << 2)) & 0x7f000000) | v76) + 0x1000000;
                    v79 = (v78 & 0x7f000000) != 0 ? v78 : (v76 & 0xffffff) | 0x1000000;
                    v75->f0x10_32 = v75->f0x10_32 - 1;
                    v80 = v79 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v75->f0x28_64 + (v80 << 2)) = ((uint32_t)v77 & 0xffffff) | (v79 & 0x7f000000);
                        v81 = v75->f0x20_64;
                        v82 = v77 == v81;
                        v75->f0x20_64 = v82 ? ((v77 & 0xffffffff00000000) + 0x100000000) | v80 : v81;
                        if (v77 != v81) {
                            v77 = v82 ? v77 : v81;
                        } else {
                            break;
                        }
                    }
                    if (v75->f0x18_64 != 0) {
                        sub_140189080(v75, v53);
                    }
                    v83 = a1->f0x228_64;
                    if (v83 == 0) {
                        sub_14020d670(((struct s_1401774e0_36 *)(a1)), 0, 0);
                        return 0;
                    }
                    v84 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
                    v85 = (v83 - v84->f0x0_64) / v84->f0x8_32;
                    v86 = v84->f0x20_64;
                    v87 = ((*(uint32_u *)(v84->f0x28_64 + ((uint64_t)v85 << 2)) & 0x7f000000) | v85) + 0x1000000;
                    v88 = (v87 & 0x7f000000) != 0 ? v87 : (v85 & 0xffffff) | 0x1000000;
                    v84->f0x10_32 = v84->f0x10_32 - 1;
                    v89 = v88 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v84->f0x28_64 + (v89 << 2)) = ((uint32_t)v86 & 0xffffff) | (v88 & 0x7f000000);
                        v90 = v84->f0x20_64;
                        v91 = v86 == v90;
                        v84->f0x20_64 = v91 ? ((v86 & 0xffffffff00000000) + 0x100000000) | v89 : v90;
                        if (v86 != v90) {
                            v86 = v91 ? v86 : v90;
                        } else {
                            break;
                        }
                    }
                    if (v84->f0x18_64 != 0) {
                        sub_140189080(v84, ((void *)(v83)));
                    }
                }
                sub_14020d670(((struct s_1401774e0_36 *)(a1)), 0, 0);
                return 0;
            }
            v47 = v50 ? v47 : v49;
        }
        __trap("bp");
    }
    return 1;
}

void sub_144b070d0(struct class_1463fa7c0 *a1)
{
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
}

int32_t sub_144b070f0(struct class_1466d46e0 *a1, struct s_144b070f0_1 *a2)
{
    int8_t v1;
    void *v2, *v20, *v30, *v34;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_144b070f0_33 *v21;
    uint32_t v22, v24, v26, v28, v29;
    int32_t v23, v27;
    uint8_t v25;
    uint64_t v31, v32, v33;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x220_64 == 0) {
        return 1;
    }
    v1 = a1->f0x280_32;
    if (v1 < 0) {
        return 1;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        return 1;
    }
    if (a1->f0x68_32 == 0) {
        return 1;
    }
    if (a1->f0x20_64 == 0) {
        return 1;
    }
    if ((v1 & 2) != 0) {
        v2 = ((char *)((void *)a1)) + 608;
        if (a1->f0x274_32 != 1) {
            sub_14004cf50(((struct class_146400d50 *)(v2)), 0xfdb92fa2, a2);
        }
        *(uint8_t *)local_128 = 1;
        sub_1404b8f10(((struct class_146400d50 *)(v2)), ((uint64_t)(local_128)));
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_148);
        local_78 = *(uint128_t *)(a1->f0x220_64 + 112);
        sub_144dc3790(&local_78, local_138);
        v3 = *(uint128_t *)local_148;
        v4 = *(uint128_t *)local_138;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 464);
        v6 = v_fsub32x4(v4, v3);
        v7 = v_fsub32x4(v5, v3);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v7), v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.707f)) {
            *(uint128_t *)local_128 = v5;
        } else {
            *(uint128_t *)local_128 = v4;
        }
        sub_1458cde50(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_128);
    } else if (a1->f0x274_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 608)));
    }
    if (*(uint8_t *)(a1->f0x220_64 + 48) == 3) {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, local_128);
        v18 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)(((char *)((void *)a1)) + 480));
        v19 = v_fmul32x4(v18, v18);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > a1->f0x248_f32) {
            v20 = (void *)a1->f0x20_64;
            if (((v20 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                return 1;
            }
            if ((uint8_t)VCALL(v20, 6)(v20, 0, 0, local_128)   != 0) {
                return 1;
            }
        }
    }
    v21 = (struct s_144b070f0_33 *)sub_144fdf400(a2->f0x9c_32);
    if (v21 != NULL) {
        if ((int32_t)sub_1406d87b0(v21->f0x6080_16) > 29) {
            *(uint32_u *)local_128 = (int32_t)(a1->f0xd0_32 << 21) >> 21;
            sub_1434763f0(a2, local_128, ((void *)(&g_1466e0c10)));
            return 0;
        }
    }
    if ((a1->f0x281_8 & 1) != 0) {
        if (a1->f0x244_8 == 1) {
            if (a1->f0x245_8 == 0) {
                v22 = a1->f0x23c_32;
                v23 = *(uint32_u *)&g_14abbef40;
            } else {
                v24 = *(uint32_u *)&g_14abbef40;
                a1->f0x23c_32 = v24;
                a1->f0x245_8 = 0;
                v22 = v24;
                v23 = v24;
            }
            if ((int32_t)(v22 + a1->f0x240_32) <= v23) {
                a1->f0x23c_32 = v23;
                a1->f0x240_32 = 15;
                a1->f0x244_8 = 1;
                if ((uint8_t)sub_144b075e0(a1, a2) != 0) {
                    return 1;
                }
            }
        }
    }
    if (a1->f0x238_8 != 1) {
        v25 = 0;
    } else {
        if (a1->f0x239_8 == 0) {
            v26 = a1->f0x230_32;
            v27 = *(uint32_u *)&g_14abbef40;
        } else {
            v28 = *(uint32_u *)&g_14abbef40;
            a1->f0x230_32 = v28;
            a1->f0x239_8 = 0;
            v26 = v28;
            v27 = v28;
        }
        if ((int32_t)(v26 + a1->f0x234_32) <= v27) {
            v29 = a1->f0x24c_32;
            a1->f0x230_32 = v27;
            a1->f0x234_32 = v29;
            a1->f0x238_8 = 1;
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_98, local_148);
            v30 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
            *(uint32_u *)local_138 = (uint32_t)VCALL(v30, 8)(v30, local_148, a2);
            sub_141b8c520(((struct s_14521eb60_0 *)(local_128)), ((void *)(a1->f0x220_64)), &local_148[8], local_138, 0, 0);
            local_a8 = *(uint128_t *)local_148;
            v31 = sub_141a1d890(local_128, &local_a8);
            local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 464);
            v32 = sub_141a1d890(local_128, &local_b8);
            if (a1->f0x278_32 != (uint32_t)v31) {
                v25 = 1;
            } else if (a1->f0x27c_32 != (uint32_t)v32) {
                v25 = 1;
            } else {
                v33 = sub_144b07970(a1);
                if ((uint8_t)v33 == 0) {
                    v25 = 0;
                } else {
                    v25 = 1;
                }
            }
            a1->f0x278_32 = v31;
            a1->f0x27c_32 = v32;
        } else {
            v25 = 0;
        }
    }
    if (v25 != 0 || (a1->f0x280_32 & 1) != 0) {
        v34 = (void *)a1->f0x20_64;
        if (((v34 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            if ((uint8_t)VCALL(v34, 6)(v34, 0, 0, local_128)   == 0) {
                return 0;
            }
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 0);
    }
    return 0;
}

int8_t sub_144b075e0(struct class_1466d46e0 *a1, struct s_144b075e0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9;
    uint128_t v10, v11, v12, v14;
    struct s_144b075e0_36 *v13;
    uint64_t v15, v16;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[32];
    uint8_t local_e20[37];
    uint8_t local_df8[1296];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    local_e68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e68, &local_e78);
    v1 = *(uint8_t *)(a1->f0x220_64 + 48);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v2 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v2 != 0) {
            if (v2 >= 257) {
                *(uint32_u *)&local_8e8[32] = v2;
            }
            memcpy(local_8c0, &local_df8[40], (uint64_t)v2 << 2);
            *(uint32_u *)&local_8e8[36] = v2;
        }
        v3 = *(v256_u *)&local_df8[1096];
        v4 = *(v256_u *)&local_df8[1128];
        v5 = *(v256_u *)&local_df8[1064];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_df8[1141];
        *(v256_u *)&local_8c0[1088] = v4;
        *(v256_u *)&local_8c0[1056] = v3;
        v6 = *(v256_u *)&local_df8[1184];
        v7 = *(v256_u *)&local_df8[1216];
        *(v256_u *)&local_8c0[1024] = v5;
        *(v256_u *)local_448 = v6;
        *(v256_u *)&local_448[32] = v7;
        v8 = *(v256_u *)&local_df8[1264];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_df8[1248];
        *(v256_u *)&local_448[80] = v8;
    }
    *(v256_u *)&local_df8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_df8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[32] = 0xffffffff00000000;
    *(ptr_u *)local_e20 = local_df8;
    *(ptr_u *)local_8e8 = local_448;
    *(uint16_u *)&local_df8[40] = 0xffff;
    *(ptr_u *)&local_448[376] = local_e20;
    *(uint128_u *)&local_e20[8] = 0;
    *(uint64_u *)&local_e20[24] = 0x1ffffffff;
    *(uint32_u *)&local_e20[32] = 0;
    *(uint8_t *)&local_e20[36] = 0;
    sub_144f65500(((struct class_146208640 *)(local_448)), local_df8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_e20;
    v9 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
    v10 = VCALL(v9, 8)(v9, __noarg, 1, 0);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    v12 = local_e78;
    v13 = (struct s_144b075e0_36 *)sub_144febb80(local_8e8);
    v14 = (uint32_t)v10;
    *(uint128_t *)local_e48 = v12;
    local_e58 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_e48[16] = v11;
    sub_1453159b0(v13, local_e48, &local_e58);
    *(uint64_u *)&local_8c0[1096] = v1 == 2 ? 0x20001c0 : (uint64_t)((uint32_t)(v1 == 4) << 13);
    v13->f0x60_8 = 1;
    *(uint32_u *)&local_448[368] = 1;
    sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8e8)), ((struct s_1400016d0_33 *)(a1->f0x220_64)), 0);
    v15 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_e20)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v16 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v16 && v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return (uint8_t)v15 ^ 1;
}

int8_t sub_144b07970(struct class_1466d46e0 *a1)
{
    struct s_144b07970_32 *v1;
    uint8_t v2, v6;
    struct s_144b07970_33 *v3;
    float v4, v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144b07970_32 *)a1->f0x220_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144b07970_33 *)a1->f0x10_64;
        if ((v3->f0xe8_32 & 0x380000) != 0x180000 || v1->f0x30_8 != 4) {
            v4 = 0.0625f;
            v5 = 0.9f;
        } else {
            v6 = v1->f0xc0_16 == 12;
            v3 = (struct s_144b07970_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v6);
            if (((v1->f0xc2_16 == 12) | v6) == 0) {
                v4 = 0.0625f;
                v5 = 0.9f;
            } else {
                v4 = 0.0001f;
                v5 = 0.9998f;
            }
        }
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v2 = 1;
        v7 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 496));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v4)) {
            v10 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v1)) + 64), *(uint128_u *)(((char *)((void *)a1)) + 512)), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (!(v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
                v12 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), *(uint128_u *)(((char *)((void *)a1)) + 528)), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v2 = v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            }
        }
    }
    return v2;
}

void sub_144b07aa0(struct class_1466d46e0 *a1)
{
    uint64_t v1, v4, v7, v8;
    struct s_144b07aa0_32 *v2;
    uint32_t v3, v5, v6;
    bool v9;
    struct s_1450cb0e0_0 *v10;

    v1 = a1->f0x228_64;
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = v2->f0x20_64;
        v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
        v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v6 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
            v8 = v2->f0x20_64;
            v9 = v4 == v8;
            v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
            if (v4 != v8) {
                v4 = v9 ? v4 : v8;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
        a1->f0x228_64 = 0;
    }
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 608)));
    v10 = (struct s_1450cb0e0_0 *)a1->f0x220_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 544);
    }
    a1->f0x220_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
