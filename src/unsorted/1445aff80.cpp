#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445aff80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140059020.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/140283d30.h"
#include "unsorted/140283d50.h"
#include "unsorted/140283e20.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140d07710.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141283170.h"
#include "unsorted/1414beac0.h"
#include "unsorted/14189e2c0.h"
#include "unsorted/141a9eae0.h"
#include "unsorted/1420ff7a0.h"
#include "unsorted/14458c620.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159190.h"
#include "unsorted/145182060.h"
#include "unsorted/1453896f0.h"
#include "unsorted/145878bb0.h"

uint64_t class_146637640::ctor(struct class_146568df0 *a2, uint64_t a3, struct class_14663e450 *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v13, *v34, *v42, *v50, *v51;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v63, v64, v65, v66, v67;
    uint32_t v7, v16, v17, v21, v36, v37, v40, v43, v47, v48, v52, v53, v54, v56, v59, v60, v62;
    uint64_t v8, v9, v29, v30, v31, v49, v57;
    struct s_1445aff80_33 *v10;
    struct s_1445aff80_34 *v11;
    struct s_1445aff80_39 *v12;
    struct class_146638560 *v14;
    struct s_1445aff80_40 *v15, *v22;
    struct s_141284080_0 *v18;
    struct s_1445aff80_41 *v19;
    int32_t v20, v33, v61;
    float v23, v24, v25, v26, v27, v28, v38, v39, v44, v46;
    struct s_1445aff80_42 *v32;
    struct s_1445aff80_43 *v35, *v45;
    uint16_t v41, v55;
    double v58;
    struct s_140d07710_0 *v68;
    struct class_146637640 *v69;
    struct s_1414bf460_0 *v70;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[96];
    uint64_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    local_1b0 = a3;
    ((struct class_1466357b0 *)((struct class_1466357b0 *)this))->ctor_2(((uint64_t)(a4)), a5, a6);
    this->vt = ((struct class_146637640_vtbl *)((void *)&g_146637640));
    this->f0x18_64 = (uint64_t)&g_146637900;
    if (a2 != NULL) {
        sub_1407d50f0(a2);
    }
    this->f0x90_64 = (uint64_t)a2;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 160)));
    v1 = ((char *)((void *)this)) + 192;
    *(ptr_u *)&local_1a8[64] = v1;
    sub_1414bf4b0(((struct s_1414bf4b0_0 *)(v1)));
    this->f0x128_32 = 1;
    this->f0x120_64 = (uint64_t)&g_146638da8;
    *(ptr_u *)&local_1a8[40] = ((char *)((void *)this)) + 288;
    this->f0x140_64 = 0x100000000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x42c8000042c80000;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x158_64 = 0xff0000003f800000;
    this->f0x168_64 = 0;
    this->f0x160_32 = 0;
    sub_1414bf460(((struct s_1414bf460_0 *)(((char *)((void *)this)) + 288)));
    this->f0x180_64 = 0;
    this->f0x188_8 = 0;
    local_1b8 = (uint64_t)this;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)local_108 = v2;
    *(v256_u *)local_1a8 = v2;
    sub_140283d50(((struct s_140185980_3 *)(local_108)), ((struct s_140283d50_1 *)(local_1a8)));
    v3 = *(uint128_t *)local_108;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    local_128 = *(uint128_t *)&local_108[16];
    local_118 = v3;
    local_138 = v4;
    sub_145183200(&local_118, &local_128, local_1a8, &local_138);
    v5 = *(uint128_t *)local_1a8;
    v6 = v_shuffle32x4(v_fcmp_olt32x4(0, v5), v_fcmp_olt32x4(v5, 0), 4, 5, 2, 3) & v5;
    *(uint128_t *)local_1a8 = v6;
    v7 = a2->f0x58_32;
    *(uint64_u *)&local_1a8[56] = v7;
    if (v7 != 0) {
        *(ptr_u *)&local_1a8[48] = a2;
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_1445aff80_33 *)(*(ptr_u *)(a2->f0x50_64 + (v8 << 3))));
            sub_1420ff7a0(((struct s_140288030_1 *)(*(uint64_u *)(local_1b0 + 96) + 48)), ((struct s_140d097d0_1 *)(&local_148)), ((struct s_14025ea20_1 *)(((char *)((void *)v10)) + 24)));
            v11 = (struct s_1445aff80_34 *)local_148;
            if (v11 == NULL) {
                return local_1b8;
            }
            if ((a2->f0x68_8 & 2) == 0) {
                v12 = ((struct s_1445aff80_39 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(local_1b0 + 96) + 24) + 64) + 272)));
                for (; v12 != NULL; v12 = ((struct s_1445aff80_39 *)(v12->f0x28_64))) {
                }
            }
            v13 = *(ptr_u *)&g_14abcc310;
            v14 = (struct class_146638560 *)VCALL(v13, 10)(v13, 64, 0);
            v15 = (struct s_1445aff80_40 *)v11->f0x18_64;
            v14->f0x8_32 = 1;
            v14->vt = ((struct class_146638560_vtbl *)((void *)&g_146638568));
            *(uint128_u *)(((char *)((void *)v14)) + 16) = 0;
            sub_140eb6650(((char *)((void *)v14)) + 32);
            v14->f0x28_64 = 0x3f800000;
            if (v15 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(v15)));
            }
            v14->f0x30_64 = (uint64_t)v15;
            v14->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
            v14->f0x38_64 = 0;
            v16 = v10->f0x8_64;
            if (v16 > 255 || (*(uint8_t *)(v11->f0x18_64 + 29) & 0x20) != 0) {
                v17 = 1;
            } else {
                v17 = 0;
            }
            v18 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)&local_1a8[64]));
            *(uint64_u *)&local_1a8[80] = v8;
            v19 = (struct s_1445aff80_41 *)sub_141284080(v18, (uint32_t)v8, v16, 2, v17);
            v20 = v19->f0x0_32;
            if (v20 > -1) {
                v21 = v9;
            } else {
                v21 = ((uint32_t)v9 & 0xffffff) | ((uint32_t)v19->f0xb_8 << 24);
            }
            v19->f0x8_32 = v21;
            *(uint64_u *)&local_1a8[88] = v9;
            v22 = (struct s_1445aff80_40 *)v11->f0x18_64;
            v23 = v10->f0x2c_f32;
            v24 = v10->f0x30_f32;
            if ((v22->f0x1d_8 & 0x20) != 0) {
                v25 = v10->f0x34_f32;
                v26 = v25 + *(float_u *)&local_1a8[4];
                v27 = *(float_u *)local_1a8;
                *(uint16_u *)(v20 < 0 ? (uint64_t)v19 + 26 : (uint64_t)v19 + 38) = f32_to_i32_trunc(v25);
                v28 = (float)f64_fma((double)(0.0009765625f * v25), (double)v22->f0x14_f32, (double)v25);
            } else {
                v26 = *(float_u *)&local_1a8[4];
                v27 = *(float_u *)local_1a8;
                v28 = 0.0f;
            }
            v29 = sub_1445b06d0(v24 - v26);
            v30 = sub_1445b06d0(v23 - v27);
            *(ptr_u *)&local_1a8[72] = v11;
            if (v20 < 0) {
                v19->f0x14_32 = 0;
                v31 = 30;
            } else {
                v19->f0x14_64 = 0;
                v31 = 42;
            }
            v19->f0xc_32 = v30;
            v19->f0x10_32 = v29;
            v32 = (struct s_1445aff80_42 *)sub_141284050(v19);
            if (v16 == 0) {
                v33 = 0;
            } else {
                v34 = ((char *)((void *)v19)) + v31;
                *(uint64_u *)v34 = 0;
                v35 = (struct s_1445aff80_43 *)v10->f0x0_64;
                *(uint16_u *)v34 = v35->f0x0_16;
                v36 = f32_to_i32_trunc(v35->f0x4_f32);
                *(uint16_u *)(((char *)(v34)) + 2) = (int32_t)v36 > -1 ? v36 : -v36;
                v37 = (v36 >> 25) & 0xffffffc0;
                v38 = v10->f0x34_f32;
                v39 = 0.05f * v38;
                if (!(256.0f > v39)) {
                    v40 = f32_to_i64_trunc(v39);
                    v41 = v37;
                } else {
                    v40 = f32_to_i64_trunc(0.8f * v38);
                    if (((uint8_t)v40 & 0xf) != 0) {
                        v41 = v37 | 0x10;
                    } else {
                        v40 = f32_to_i64_trunc(v39);
                        v41 = v37;
                    }
                }
                *(uint16_u *)(((char *)(v34)) + 4) = (v40 & 0xfff) | 0x1000;
                v42 = ((char *)(v34)) + 6;
                *(uint16_u *)v42 = v41 | 0xa000;
                v32->f0x0_64 = (uint64_t)v14;
                sub_14503e5b0(((struct class_146568df0 *)(v14)));
                v43 = v10->f0x28_32;
                *(uint16_u *)v42 = *(uint16_u *)v42 | 0x9000;
                v32->f0x8_32 = v43;
                if (v16 == 1) {
                    v33 = v36;
                } else {
                    v44 = v10->f0x34_f32;
                    v45 = (struct s_1445aff80_43 *)v10->f0x0_64;
                    v46 = 0.05f * v44;
                    v47 = f32_to_i64_trunc(0.8f * v44);
                    v48 = 1;
                    v49 = 0;
                    v33 = v36;
                    do {
                        v50 = ((char *)(v34)) + ((uint64_t)v48 << 3);
                        *(uint64_u *)v50 = 0;
                        v51 = ((char *)((void *)v45)) + (v49 << 3);
                        *(uint16_u *)v50 = *(uint16_u *)(((char *)(v51)) + 8);
                        v52 = f32_to_i32_trunc(*(float_u *)(((char *)(v51)) + 12));
                        v53 = (v52 >> 25) & 0xffffffc0;
                        *(uint16_u *)(((char *)(v50)) + 2) = (int32_t)v52 > -1 ? v52 : -v52;
                        if (((((uint8_t)v47 & 0xf) == 0) | !(256.0f > v46)) == 0) {
                            v54 = v47;
                            v55 = v53 | 0x10;
                        } else {
                            v54 = f32_to_i64_trunc(v46);
                            v55 = v53;
                        }
                        v33 = v33 + v52;
                        *(uint16_u *)(((char *)(v50)) + 6) = v55;
                        *(uint16_u *)(((char *)(v50)) + 4) = (v54 & 0xfff) | 0x1000;
                        v49 = v49 + 1;
                        v48 = v48 + (v48 < v16);
                    } while ((uint64_t)v16 - 1 != v49);
                }
            }
            v56 = *(uint64_u *)&local_1a8[88];
            v57 = *(uint64_u *)&local_1a8[80];
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1a8[72] + 24) + 29) & 0x20) != 0) {
                if (v28 > 0.0f) {
                    v58 = 0.5;
                } else {
                    v58 = -0.5;
                }
                v59 = ~(v33 >> 31) & v33;
                v60 = v19->f0x0_32;
                v61 = f64_to_i32_trunc(v58 + (double)v28);
                if ((int32_t)v60 < 0) {
                    v19->f0x14_16 = v59;
                    v19->f0x16_16 = v61;
                    v19->f0xb_8 = v16;
                    v62 = v61;
                    v63 = v19->f0x14_64;
                } else {
                    v19->f0x14_32 = v59;
                    v19->f0x18_32 = v61;
                    v19->f0x20_32 = v16;
                    v62 = v59 >> 16;
                    v63 = insert128((uint128_t)v59, (uint32_t)v61, 32, 32);
                }
                v64 = *(uint128_t *)local_1a8;
                v65 = v60 >> 31;
                v66 = (uint64_t)v_sitof32x4(v_add32x4(v_select32x4(v_shl32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), 31), v_shuffle16x8(0, insert128((uint128_t)v59, v62, 32, 32), 8, 1, 10, 3, 4, 5, 6, 7), v63), (uint128_t)v19->f0xc_64));
                v67 = v_shuffle64x2(v66, v66, 0, 0);
                *(uint128_t *)local_1a8 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v67, v64), v_fcmp_olt32x4(v64, v67), 4, 5, 2, 3), v64, v67);
            }
            sub_14503e5c0(((struct class_146568df0 *)(v14)));
            v68 = (struct s_140d07710_0 *)local_148;
            if (v68 != NULL) {
                sub_140d07710(v68);
            }
            a2 = ((struct class_146568df0 *)(*(ptr_u *)&local_1a8[48]));
            v8 = v57 + 1;
            v9 = v56 + v16;
        } while (v8 != *(uint64_u *)&local_1a8[56]);
        v6 = *(uint128_t *)local_1a8;
    }
    v69 = (struct class_146637640 *)local_1b8;
    v70 = ((struct s_1414bf460_0 *)(*(ptr_u *)&local_1a8[40]));
    *(uint128_t *)(((char *)((void *)v69)) + 240) = v6;
    v69->f0x104_8 = v69->f0x104_8 | 4;
    sub_1414bf460(v70);
    a2->f0x68_8 = a2->f0x68_8 | 2;
    sub_1445b0700(v69);
    return (uint64_t)v69;
}

