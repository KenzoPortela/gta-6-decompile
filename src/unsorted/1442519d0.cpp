#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442519d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140104a00.h"
#include "unsorted/140188d30.h"
#include "unsorted/140194250.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140260530.h"
#include "unsorted/14030ad90.h"
#include "unsorted/14051ab40.h"
#include "unsorted/1405cb100.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/140677de0.h"
#include "unsorted/14089cc30.h"
#include "unsorted/140bbc950.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140c714b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e075a0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/141144b90.h"
#include "unsorted/141484d20.h"
#include "unsorted/141484fb0.h"
#include "unsorted/1414d92f0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141a60120.h"
#include "unsorted/144227a00.h"
#include "unsorted/144238de0.h"
#include "unsorted/14423b7e0.h"
#include "unsorted/144260f70.h"
#include "unsorted/144a24fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/144eb0860.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144f96b80.h"
#include "unsorted/145014060.h"
#include "unsorted/145073c10.h"
#include "unsorted/14515d910.h"
#include "unsorted/145162240.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452a1570.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1452eb880.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"
#include "unsorted/1457a73c0.h"
#include "unsorted/1457a9730.h"

struct class_1465ba360 *class_1465ba360::deleting_dtor(uint32_t a2)
{
    struct s_1442519d0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_1465ba360_vtbl *)((void *)&g_1465ba360));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 576)))->dtor();
    ((struct class_146641580 *)((struct class_146641580 *)((uint64_t)this + 496)))->dtor();
    ((struct class_146641580 *)((struct class_146641580 *)((uint64_t)this + 416)))->dtor();
    ((struct class_146641580 *)((struct class_146641580 *)((uint64_t)this + 336)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 288)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 224)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 160)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 128)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465beff0 *)((struct class_1465beff0 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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

void class_1465beff0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        this->sub_144252a70();
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465beff0::vf9()
{
    sub_144251ba0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144251ba0(struct class_1465beff0 *a1)
{
    uint64_t rbp;
    uint32_t v1;
    float v2, v25, v26, v32, v41;
    uint8_t v3, v8, v11, v12, v13, v14, v15, v16, v17, v19, v20;
    void *v4, *v6;
    struct s_144251ba0_34 *v5, *v40, *v51, *v53;
    uint64_t v7, v21, v42, v52;
    struct s_144251ba0_35 *v9;
    struct s_144251ba0_36 *v10;
    struct s_144251ba0_38 *v18;
    struct s_144251ba0_40 *v22;
    uint128_t v23, v24, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v43, v44, v45, v46, v47,
        v48, v49, v50;
    struct s_144251ba0_39 *v39;
    uint8_t local_c1;
    uint64_t local_c0;

    if (a1->f0x58_64 == 0) {
        a1->f0x30_32 = 1;
        return;
    }
    if (*(uint8_t *)(((char *)(sub_145073c10())) + 3112) == 1) {
        if (*(uint32_u *)(a1->f0x48_64 + 12) == 1) {
            if (*(uint8_t *)(((char *)(sub_145073c10())) + 3054) != 0) {
                return;
            }
        }
    }
    if ((a1->f0x301_8 & 1) == 0) {
        sub_1442520e0(a1, 0);
        v1 = (rbp & 0xffffffffffffff00) | a1->f0x300_8;
    } else {
        v2 = a1->f0x2fc_f32;
        if (1.5707964f >= v2) {
            v3 = a1->f0x300_8;
            if ((v3 & 4) != 0) {
                v1 = (rbp & 0xffffffffffffff00) | v3;
            } else {
                v4 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 336);
                v5 = (struct s_144251ba0_34 *)a1->f0x58_64;
                v6 = ((char *)((void *)a1)) + 128;
                sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 88, v6, ((uint64_t)(v4)));
                v7 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, v6);
                v8 = (a1->f0x300_8 & 0xfb) | ((uint8_t)v7 << 2);
                a1->f0x300_8 = v8;
                v2 = a1->f0x2fc_f32;
                v1 = (rbp & 0xffffffffffffff00) | v8;
            }
            a1->f0x98_f32 = v2;
            a1->f0x2fc_32 = 0x40490fdb;
        } else {
            sub_1442520e0(a1, 0);
            v1 = (rbp & 0xffffffffffffff00) | a1->f0x300_8;
        }
    }
    v9 = (struct s_144251ba0_35 *)sub_144eb0860();
    local_c0 = (uint64_t)v9;
    v10 = (struct s_144251ba0_36 *)sub_144ea4d00();
    v11 = *(uint8_t *)(sub_144eb9b00() + 36);
    v12 = a1->f0x301_8;
    v13 = a1->f0x2ac_32 == 0;
    local_c1 = v13;
    v14 = v11 & 8;
    v15 = ((uint8_t)v1 & 0x7f) | (v14 << 4);
    v16 = v15;
    v17 = ((int8_t)v1 < 0) | (v14 == 0);
    a1->f0x300_8 = v15;
    v18 = (struct s_144251ba0_38 *)sub_144f96b80();
    if ((v12 & 2) != 0) {
        v19 = ((int32_t)v10->f0x98_32 > -1) | (v18 == NULL);
        if (((v17 | v12) & 1) == 0) {
            if (v19 != 0) {
                v20 = 1;
                goto L_b19;
            }
            sub_1442521b0(a1);
            goto L_b17;
        }
        v20 = v19;
    } else {
        if (((v17 | v12) & 1) == 0) {
            sub_1442521b0(a1);
            goto L_b17;
        }
        v20 = 0;
    }
    if (v20 == 0 && (int8_t)v10->f0x130_8 <= -1) {
        sub_1442521b0(a1);
        goto L_b17;
    }
L_b19:
    if ((v12 & 1) == 0) {
        if (((v9->f0x154_8 & 8) | v14) != 0 || ((*(uint8_t *)(a1->f0x48_64 + 83) ^ 1) | v20) != 0) {
            if (v18 == NULL || *(uint8_t *)(a1->f0x48_64 + 83) != 0) goto L_b20;
            v21 = VCALL(v18, 144)(v18, 1);
            if ((v20 | (uint8_t)v21 | !(1.5707964f > a1->f0x2f8_f32)) == 1) {
                v16 = a1->f0x300_8;
                goto L_b20;
            }
            v22 = (struct s_144251ba0_40 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
            v23 = sub_1442521f0(((struct s_1400016d0_33 *)(v18)));
            v24 = *(uint128_t *)(((char *)((void *)v18)) + 80);
            v25 = v22->f0x14_f32;
            v26 = v22->f0x1ca4_f32;
            v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
            v32 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)) * as_f32(v18->f0x58_32 ^ 0x80000000);
            if (!(v32 > -1.0f)) {
                v33 = 0xbfc90fdb;
            } else if (!(1.0f > v32)) {
                v33 = 0x3fc90fdb;
            } else {
                v33 = asinf(v32);
            }
            v34 = sub_1452a1570(v25 - (v26 + as_f32((uint32_t)sub_1452a1570(insert128(v33, as_u32(as_f32((uint32_t)v33) - as_f32((uint32_t)v23)), 0, 32)))));
            v35 = v_fmul32x4(v31, v24);
            v36 = v_shuffle64x2(v35, v35, 1, 2);
            if (!(as_f32((uint32_t)v36) > -1.0f)) {
                v37 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v36))) {
                v37 = 0x3fc90fdb;
            } else {
                v37 = asinf(v36);
            }
            v38 = insert128(v34, as_u32(as_f32((uint32_t)v34) + as_f32((uint32_t)sub_1452a1570(insert128(v37, as_u32(as_f32((uint32_t)v37) + as_f32((uint32_t)v23)), 0, 32)))), 0, 32);
        } else {
            v39 = (struct s_144251ba0_39 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
            v40 = (struct s_144251ba0_34 *)a1->f0x58_64;
            v41 = v39->f0x1ca4_f32;
            v42 = VCALL(v40, 4)(v40);
            if (v42 == 0) {
                v43 = 0;
            } else {
                v44 = *(uint128_t *)(v42 + 80);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = rsqrtps(v47);
                v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
                v50 = v_shuffle64x2(v49, v49, 1, 2);
                if (!(as_f32((uint32_t)v50) > -1.0f)) {
                    v43 = 0xbfc90fdb;
                } else if (!(1.0f > as_f32((uint32_t)v50))) {
                    v43 = 0x3fc90fdb;
                } else {
                    v43 = asinf(v50);
                }
            }
            v38 = insert128(v43, as_u32(as_f32((uint32_t)v43) + v41), 0, 32);
        }
        a1->f0x2fc_32 = (uint32_t)sub_1452a1570(v38);
        goto L_b17;
    }
