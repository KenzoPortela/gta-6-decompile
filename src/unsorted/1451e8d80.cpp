#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140086c60.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f9ca0.h"
#include "unsorted/140193d70.h"
#include "unsorted/140193ed0.h"
#include "unsorted/1401a1510.h"
#include "unsorted/140260530.h"
#include "unsorted/14031f560.h"
#include "unsorted/14032b580.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/14032bdf0.h"
#include "unsorted/14032bf50.h"
#include "unsorted/14032c090.h"
#include "unsorted/14032c0f0.h"
#include "unsorted/14032c150.h"
#include "unsorted/14032c3a0.h"
#include "unsorted/1403adf40.h"
#include "unsorted/140b22650.h"
#include "unsorted/1421c7200.h"
#include "unsorted/1448e6bc0.h"
#include "unsorted/1448f8430.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e27620.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e62ef0.h"
#include "unsorted/144e62f00.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144efd710.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145065a00.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451e8ce0.h"
#include "unsorted/14536bbd0.h"

uint64_t sub_1451e8d80(struct s_1451e8d80_0 *a1, struct class_146696f80 *a2, struct s_14032c100_0 *a3, struct s_1403adf40_0 *a4)
{
    uint32_t v1, v6, v7, v17, v45;
    struct class_1465e29a0 *v2;
    struct s_1451e8d80_32 *v3;
    int16_t v4;
    uint64_t v5, v9, v15, v41, v42;
    struct class_1465e29a0 *v8;
    void *v10;
    uint8_t v11, v23, v40;
    struct s_1451e8d80_37 *v12;
    struct s_1451e8d80_39 *v13;
    uint128_t v14, v21, v22, v26, v27, v28, v29, v31, v32, v33, v36, v37, v38, v39, v43, v44;
    struct s_1451e8d80_40 *v16;
    struct s_1451e8d80_41 *v18;
    struct s_1451e8d80_42 *v19;
    uint16_t v20;
    float v24, v30, v34, v35;
    struct s_144efd710_0 *v25;
    uint8_t local_e0[20];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_ac[4];

    v1 = *(uint32_u *)&g_149aae9bc;
    *(uint64_u *)local_e0 = 0;
    *(uint32_u *)&local_e0[8] = 0;
    v2 = (struct class_1465e29a0 *)sub_1403adf40(a4, v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    ((struct class_1465e29a0 *)(v2))->ctor(((struct s_140014c20_0 *)(local_e0)));
    v2->f0x456_8 = 0;
    sub_14032c3a0(a1, v2);
    *(uint32_u *)local_c0 = 0;
    v3 = (struct s_1451e8d80_32 *)sub_14032c0f0(a3, local_c0);
    if (v3 != NULL && v3->f0x28_32 != 0) {
        v4 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
        if (v4 >= 2) {
            v5 = 1;
            do {
                a2->vt->vf6(a2, local_e0, (uint32_t)v5);
                if (sub_1451e9290(((struct s_14001cf40_32 *)(local_e0))) == 0) goto continue_b8;
                if ((uint8_t)sub_14032c090(v3, ((struct s_14001cf40_32 *)(local_e0))) != 0) {
                    sub_1451e96b0(((struct s_1451e96b0_0 *)(sub_1451e9270(v2, (uint32_t)(v5 - 1)))), a1, ((struct s_14001cf40_32 *)(local_e0)), 1.0f);
                }
            continue_b8:
                v6 = (uint32_t)v5 + 1;
                v5 = v6;
            } while ((uint16_t)v4 != v6);
        }
    }
    v7 = *(uint32_u *)&g_149aae9bc;
    *(uint64_u *)local_e0 = 0;
    *(uint32_u *)&local_e0[8] = 0;
    v8 = (struct class_1465e29a0 *)sub_1403adf40(a4, v7);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    ((struct class_1465e29a0 *)(v8))->ctor(((struct s_140014c20_0 *)(local_e0)));
    v8->f0x456_8 = 1;
    *(ptr_u *)&local_cc[4] = v8;
    v9 = sub_14536c1f0(((void *)(*(uint64_u *)(a1->f0x3b30_64 + 16))));
    v10 = *(ptr_u *)(((char *)(sub_144e62f40(((void *)(*(uint64_u *)(VCALL(a1, 26)(a1)   + 16)))))) + 8);
    v11 = *(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v11 == 255) {
        v12 = NULL;
    } else {
        v12 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)v11 << 3) + 16)));
    }
    v13 = ((struct s_1448f8460_36 *)(*(ptr_u *)(sub_140086c60(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144)));
    if (v13 == NULL || (v13->f0x824_8 & 0x20) == 0) {
        v14 = 0x3f800000;
    } else {
        v14 = v13->f0x820_32;
    }
    if ((int16_t)v9 < 2) {
        return (uint64_t)v13;
    }
    *(uint32_u *)&local_e0[16] = (uint16_t)v9;
    v15 = 1;
    do {
        VCALL(a1, 6)(a1, local_e0, (uint32_t)v15);
        v16 = (struct s_1451e8d80_40 *)sub_1451e9290(((struct s_14001cf40_32 *)(local_e0)));
        if (v16 == NULL) goto continue_b24;
        v17 = v15 - 1;
        v18 = (struct s_1451e8d80_41 *)sub_1451e9270(((void *)(*(uint64_u *)&local_cc[4])), v17);
        v19 = (struct s_1451e8d80_42 *)sub_1451e9270(v2, v17);
        *(v256_u *)v18 = *(v256_u *)v19;
        v20 = v19->f0x20_16;
        v21 = v18->f0x0_16;
        v18->f0x20_16 = v20;
        __unknown("unlifted vcvtph2ps",   v21,   &v22);
        v23 = !f32_unordered(as_f32((uint32_t)v22), 0.0f);
        if ((!f32_lessgreater(as_f32((uint32_t)v22), 0.0f) & v23) != 0) {
            v16 = (struct s_1451e8d80_40 *)(((uint64_t)v20 & 0xffffffffffffff00) | v23);
            goto continue_b24;
        }
        v24 = *(float_u *)(g_14617bca0 + ((uint64_t)(v18->f0x21_8 == 0) << 2));
        if (v12 != NULL) {
            v25 = (struct s_144efd710_0 *)v12->f0x20_64;
            sub_14505ef20(((struct s_14001cf40_32 *)(local_e0)), ((struct s_14001cf40_32 *)(local_c0)));
            sub_1401a1510(((void *)(*(uint64_u *)local_c0)), *(uint32_u *)&local_c0[8], ((uint64_t)(local_cc)));
            if ((uint8_t)sub_144efd710(v25, (uint64_t)*(uint32_u *)local_cc | 0x9c708ce000000000, local_ac) != 0 && v18->f0x21_8 == 0) {
                v26 = v16->f0x88_32;
                v27 = v_fadd32x4((uint128_t)v16->f0x80_64, v_shuffle32x4(v26, v26, 0, 0, 0, 0));
                v28 = v_fmax_x86_32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27);
                if (as_f32((uint32_t)v28) >= as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3))) {
                    __unknown("unlifted vcvtph2ps",   v18->f0xe_16,   &v29);
                    v30 = as_f32((uint32_t)v14) * as_f32((uint32_t)v29);
                    __unknown("unlifted vcvtps2ph",   insert128(v14, as_u32(f32_min_x86(f32_max_x86(f32_min_x86(v30 + -0.03f, v24), -3.1415927f), 3.1415927f)), 0, 32),   &v31);
                    v18->f0xc_16 = v31;
                    v32 = insert128(v14, as_u32(f32_min_x86(v30 + 0.03f, v24)), 0, 32);
                    v16 = ((struct s_1421d0cf0_398 *)(((char *)((void *)v18)) + 14));
                } else {
                    __unknown("unlifted vcvtph2ps",   v18->f0xc_16,   &v33);
                    v34 = as_f32((uint32_t)v14) * as_f32((uint32_t)v33);
                    v35 = as_f32(as_u32(v24) ^ 0x80000000);
                    __unknown("unlifted vcvtps2ph",   insert128(v14, as_u32(f32_min_x86(f32_max_x86(f32_max_x86(v34 + 0.03f, v35), -3.1415927f), 3.1415927f)), 0, 32),   &v36);
                    v18->f0xe_16 = v36;
                    v32 = insert128(v14, as_u32(f32_max_x86(v34 + -0.03f, v35)), 0, 32);
                    v16 = ((struct s_1421d0cf0_398 *)(((char *)((void *)v18)) + 12));
                }
                __unknown("unlifted vcvtps2ph",   insert128(v32, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v32), -3.1415927f), 3.1415927f)), 0, 32),   &v37);
                *(uint16_u *)v16 = v37;
                goto continue_b24;
            }
        }
        __unknown("unlifted vcvtph2ps",   v18->f0xc_16,   &v38);
        __unknown("unlifted vcvtps2ph",   insert128(v38, as_u32(f32_max_x86(f32_fma(as_f32((uint32_t)v14), as_f32((uint32_t)v38), -0.03f), as_f32(as_u32(v24) ^ 0x80000000))), 0, 32),   &v39);
        v18->f0xc_16 = v39;
        v40 = v18->f0x20_8;
        if (v40 < 2) {
            v16 = (struct s_1451e8d80_40 *)(uint64_t)v40;
            goto continue_b24;
        }
        v16 = (struct s_1451e8d80_40 *)((uint64_t)v40 - 1);
        v41 = 0;
        do {
            v42 = (uint64_t)v18 + (v41 << 1) + 14;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v42,   &v43);
            __unknown("unlifted vcvtps2ph",   insert128(v43, as_u32(f32_min_x86(f32_fma(as_f32((uint32_t)v14), as_f32((uint32_t)v43), 0.03f), v24)), 0, 32),   &v44);
            *(uint16_u *)v42 = v44;
            v41 = v41 + 1;
        } while ((uint64_t)v16 != v41);
    continue_b24:
        v45 = (uint32_t)v15 + 1;
        v15 = v45;
    } while (v45 != *(uint32_u *)&local_e0[16]);
    return (uint64_t)v16;
}