uint64_t sub_1445b06d0(float a1)
{
    double v1;

    if (a1 > 0.0f) {
        v1 = 0.5;
    } else {
        v1 = -0.5;
    }
    return f64_to_i32_trunc(v1 + (double)a1);
}

void sub_1445b0700(struct s_1445b0700_0 *a1)
{
    struct s_14458c620_0 *v1;
    struct s_1445b0700_32 *v2;
    uint64_t v3, v5, v7, v9;
    void *v4, *v6, *v8, *v10;
    uint8_t local_878[76];
    uint8_t local_828[96];
    uint8_t local_7a0[1048];
    uint8_t local_380[280];
    uint8_t local_260[280];
    uint8_t local_140[264];

    v1 = (struct s_14458c620_0 *)sub_145159650(((struct class_14663d2d0 *)(a1)));
    sub_140285500(((struct s_140285500_0 *)(local_828)), *(uint64_u *)&g_14abcc310);
    v2 = (struct s_1445b0700_32 *)a1->f0x180_64;
    if (v2 != NULL) {
        if (v2->f0x30_8 == 0) {
            sub_140eb5480(((struct s_1402855e0_32 *)(v2)));
            v2 = (struct s_1445b0700_32 *)a1->f0x180_64;
            v2->f0x30_8 = 1;
        }
    }
    *(uint32_u *)&local_878[16] = 0;
    *(uint128_t *)local_878 = 0;
    *(uint16_u *)&local_878[20] = 16;
    *(uint128_t *)&local_878[32] = 0;
    *(uint32_u *)&local_878[48] = 0;
    *(uint16_u *)&local_878[52] = 16;
    *(uint32_u *)&local_878[64] = 0;
    *(uint64_u *)&local_878[68] = 0;
    sub_1402857f0(((struct s_1402857f0_0 *)(local_878)), ((struct s_1402857f0_1 *)(((char *)((void *)a1)) + 288)));
    if ((*(uint8_t *)(a1->f0x90_64 + 104) & 1) != 0) {
        *(uint8_t *)&local_878[12] = *(uint8_t *)&local_878[12] | 3;
        *(uint8_t *)&local_878[44] = *(uint8_t *)&local_878[44] | 3;
    }
    sub_140285ff0(((struct s_140285ff0_0 *)(((char *)((void *)a1)) + 192)), local_828, ((struct s_140287c50_0 *)(v2)), ((uint64_t)(local_878)), 0xffffffff);
    *(uint128_t *)&local_828[80] = *(uint128_t *)(((char *)((void *)a1)) + 240);
    sub_14458c620(v1, ((struct s_140285890_1 *)(local_828)));
    v3 = *(uint64_u *)&local_140[256];
    if (v3 != (uint64_t)local_140) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v3);
    }
    *(ptr_u *)&local_140[256] = local_140;
    *(uint64_u *)&local_260[272] = 0;
    v5 = *(uint64_u *)&local_260[256];
    if (v5 != (uint64_t)local_260) {
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v5);
    }
    *(ptr_u *)&local_260[256] = local_260;
    *(uint64_u *)&local_380[272] = 0;
    v7 = *(uint64_u *)&local_380[256];
    if (v7 != (uint64_t)local_380) {
        v8 = *(ptr_u *)&g_14abcc310;
        VCALL(v8, 12)(v8, v7);
    }
    *(ptr_u *)&local_380[256] = local_380;
    *(uint64_u *)&local_7a0[1040] = 0;
    v9 = *(uint64_u *)&local_7a0[1024];
    if (v9 != (uint64_t)local_7a0) {
        v10 = *(ptr_u *)&g_14abcc310;
        VCALL(v10, 12)(v10, v9);
    }
    return;
}