L_b20:
    if ((v16 & 8) != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), ((uint64_t)(((char *)((void *)a1)) + 416)));
        v51 = (struct s_144251ba0_34 *)a1->f0x58_64;
        sub_14548f140(v51->f0x1dc_32, ((void *)(v51->f0x1e0_64)), 75, ((char *)((void *)a1)) + 160);
        a1->f0x300_8 = a1->f0x300_8 & 0xf7;
    }
    if ((((uint8_t)v1 >> 4) & v13) != 0) {
        v52 = a1->f0x58_64 + 196;
        *(uint16_u *)v52 = *(uint16_u *)v52 | 0x48;
    }
    sub_144252340(a1);
    sub_14422eb50(((struct s_140007f80_0 *)(a1)), ((uint64_t)(((char *)((void *)a1)) + 496)));
    v53 = (struct s_144251ba0_34 *)a1->f0x58_64;
    sub_14548f140(v53->f0x1dc_32, ((void *)(v53->f0x1e0_64)), 98, ((char *)((void *)a1)) + 256);
    a1->f0x30_32 = 1;
    return;
L_b17:
    a1->f0x30_32 = 3;
    a1->f0x301_8 = a1->f0x301_8 | 0x21;
    return;
}

int8_t sub_1442520e0(struct class_1465beff0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3, v4, v9;
    struct s_1442520e0_32 *v5, *v7;
    void *v6, *v8;
    uint64_t local_18;

    v1 = a1->f0x300_8;
    v2 = v1;
    if ((v1 & 6) == 0 || (a2 != 0 && (v1 & 1) != 0)) {
        return v2;
    }
    sub_14422eb50(((struct s_140007f80_0 *)(a1)), ((uint64_t)(((char *)((void *)a1)) + 336)));
    v3 = a1->f0x300_8;
    if ((v3 & 2) == 0) {
        v4 = v3;
    } else {
        v5 = (struct s_1442520e0_32 *)a1->f0x58_64;
        sub_141484fb0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), &local_18, 81);
        v6 = (void *)local_18;
        if (v6 != NULL) {
            VCALL(v6, 4)(v6, ((char *)((void *)a1)) + 96);
        }
        v4 = a1->f0x300_8;
    }
    if ((v4 & 4) != 0) {
        v7 = (struct s_1442520e0_32 *)a1->f0x58_64;
        sub_141484fb0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), &local_18, 88);
        v8 = (void *)local_18;
        if (v8 != NULL) {
            VCALL(v8, 4)(v8, ((char *)((void *)a1)) + 128);
        }
        v4 = a1->f0x300_8;
    }
    v9 = v4 & 0xf9;
    a1->f0x300_8 = v9;
    return v9;
}