void *sub_1451e9270(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return ((char *)(a1)) + ((v1 << 5) + (v1 << 1)) + 56;
}

void *sub_1451e9290(struct s_1451e9290_0 *a1)
{
    struct class_146696f80 *v1;
    uint64_t v2;
    struct s_1451e9570_0 *v3;
    void *v4;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = (struct class_146696f80 *)a1->f0x0_64;
    v2 = (uint64_t)v1->vt->vf16;
    if (v2 != (uint64_t)sub_144e62ef0) {
        v3 = (struct s_1451e9570_0 *)((fn_t)v2)(v1, sub_144e62ef0);
    } else {
        v3 = (struct s_1451e9570_0 *)sub_144e62f00(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16))));
    }
    if (v3 != NULL) {
        sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_28)), 0);
        if (*(uint64_u *)local_28 != 0) {
            sub_1451e9320(*(uint64_u *)&local_28[8], &local_30);
            v4 = (void *)sub_1451e9570(v3, local_30);
            return v4;
        }
    }
    return NULL;
}

void sub_1451e9320(uint64_t a1, void *a2)
{
    sub_144e3ba40(a1, a2); return;
}

uint64_t sub_1451e9330(struct class_146696f80 *a1, uint32_t a2, struct s_1451e9360_1 *a3, uint64_t a4)
{
    uint64_t v1, v2;

    v1 = a2;
    v2 = (uint64_t)a1->vt->vf43;
    if (v2 != (uint64_t)class_146696f80__vf43) {
        return ((fn_t)v2)(a1, a3, v1, a4);
    }
    return ((uint64_t)(class_146696f80__vf43(a1, a3, v1, a4)));
}