struct class_146638568 *class_146638568::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void sub_1445b08f0(void *a1, uint32_t a2)
{
    ((struct class_146637640 *)((struct class_146637640 *)((uint64_t)a1 - 24)))->deleting_dtor(a2); return;
}

int8_t sub_1445b0900(void *a1)
{
    bool v1;

    v1 = (*(uint8_t *)(((char *)(sub_1445b0920(((struct class_146635500 *)(((char *)(a1)) - 24))))) + 0x52d0) & 0x40) == 0;
    return v1;
}

void *sub_1445b0920(struct s_1445b0920_0 *a1)
{
    do {
        if ((int8_t)a1->f0x6a_8 <= -1) {
            return *(ptr_u *)(a1->f0x20_64 + 16);
        }
        a1 = (struct s_1445b0920_0 *)a1->f0x38_64;
    } while (a1 != NULL);
    return NULL;
}

struct class_146637640 *class_146637640::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146637640::dtor()
{
    struct class_146637640 *self = this;
    void *v1, *v2, *v3;
    struct s_14503e5c0_0 *v4;
    struct s_140d07710_0 *v5;

    self->vt = ((struct class_146637640_vtbl *)((void *)&g_146637640));
    self->f0x18_64 = (uint64_t)&g_146637900;
    v1 = (void *)self->f0x180_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, *(uint64_u *)v1);
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, v1);
    }
    self->f0x120_64 = (uint64_t)&g_146638da8;
    v4 = (struct s_14503e5c0_0 *)self->f0x168_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0x120_64))->dtor();
    sub_141a9ec50(((struct s_140288300_33 *)(((char *)((void *)self)) + 192)));
    v5 = (struct s_140d07710_0 *)self->f0x90_64;
    if (v5 != NULL) {
        sub_140d07710(v5);
    }
    ((struct class_1466357b0 *)((struct class_1466357b0 *)self))->ctor(); return;
}