void sub_1442521b0(struct class_1465beff0 *a1)
{
    a1->f0x2ac_32 = 0;
    sub_144252340(a1);
    sub_144252390(a1);
    a1->f0xb8_32 = *(uint32_u *)(a1->f0x48_64 + 76);
    a1->f0x300_8 = a1->f0x300_8 | 0x40;
    return;
}

float sub_1442521f0(struct s_1442521f0_0 *a1)
{
    struct s_1452eb880_0 *v1;
    struct s_14051b850_0 *v2;
    struct s_14051b850_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_140fe1490(a1, 0.1f) == 0) {
        if ((uint8_t)sub_1414d92f0(a1, 0.1f) == 0) {
            return 0.0f;
        }
    }
    v1 = (struct s_1452eb880_0 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = (struct s_14051b850_0 *)sub_1452eb880(v1, 30);
    v3 = (struct s_14051b850_0 *)sub_1452eb880(v1, 32);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return 0.0f;
    }
    sub_14051b850(v2, &local_38);
    sub_14051b850(v3, &local_48);
    v4 = v_fsub32x4(local_38, local_48);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = v_shuffle32x4(v9, v9, 2, 3, 4, 5);
    if (!(as_f32((uint32_t)v10) > -1.0f)) {
        return -1.5707964f;
    }
    if (!(1.0f > as_f32((uint32_t)v10))) {
        return 1.5707964f;
    }
    return asinf(v10);
}

void sub_144252340(struct class_1465beff0 *a1)
{
    struct s_144252340_32 *v1;

    if ((a1->f0x300_8 & 0x10) != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), ((uint64_t)(((char *)((void *)a1)) + 576)));
        v1 = (struct s_144252340_32 *)a1->f0x58_64;
        sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 77, ((char *)((void *)a1)) + 192);
        a1->f0x300_8 = a1->f0x300_8 & 0xef;
    }
    return;
}

void sub_144252390(struct class_1465beff0 *a1)
{
    void *v1;
    struct s_144252390_32 *v2;

    if ((a1->f0x300_8 & 8) == 0) {
        v1 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 416);
        v2 = (struct s_144252390_32 *)a1->f0x58_64;
        sub_140bd14b0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 75, ((char *)((void *)a1)) + 160, ((uint64_t)(v1)));
        a1->f0x300_8 = a1->f0x300_8 | 8;
    }
    return;
}