struct s_1451e9360_1 *class_146696f80__vf43(struct class_146696f80 *self, struct s_1451e9360_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1451e9360_33 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_40[8];
    uint8_t local_38[6];

    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(self->f0x8_64))) == a3) {
        v1 = (struct s_1451e9360_33 *)sub_1448e7080(((void *)(*(uint64_u *)(self->f0x3b30_64 + 16))));
        if (v1 == NULL) {
            *(uint128_u *)a2 = 0;
            a2->f0x10_32 = 0xffffffff;
        } else {
            sub_1451986d0(v1, ((struct s_1402c5990_0 *)(local_38)));
            v2 = v1->f0x10_32;
            sub_1451e9550(local_40, (v2 + (v2 == 0)) | ((uint64_t)(uint16_t)((uint16_t)a4 + *(uint16_u *)&local_38[4]) << 32) | 0xffff000000000000);
            self->vt->vf14(self, a2, local_40);
        }
    } else {
        v3 = (uint64_t)self->vt->vf55;
        if (v3 != (uint64_t)class_146699e40__vf55) {
            if (v3 != (uint64_t)sub_1451e95d0) {
                ((fn_t)v3)(self, a2, a3, a4);
            } else {
                sub_1451e95d0(self, a2, a3, a4);
            }
        } else {
            class_146699e40__vf55((struct class_146699e40 *)self, a2, a3, (uint16_t)a4);
        }
    }
    return a2;
}