void class_1465beff0::sub_1442523f0()
{
    uint64_t rbx;
    uint32_t v1, v2, v11, v16;
    struct s_1442523f0_32 *v3;
    int8_t v4;
    uint128_t v5, v6, v13, v20, v21, v24, v25, v26, v36, v39;
    float v7, v8, v19, v22, v27, v33, v34, v35, v37, v40;
    uint64_t v9;
    uint8_t v10, v15, v17, v18, v28, v32, v38, v41, v42;
    struct s_1442523f0_35 *v12;
    void *v14, *v30;
    struct s_1442523f0_34 *v23;
    struct s_1442523f0_33 *v29, *v43;
    struct class_1466471c0 *v31;
    uint8_t local_a8[12];
    uint8_t local_98[64];

    v1 = this->f0x30_32;
    if (v1 != 3) {
        v2 = v1;
    } else {
        if ((this->f0x301_8 & 0x20) != 0) goto L_b44;
        this->vt->vf9(this);
        v2 = this->f0x30_32;
    }
    if (v2 == 0) {
        v3 = (struct s_1442523f0_32 *)sub_144eb9b00();
        v4 = this->f0x300_8;
        if (((v4 < 0) | ((v3->f0x24_8 & 8) == 0)) != 1) {
            sub_144251ba0(this); return;
        }
        if ((v4 & 1) != 0) {
            *(uint64_u *)local_98 = 0x3f800000;
            *(uint64_u *)&local_98[8] = 0;
            *(uint64_u *)&local_98[16] = 0x3f80000000000000;
            *(uint64_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[32] = 0;
            *(uint64_u *)&local_98[40] = 0x3f800000;
            *(uint128_t *)&local_98[48] = 0;
            sub_144252a10(this, local_98);
            rbx = *(uint64_u *)atan2f;
            v5 = ((fn_t)rbx)((uint128_t)*(uint32_u *)&local_98[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_98[20]);
            v6 = ((fn_t)rbx)(*(uint32_u *)&local_98[32], *(uint32_u *)local_98);
            v7 = *(float_u *)&local_98[24];
            this->f0x2ec_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f), v6, v5);
            if (*(uint8_t *)(this->f0x48_64 + 84) == 1) {
                if ((uint8_t)sub_14089cc30(local_a8) != 0) {
                    v8 = *(float_u *)&local_a8[8];
                    this->f0x2ec_32 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) + -1.0f) & as_u128(atan2f((uint128_t)*(uint32_u *)local_a8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_a8[4]));
                }
            }
        }
        v9 = ((uint64_t)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(this->f0x58_64 + 408))))) + 2672));
        this->f0x2ec_f32 = this->f0x2ec_f32 + *(float_u *)v9;
        v10 = this->f0x300_8;
        v11 = (rbx & 0xffffffffffffff00) | v10;
        if ((v10 & 0x10) != 0) {
            v12 = (struct s_1442523f0_35 *)sub_144ea4d00();
            v13 = v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(0.1f <= v12->f0xac_f32), 0, 32), (uint128_t)*(uint32_u *)(g_14615eac0 + ((uint64_t)(v12->f0xc8_64 != 0) << 2)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            if ((this->f0x301_8 & 0xc) == 0) {
                v14 = (void *)this->f0x2e0_64;
                if (v14 == NULL) {
                    v15 = v10 & 0xdf;
                    this->f0x300_8 = v15;
                    v16 = (rbx & 0xffffffffffffff00) | v15;
                } else {
                    v17 = (uint8_t)VCALL(v14, 15)(v14, g_14615eac0, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v18 = (this->f0x300_8 & 0xdf) | (v17 << 5);
                    v16 = (__clobbered_rcx & 0xffffffffffffff00) | v18;
                    this->f0x300_8 = v18;
                    if (v17 != 0) {
                        if ((v10 & 0x20) != 0) {
                            v19 = *(float_u *)v9 + this->f0x2f4_f32;
                            v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 + 3.1415927f), (uint128_t)as_u32(v19), (uint128_t)as_u32(v19 + 6.2831855f)), (uint128_t)as_u32(v19 + -6.2831855f));
                            this->f0x2f4_32 = v20;
                            v21 = this->f0x2ec_32;
                            goto L_b19;
                        }
                        v22 = as_f32((uint32_t)v13) * *(float_u *)(this->f0x48_64 + 76);
                        this->f0x2f4_f32 = v22;
                        this->f0xd8_f32 = v22;
                        v20 = this->f0x2ec_32;
                        v23 = (struct s_1442523f0_34 *)120;
                        goto L_b21;
                    }
                }
                v24 = this->f0x2e8_64;
                v25 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 1, 1, 3, 3), insert128(v13, as_u32(as_f32((uint32_t)v13) * *(float_u *)(this->f0x48_64 + 76)), 0, 32), 0, 4, 2, 3), v24);
                v21 = v_select32x4(v_fcmp_ole32x4(v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25, v_fadd32x4(v25, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v25, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
                v26 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
                v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)v21);
                v20 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27 + 3.1415927f), insert128(v26, as_u32(v27), 0, 32), insert128(v26, as_u32(v27 + 6.2831855f), 0, 32)), insert128(v26, as_u32(v27 + -6.2831855f), 0, 32));
            L_b19:
                this->f0x78_32 = v21;
            } else {
                v16 = v11;
                v20 = insert128(v13, as_u32(as_f32((uint32_t)v13) * *(float_u *)(this->f0x48_64 + 76)), 0, 32);
            }
            v23 = (struct s_1442523f0_34 *)216;
        L_b21:
            *(uint32_u *)(((char *)((void *)this)) + (uint64_t)v23) = v20;
            v11 = v16;
        }
        v28 = this->f0x301_8;
        if ((v28 & 1) == 0) {
            if ((v28 & 8) != 0) {
                sub_1442520e0(this, 1);
            } else if (((uint8_t)v11 & 4) != 0) {
                v29 = (struct s_1442523f0_33 *)this->f0x58_64;
                sub_141484fb0(v29->f0x1dc_32, ((void *)(v29->f0x1e0_64)), local_98, 88);
                v30 = *(ptr_u *)local_98;
                if (v30 != NULL) {
                    VCALL(v30, 4)(v30, ((char *)((void *)this)) + 128);
                }
                this->f0x300_8 = this->f0x300_8 & 0xfb;
            }
        }
        v31 = (struct class_1466471c0 *)this->f0x48_64;
        if (v31->f0x50_8 == 0) {
            v32 = this->f0x300_8;
        } else {
            sub_144252390(this);
            v33 = this->f0x2ec_f32;
            v34 = v33 - this->f0x2f0_f32;
            v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v36 = fmodf(v35 + v34, 6.2831855f);
            v37 = as_f32((uint32_t)v36) - v35;
            v38 = this->f0x300_8;
            v39 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
            if ((v38 & 0x40) != 0) {
                v40 = as_f32((uint32_t)v39) + this->f0xb8_f32;
                v39 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40 + 3.1415927f), insert128(v39, as_u32(v40), 0, 32), insert128(v39, as_u32(v40 + 6.2831855f), 0, 32)), insert128(v39, as_u32(v40 + -6.2831855f), 0, 32));
            }
            this->f0xb8_32 = v39;
            this->f0x2f0_f32 = v33;
            v32 = v38;
        }
        this->f0x300_8 = v32 & 0xfe;
        v2 = this->f0x30_32;
    }
    if (v2 == 1) {
        v41 = this->f0x301_8;
        if ((v41 & 1) != 0) {
            v42 = v41;
        } else {
            sub_1442520e0(this, 0);
            v42 = this->f0x301_8;
        }
        this->f0x301_8 = v42 & 0xfe;
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 88, ((char *)((void *)this)) + 128) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 75, ((char *)((void *)this)) + 160) == 0) {
                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 77, ((char *)((void *)this)) + 192) == 0) {
                    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 81, ((char *)((void *)this)) + 96) == 0) {
                        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 98, ((char *)((void *)this)) + 256) == 0) {
                            v43 = (struct s_1442523f0_33 *)this->f0x58_64;
                            sub_14548f140(v43->f0x1dc_32, ((void *)(v43->f0x1e0_64)), 48, ((char *)((void *)this)) + 288);
                            this->f0x2e0_64 = 0;
                            this->f0x30_32 = 2;
                        }
                    }
                }
            }
        }
    }
L_b44:
    this->f0x300_8 = this->f0x300_8 & 0xbf;
    this->f0x301_8 = this->f0x301_8 & 0xdf;
    return;
}

void sub_144252a10(struct class_1465beff0 *a1, void *a2)
{
    void *v1;
    struct s_144a24fa0_0 *v2;
    uint64_t v3;
    v256_t v4;

    v1 = (void *)a1->f0x58_64;
    v2 = (struct s_144a24fa0_0 *)VCALL(v1, 4)(v1);
    if (v2 == NULL) {
        v3 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)))));
        v4 = *(v256_u *)(v3 + 48);
        *(v256_u *)a2 = *(v256_u *)(v3 + 16);
        *(v256_u *)(((char *)(a2)) + 32) = v4;
        return;
    }
    sub_144a24fa0(v2, a2); return;
}

uint64_t class_1465beff0::sub_144252a70()
{
    struct s_144252a70_32 *v1;
    struct s_144252a70_33 *v2, *v12, *v68, *v72;
    struct s_144252a70_34 *v3;
    void *v4, *v7, *v43, *v44, *v45;
    uint32_t v5, v75, v85;
    uint64_t v6, v14, v40, v56, v60, v62, v98, v100;
    struct s_144252a70_36 *v8;
    uint8_t v9, v10, v11, v13, v15, v16, v17, v18, v30, v41, v42, v51, v52, v53, v54, v55, v57, v58, v59,
        v70, v97, v101;
    struct s_144252a70_37 *v19, *v21;
    bool v20;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v39, v61, v63,
        v64, v66, v73, v74, v76, v77, v78, v79, v80, v81, v83, v84, v86, v87, v88, v89, v90, v91, v92,
        v93, v95, v96;
    float v38, v65, v67, v69, v71, v82, v94;
    struct s_144252a70_35 *v46, *v47, *v48, *v49, *v50, *v99;
    uint8_t local_f4[4];
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    v1 = (struct s_144252a70_32 *)sub_145073c10();
    v2 = (struct s_144252a70_33 *)this->f0x48_64;
    if (v1->f0xc28_8 == 1 && v2->f0xc_32 == 2) {
        v3 = (struct s_144252a70_34 *)sub_145073c10();
        if (v3->f0xbef_8 != 0) {
            return (uint64_t)v3;
        }
    }
    this->f0x300_8 = this->f0x300_8 | 1;
    this->f0x30_32 = 0;
    this->f0x190_32 = 0;
    this->f0x1e0_32 = 0;
    this->f0x230_64 = 0;
    this->f0x158_32 = 0x6a1ae912;
    this->f0x1f8_32 = 0xf21bd564;
    this->f0x1a8_32 = 0x29e13071;
    this->f0x29c_32 = f32_to_i64_trunc(1000.0f * v2->f0x30_f32);
    this->f0x2a8_32 = 0xffffffff;
    this->f0x2ac_32 = f32_to_i64_trunc(1000.0f * v2->f0x34_f32);
    this->f0x2b0_32 = v2->f0x3c_32;
    this->f0x2b4_32 = v2->f0x40_32;
    this->f0x248_32 = v2->f0x10_32;
    v4 = (void *)((struct class_1466c7160 *)(this))->sub_144230730(((char *)((void *)this)) + 336);
    *(uint64_u *)&local_e8[24] = ((uint64_u)(((struct class_1466c7160 *)(this))->sub_144230730(((char *)((void *)this)) + 496)));
    this->f0x2e0_64 = ((uint64_t)(((struct class_1466c7160 *)(this))->sub_144230730(((char *)((void *)this)) + 576)));
    v5 = *(uint32_u *)(this->f0x48_64 + 68);
    this->f0x68_32 = v5;
    this->f0xc8_32 = v5;
    this->f0x128_32 = v5;
    this->f0x108_32 = v5;
    v6 = ((uint64_t)(sub_1442533e0(((struct s_1405cb100_0 *)(this->f0x58_64 + 408)))));
    v7 = (void *)(this->f0x58_64 + 408);
    local_f0 = v6;
    v8 = (struct s_144252a70_36 *)sub_145162240(((struct s_1405cb100_0 *)(v7)));
    v9 = *(uint8_t *)&g_14a9451ae;
    v10 = v9 & 1;
    v11 = (this->f0x301_8 & 0xfb) | (uint8_t)((((uint64_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v9) & 0xffffffffffffff00) | v10) << 2);
    this->f0x301_8 = v11;
    v12 = (struct s_144252a70_33 *)this->f0x48_64;
    v13 = ((v9 ^ 1) & v12->f0x51_8) << 3;
    v14 = (__clobbered_rcx & 0xffffffffffffff00) | v13;
    v15 = (v11 & 0xf7) | v13;
    this->f0x301_8 = v15;
    v16 = v12->f0x52_8;
    if ((v10 & v16) != 1) {
        v17 = v16;
    } else {
        v17 = v12->f0xc_32 == 2;
    }
    v18 = (v15 & 0xef) | (v17 << 4);
    this->f0x301_8 = v18;
    v19 = (struct s_144252a70_37 *)sub_144f96b80();
    v20 = v19 == NULL;
    if (v20) {
        v21 = (struct s_144252a70_37 *)sub_14520d610();
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v23 = *(uint128_t *)(((char *)((void *)v21)) + 80);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
            v29 = v_shuffle64x2(v28, v28, 1, 2);
            if (!(as_f32((uint32_t)v29) > -1.0f)) {
                v22 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v29))) {
                v22 = 0x3fc90fdb;
            } else {
                v22 = asinf(v29);
                v21 = (struct s_144252a70_37 *)__clobbered_rax;
                v14 = __clobbered_rcx;
            }
        }
        v30 = 0;
    } else {
        v31 = *(uint128_t *)(((char *)((void *)v19)) + 80);
        v30 = 2;
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
        v37 = v_shuffle64x2(v36, v36, 1, 2);
        if (!(as_f32((uint32_t)v37) > -1.0f)) {
            v22 = 0xbfc90fdb;
            v21 = v19;
        } else if (!(1.0f > as_f32((uint32_t)v37))) {
            v22 = 0x3fc90fdb;
            v21 = v19;
        } else {
            v22 = asinf(v37);
            v21 = (struct s_144252a70_37 *)__clobbered_rax;
            v14 = __clobbered_rcx;
        }
    }
    this->f0x301_8 = (v18 & 0xfd) | v30;
    v38 = v8->f0x14_f32;
    v39 = sub_1452a1570(v38 - as_f32((uint32_t)v22));
    if (!v20) {
        v21 = (struct s_144252a70_37 *)VCALL(v19, 144)(v19, 1);
        if ((uint8_t)(uint64_t)v21 != 0) {
            v40 = __clobbered_rcx;
            goto L_b26;
        }
        v12 = (struct s_144252a70_33 *)this->f0x48_64;
        v14 = __clobbered_rcx;
    }
    if (!(v12->f0x20_f32 > as_f32((uint32_t)v39))) {
        v41 = this->f0x301_8;
        v42 = v41;
        v40 = !(as_f32((uint32_t)v39) > v12->f0x24_f32) ? (uint32_t)(v41 & 0x10) : 16;
    } else {
        v42 = this->f0x301_8;
        v40 = (v14 & 0xffffffffffffff00) | 16;
    }
    this->f0x301_8 = (v42 & 0xef) | (uint8_t)v40;
    if (v20) {
        *(uint32_u *)local_f4 = 0;
        goto L_b29;
    }