struct s_1451e9480_1 *class_146699e40__vf55(struct class_146699e40 *self, struct s_1451e9480_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1451e9480_33 *v1;
    uint64_t v2, v4;
    uint16_t v3;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (struct s_1451e9480_33 *)sub_144e62f00(((void *)(*(uint64_u *)(self->f0x3b30_64 + 16))));
    if (v1 != NULL) {
        if (v1->f0x10_32 != 0) {
            v2 = sub_144e25cf0(v1, a3);
            if ((uint16_t)v2 != 0xffff) {
                v3 = (uint32_t)a4 + (uint32_t)sub_14002ca80(((struct s_14002cd70_38 *)(v1->f0x170_64)), ((struct s_14002ca80_1 *)(v1->f0x1a8_64)), (uint16_t)v2);
                sub_14032bdc0(v1->f0x10_32, ((struct s_1402c5990_0 *)(&local_30)), v3);
                sub_1451e9550(local_38, local_30);
                v4 = (uint64_t)self->vt->vf14;
                if (v4 != (uint64_t)sub_14032bdf0) {
                    ((fn_t)v4)(self, a2, local_38);
                    return a2;
                }
                sub_14032bdf0(((struct class_146696f80 *)(self)), a2, local_38);
                return a2;
            }
        }
    }
    *(uint128_u *)a2 = 0;
    a2->f0x10_32 = 0xffffffff;
    return a2;
}

void *sub_1451e9550(void *a1, uint64_t a2)
{
    sub_144ea3f00(a1, ((void *)(a2)));
    return a1;
}

void *sub_1451e9570(struct s_1451e9570_0 *a1, uint64_t a2)
{
    uint16_t v1;
    struct s_1451e9570_32 *v2;
    int16_t v3;
    void *v4, *v5;

    v1 = (uint16_t)sub_140193d70(a1, a2, 1);
    if (v1 == 0xffff) {
        return NULL;
    }
    v2 = (struct s_1451e9570_32 *)a1->f0x1a8_64;
    v3 = *(uint16_u *)(v2->f0x28_64 + ((uint32_t)((uint64_t)v1 * 5) << 4) + 72);
    if (v3 != -1) {
        v4 = (void *)v2->f0x40_64;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v4 + 8) + ((uint64_t)(uint32_t)v3 << 3));
            if (v5 != NULL) {
                return *(ptr_u *)v5;
            }
        }
    }
    return NULL;
}