L_b26:
    v43 = (void *)v19->f0x0_64;
    *(uint32_u *)local_f4 = (v40 & 0xffffffffffffff00) | 1;
    if ((uint8_t)VTCALL(v43, 144)(v19, 1)   != 0) {
        *(uint32_u *)local_f4 = (uint32_t)((struct class_1465bbb40 *)((struct class_1465bbb40 *)(local_f0 + 96)))->vf6();
    }
L_b29:
    v44 = ((char *)((void *)this)) + 96;
    v45 = ((char *)((void *)this)) + 256;
    if ((this->f0x301_8 & 0x12) != 0) {
        v46 = (struct s_144252a70_35 *)this->f0x58_64;
        this->f0x88_32 = *(uint32_u *)(this->f0x48_64 + 68);
        sub_140bd14b0(v46->f0x1dc_32, ((void *)(v46->f0x1e0_64)), 88, ((char *)((void *)this)) + 128, ((uint64_t)(v4)));
    }
    v47 = (struct s_144252a70_35 *)this->f0x58_64;
    sub_140bd14b0(v47->f0x1dc_32, ((void *)(v47->f0x1e0_64)), 81, v44, ((uint64_t)(v4)));
    v48 = (struct s_144252a70_35 *)this->f0x58_64;
    sub_140bd14b0(v48->f0x1dc_32, ((void *)(v48->f0x1e0_64)), 77, ((char *)((void *)this)) + 192, this->f0x2e0_64);
    v49 = (struct s_144252a70_35 *)this->f0x58_64;
    sub_140bbc950(v49->f0x1dc_32, ((void *)(v49->f0x1e0_64)), 48, ((char *)((void *)this)) + 288);
    v50 = (struct s_144252a70_35 *)this->f0x58_64;
    sub_140bd14b0(v50->f0x1dc_32, ((void *)(v50->f0x1e0_64)), 98, v45, *(uint64_u *)&local_e8[24]);
    v51 = this->f0x301_8;
    v52 = (this->f0x300_8 & 0xcf) | 0x10;
    this->f0x300_8 = v52;
    if ((v51 & 8) == 0) {
        v53 = v52;
        v54 = 2;
        v55 = v51;
    } else {
        v56 = sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 81, v44);
        v53 = this->f0x300_8;
        v54 = (uint8_t)v56 << 1;
        v55 = this->f0x301_8;
    }
    v57 = (v53 & 0xfd) | v54;
    this->f0x300_8 = v57;
    if ((v55 & 0x10) == 0) {
        v58 = v57;
        v59 = 4;
    } else {
        v60 = sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 88, ((char *)((void *)this)) + 128);
        v58 = this->f0x300_8;
        v59 = (uint8_t)v60 << 2;
    }
    this->f0x300_8 = (v58 & 0xfb) | v59;
    ((void (*)(FD_ANYARGS))sub_1442534f0)(  &v61);
    this->f0x118_32 = v61;
    if ((v58 & 2) == 0) {
        this->vt->vf9(this);
    }
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    *(uint128_t *)&local_c8[48] = 0;
    sub_144252a10(this, local_c8);
    v62 = *(uint64_u *)atan2f;
    v63 = ((fn_t)v62)((uint128_t)*(uint32_u *)&local_c8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_c8[20]);
    v64 = ((fn_t)v62)(*(uint32_u *)&local_c8[32], *(uint32_u *)local_c8);
    v65 = *(float_u *)&local_c8[24];
    v66 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65) + -1.0f), v64, v63);
    this->f0x2f0_32 = v66;
    v67 = v8->f0x10_f32 - as_f32((uint32_t)v66);
    this->f0x2e8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v67 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67 + 3.1415927f), (uint128_t)as_u32(v67), (uint128_t)as_u32(v67 + 6.2831855f)), (uint128_t)as_u32(v67 + -6.2831855f));
    v68 = (struct s_144252a70_33 *)this->f0x48_64;
    if (v68->f0x54_8 == 1) {
        v68 = (struct s_144252a70_33 *)sub_14089cc30(local_e8);
        if ((uint8_t)(uint64_t)v68 == 0) {
            v66 = this->f0x2f0_32;
        } else {
            v69 = *(float_u *)&local_e8[8];
            v66 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v69) ^ 0x80000000), v69) + -1.0f) & as_u128(atan2f((uint128_t)*(uint32_u *)local_e8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[4]));
            this->f0x2f0_32 = v66;
            v68 = (struct s_144252a70_33 *)__clobbered_rax;
        }
    }
    v70 = this->f0x301_8;
    if ((v70 & 8) == 0) {
        v66 = v8->f0x10_32;
    }
    this->f0x78_32 = v66;
    this->f0x2f8_64 = 0x40490fdb40490fdb;
    v71 = v8->f0x1ca4_f32;
    if ((v70 & 0x10) != 0) {
        if (v20) {
            v72 = (struct s_144252a70_33 *)this->f0x48_64;
            v73 = sub_1452a1570(insert128(v22, as_u32(as_f32((uint32_t)v22) + v72->f0x48_f32), 0, 32));
            v74 = insert128(v73, as_u32(as_f32((uint32_t)v73) - v71), 0, 32);
            v75 = (uint32_t)sub_1452a1570(v74);
            this->f0x98_32 = v75;
        } else {
            v76 = *(uint128_t *)(((char *)((void *)v19)) + 80);
            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = rsqrtps(v79);
            v81 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80);
            v82 = as_f32((uint32_t)v_shuffle64x2(v81, v81, 1, 2)) * as_f32(v19->f0x58_32 ^ 0x80000000);
            if (!(v82 > -1.0f)) {
                v83 = 0xbfc90fdb;
            } else if (!(1.0f > v82)) {
                v83 = 0x3fc90fdb;
            } else {
                v83 = asinf(v82);
            }
            v72 = (struct s_144252a70_33 *)this->f0x48_64;
            v84 = sub_1452a1570(insert128(v83, as_u32(as_f32((uint32_t)v83) + v72->f0x48_f32), 0, 32));
            this->f0x98_32 = (uint32_t)sub_1452a1570(insert128(v84, as_u32(as_f32((uint32_t)v84) - v71), 0, 32));
            this->f0x2f8_32 = (uint32_t)sub_1452a1570(v38 - (v71 + as_f32((uint32_t)v22)));
        }
    } else if (*(uint8_t *)local_f4 == 0) {
        v72 = (struct s_144252a70_33 *)(((uint64_t)v68 & 0xffffffffffffff00) | v70);
    } else {
        if ((uint8_t)VCALL(v19, 144)(v19, 1)   != 0) {
            v72 = (struct s_144252a70_33 *)((struct class_1465bbb40 *)((struct class_1465bbb40 *)(local_f0 + 96)))->vf6();
            if ((uint8_t)(uint64_t)v72 != 0) {
                v85 = (uint32_t)sub_1452a1570(v38 - v71);
                this->f0x2f8_32 = v85;
                goto L_b63;
            }
        }
        v86 = ((float (*)(FD_ANYARGS))sub_1442521f0)(v19,   &v72);
        v87 = sub_1452a1570(v38 - (v71 + as_f32((uint32_t)sub_1452a1570(insert128(v22, as_u32(as_f32((uint32_t)v22) - as_f32((uint32_t)v86)), 0, 32)))));
        this->f0x2f8_32 = v87;
        v88 = *(uint128_t *)(((char *)((void *)v19)) + 80);
        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = rsqrtps(v91);
        v93 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92);
        v94 = as_f32((uint32_t)v_shuffle64x2(v93, v93, 1, 2)) * as_f32(v19->f0x58_32 ^ 0x80000000);
        if (!(v94 > -1.0f)) {
            v95 = 0xbfc90fdb;
        } else if (!(1.0f > v94)) {
            v95 = 0x3fc90fdb;
        } else {
            v95 = asinf(v94);
            v72 = (struct s_144252a70_33 *)__clobbered_rax;
        }
        v96 = insert128(v87, as_u32(as_f32((uint32_t)v87) + as_f32((uint32_t)sub_1452a1570(insert128(v95, as_u32(as_f32((uint32_t)v95) + as_f32((uint32_t)v86)), 0, 32)))), 0, 32);
        v85 = (uint32_t)sub_1452a1570(v96);
    L_b63:
        this->f0x98_32 = v85;
    }
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    v97 = this->f0x300_8;
    if ((v97 & 8) == 0) {
        v98 = ((uint64_t)v72 & 0xffffffffffffff00) | v97;
    } else {
        sub_14422eb50(((struct s_140007f80_0 *)(this)), ((uint64_t)(((char *)((void *)this)) + 416)));
        v99 = (struct s_144252a70_35 *)this->f0x58_64;
        ((void (*)(FD_ANYARGS))sub_14548f140)(v99->f0x1dc_32, v99->f0x1e0_64, 75, ((char *)((void *)this)) + 160,   &v100);
        v98 = (v100 & 0xffffffffffffff00) | (this->f0x300_8 & 0xf7);
    }
    v101 = (uint8_t)v98 & 0x7f;
    this->f0x300_8 = v101;
    this->f0x301_8 = this->f0x301_8 & 0xfe;
    if (this->f0x2ac_32 != 0) {
        return (v98 & 0xffffffffffffff00) | v101;
    }
    v3 = (struct s_144252a70_34 *)this->f0x58_64;
    *(uint16_u *)(((char *)((void *)v3)) + 196) = *(uint16_u *)(((char *)((void *)v3)) + 196) | 0x4c;
    return (uint64_t)v3;
}

void *sub_1442533e0(struct s_1442533e0_0 *a1)
{
    void *v1, *v4, *v7, *v8, *v13, *v16, *v18;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v6, v10, v11, v12, v15, v17;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = *(ptr_u *)v4;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x22e09deb) break;
            if (v6 == 8) {
                v4 = ((char *)(v1)) + v5;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        }
        v1 = (void *)a1->f0x10_64;
        v3 = a1->f0xc_32;
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (v9 == 0) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v4 = v8;
        v12 = v11;
        for (;;) {
            v13 = *(ptr_u *)v4;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0x22e09deb) break;
            if (v12 == 8) {
                v4 = ((char *)(v8)) + v11;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v12 = v12 - 8;
        }
        v8 = (void *)a1->f0x20_64;
        v10 = a1->f0x1c_32;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = v4;
    v17 = v15;
    do {
        v18 = *(ptr_u *)v16;
        VCALL(v18, 1)(v18, &local_2c);
        if (local_2c == 0x22e09deb) {
            return *(ptr_u *)v16;
        }
        v16 = ((char *)(v16)) + 8;
        v17 = v17 - 8;
    } while (v17 != 0);
    return *(ptr_u *)(((char *)(v4)) + v15);
}

void sub_1442534f0(void)
{
    uint64_t v1;
    struct s_1442534f0_32 *v2;
    struct s_1442534f0_33 *v3;
    struct s_1442534f0_34 *v4;

    v1 = ((uint64_t)(sub_14520d610()));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1442534f0_32 *)sub_14423c880();
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442534f0_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442534f0_34 *)v3->f0x1db8_64;
    return;
}

void class_1465beff0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465beff0_vtbl *)((void *)&g_1465beff0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(v2)) + 8 + v8)), 5);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v11 = this->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465beff0 *class_1465beff0::deleting_dtor_2(uint32_t a2)
{
    struct s_144253790_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