struct s_14032bdf0_1 *sub_1451e95d0(struct class_146696f80 *a1, struct s_14032bdf0_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    struct s_14032bf50_1 *v5;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (void *)(uint64_t)a1->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + 240);
    if (v2 != (uint64_t)sub_144e05fe0) {
        v3 = ((fn_t)v2)(a1, a3);
        v1 = (void *)(uint64_t)a1->vt;
    } else {
        v3 = sub_144e05fe0(a1, a3);
    }
    v4 = *(uint64_u *)(((char *)(v1)) + 128);
    if (v4 != (uint64_t)sub_144e62ef0) {
        v5 = (struct s_14032bf50_1 *)((fn_t)v4)(a1);
    } else {
        v5 = (struct s_14032bf50_1 *)sub_144e62f00(((void *)(*(uint64_u *)(a1->f0x3b30_64 + 16))));
    }
    sub_14032bf50(((struct s_1402c5990_0 *)(&local_30)), v5, (uint32_t)v3, a4);
    sub_1451e9550(local_38, local_30);
    v6 = (uint64_t)a1->vt->vf14;
    if (v6 != (uint64_t)sub_14032bdf0) {
        ((fn_t)v6)(a1, a2, local_38);
    } else {
        sub_14032bdf0(a1, a2, local_38);
    }
    return a2;
}

uint64_t sub_1451e96b0(struct s_1451e96b0_0 *a1, struct s_1451e96b0_1 *a2, struct s_1451e96b0_2 *a3, uint128_t a4)
{
    uint16_t v1, v15;
    uint128_t v2, v7, v12, v13, v16, v17, v18, v23, v25, v27, v29, v36, v37;
    uint8_t v3, v9;
    struct s_1451e96b0_32 *v4;
    struct s_1451e96b0_33 *v5;
    uint32_t v6, v30;
    uint64_t v8, v11, v20, v21, v22, v31, v32, v33, v35;
    struct s_1451e96b0_35 *v10;
    float v14, v26, v28, v34;
    int32_t v19, v24;
    uint8_t local_198[32];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[24];
    uint8_t local_140[104];
    uint8_t local_d8[128];

    v1 = a1->f0x0_16;
    __unknown("unlifted vcvtph2ps",   v1,   &v2);
    v3 = !f32_unordered(as_f32((uint32_t)v2), 0.0f);
    if ((!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) & v3) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v4 = (struct s_1451e96b0_32 *)sub_1451e9290(a3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_1451e96b0_33 *)a3->f0x0_64;
    v6 = a3->f0x8_32;
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v7 = u128(0x3f80000000000000, 0x0);
    } else {
        v8 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 34)(v5, (uint32_t)v8, local_158);
        v7 = *(uint128_t *)local_158;
    }
    v9 = a1->f0x21_8;
    if (v9 != 1) {
        if (v9 != 0) {
            return v9;
        }
        v10 = (struct s_1451e96b0_35 *)sub_144e62f00(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
        *(uint128_t *)local_d8 = v7;
        *(uint128_t *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
        v11 = sub_1451e8ce0(a3);
        sub_14536c710(((void *)(*(uint64_u *)(v10->f0x1a8_64 + 64))), local_158, (uint16_t)v11, ((struct s_14032c940_3 *)(local_d8)));
        local_178 = *(uint128_t *)local_158;
        v12 = sub_144e27620(&local_178);
        __unknown("unlifted vcvtph2ps",   a1->f0xc_16,   &v13);
        if (as_f32((uint32_t)v13) > as_f32((uint32_t)v12)) {
            v14 = as_f32((uint32_t)v13);
            v4 = ((struct s_140b22650_33 *)(((char *)((void *)a1)) + 12));
        } else {
            v15 = a1->f0xe_16;
            __unknown("unlifted vcvtph2ps",   v15,   &v16);
            if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)v16))) {
                return v15;
            }
            v14 = as_f32((uint32_t)v16);
            v4 = ((struct s_140b22650_33 *)(((char *)((void *)a1)) + 14));
        }
        __unknown("unlifted vcvtps2ph",   3141.5928f,   &v17);
        __unknown("unlifted vcvtps2ph",   insert128(a4, as_u32(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v12) - v14, as_f32((uint32_t)a4), v14), -3.1415927f), 3.1415927f)), 0, 32),   &v18);
        a1->f0x2_16 = v17;
        *(uint16_u *)v4 = v18;
    } else {
        *(uint64_u *)&local_158[16] = v4->f0x10_64;
        *(uint128_t *)local_158 = *(uint128_t *)v4;
        v19 = v4->f0x78_32;
        *(uint32_u *)&local_140[96] = v19;
        if (v19 != 0) {
            v20 = 0;
            do {
                v21 = (uint64_t)v4 + 24 + v20;
                v22 = (uint64_t)local_140 + v20;
                *(uint32_u *)(v22 + 8) = *(uint32_u *)(v21 + 8);
                *(uint64_u *)v22 = *(uint64_u *)v21;
                v20 = v20 + 12;
            } while ((uint64_t)(((int64_t)v19 << 2) + ((int64_t)v19 << 3)) != v20);
        }
        *(uint32_u *)&local_140[100] = v4->f0x7c_32;
        sub_14536c440(((struct s_14536bbd0_35 *)(a1)), a3, ((struct s_1401a1530_0 *)(local_158)));
        v23 = *(uint128_t *)local_158;
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_158[16];
        v24 = *(uint32_u *)&local_140[96];
        *(uint128_t *)local_d8 = v23;
        *(uint32_u *)&local_d8[120] = v24;
        if (v24 != 0) {
            memcpy(&local_d8[24], local_140, (uint64_t)((int64_t)v24 * 12 - 12) / 12 * 12 + 12);
        }
        *(uint32_u *)&local_d8[124] = *(uint32_u *)&local_140[100];
        __unknown("unlifted vcvtph2ps mem=read",   a1,   &v25);
        *(uint128_t *)local_d8 = v25;
        local_168 = v7;
        sub_145066400(((struct s_1401a1530_0 *)(local_d8)), &local_168, 1);
        v26 = *(float_u *)&local_158[16];
        __unknown("unlifted vcvtps2ph",   f32_fma(as_f32((uint32_t)a4), *(float_u *)&local_d8[16] - v26, v26),   &v27);
        a1->f0xc_16 = v27;
        v28 = *(float_u *)&local_158[20];
        __unknown("unlifted vcvtps2ph",   f32_fma(as_f32((uint32_t)a4), *(float_u *)&local_d8[20] - v28, v28),   &v29);
        a1->f0xe_16 = v29;
        v30 = *(uint32_u *)&local_d8[120];
        if (v30 != 0) {
            v31 = 32;
            v32 = 0;
            do {
                v33 = (uint64_t)local_198 + v31;
                v34 = *(float_u *)(v33 + 64);
                v35 = v32 + 1;
                __unknown("unlifted vcvtps2ph",   f32_fma(as_f32((uint32_t)a4), *(float_u *)(v33 + 192) - v34, v34),   &v36);
                *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)v32 << 1) + 16) = v36;
                v31 = v31 + 12;
                v32 = v35;
            } while (v30 != v32);
        }
        __unknown("unlifted vcvtps2ph",   3141.5928f,   &v37);
        a1->f0x2_16 = v37;
        v4 = (struct s_1451e96b0_32 *)(uint64_t)v30;
    }
    return (uint64_t)v4;
}
