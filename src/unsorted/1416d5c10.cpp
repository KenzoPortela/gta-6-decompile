#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d5c10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008a30.h"
#include "unsorted/140040120.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/140092750.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025ea20.h"
#include "unsorted/14025ea80.h"
#include "unsorted/140299090.h"
#include "unsorted/1402c03c0.h"
#include "unsorted/14047e480.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140669c40.h"
#include "unsorted/140bf5ef0.h"
#include "unsorted/140c40630.h"
#include "unsorted/140c40660.h"
#include "unsorted/140fde7d0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1411174d0.h"
#include "unsorted/141117500.h"
#include "unsorted/1414d47c0.h"
#include "unsorted/1416d6920.h"
#include "unsorted/1416d6a40.h"
#include "unsorted/141a32c90.h"
#include "unsorted/141a33590.h"
#include "unsorted/141a335b0.h"
#include "unsorted/141b713d0.h"
#include "unsorted/1422b9c20.h"
#include "unsorted/14231e930.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/14503d800.h"
#include "unsorted/14530d380.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1457b7360.h"
#include "unsorted/1457b73a0.h"
#include "unsorted/145ea8ae0.h"

void sub_1416d5c10(struct s_1416d5c10_0 *a1, struct s_140598d50_0 *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v6;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[40];

    v1 = ((uint64_t)(((struct class_146528770 *)((struct class_146528770 *)a1))->sub_140593e30()));
    v2 = VCALL(a1, 64)(a1);
    v3 = VCALL(a1, 65)(a1);
    *(uint64_u *)&local_80[8] = 0;
    *(uint128_u *)&local_70[24] = 0;
    sub_1416d6010(((struct class_1461a0f90 *)(a1)), ((struct s_1416d6110_3 *)(local_70)));
    sub_1416d5d60(((struct class_1461a0f90 *)(a1)), ((struct s_14025ea20_1 *)(local_80)));
    local_88 = v_fmul32x4((uint128_t)*(uint64_u *)v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_1416d63c0(a2, ((struct s_140005030_32 *)(&local_88)), v2, v3, ((uint64_t)(local_80)), ((uint64_t)(local_70)));
    v4 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[32]));
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[24]));
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_80[8]));
    if (v6 != NULL) {
        sub_14503e5c0(v6); return;
    }
    return;
}

void class_1461a7660::sub_1416d5d30()
{
    sub_1416d5d40(((struct class_146528770 *)(this))); return;
}

float sub_1416d5d40(struct class_146528770 *a1)
{
    struct s_1416d5d40_32 *v1;

    v1 = (struct s_1416d5d40_32 *)((struct class_146528770 *)(a1))->sub_140593e30();
    return f32_min_x86(v1->f0x0_f32, v1->f0x4_f32) * 0.5f;
}

void sub_1416d5d60(struct s_1416d5d60_0 *a1, struct s_1416d5e30_3 *a2)
{
    struct s_1416d5d60_32 *v1;
    struct s_14066b190_0 *v2;
    uint8_t local_58[32];
    uint8_t local_38[16];
    uint64_t local_28;

    *(ptr_u *)local_58 = &local_28;
    *(ptr_u *)&local_58[8] = (void *)sub_1422ba6c0;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v1 = (struct s_1416d5d60_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        v2 = (struct s_14066b190_0 *)a1->f0x88_64;
        if ((uint8_t)sub_140299090(v2) != 0) {
            sub_140bf5ef0(local_38);
            v1 = (struct s_1416d5d60_32 *)sub_14066b190(v2, local_38);
            if (v1 != NULL) {
                sub_1416d5e30(((void *)(v1->f0x8_64)), ((struct class_146528770 *)(a1)), ((struct s_140007b80_0 *)(local_58)), a2);
                return;
            }
        }
        ((struct class_14658f5b0 *)((struct class_14658f5b0 *)local_38))->ctor();
        sub_1416d5e30(((void *)(*(uint64_u *)&local_38[8])), ((struct class_146528770 *)(a1)), ((struct s_140007b80_0 *)(local_58)), a2);
        sub_1416d60f0(((void *)(*(uint64_u *)&local_38[8])));
        return;
    }
    sub_1416d5e30(((void *)(v1->f0x8_64)), ((struct class_146528770 *)(a1)), ((struct s_140007b80_0 *)(local_58)), a2);
    return;
}

void sub_1416d5e30(void *a1, struct class_146528770 *a2, struct s_1422ba720_1 *a3, struct s_1416d5e30_3 *a4)
{
    struct s_14503e5c0_0 *v1;

    if (a1 != NULL) {
        sub_1416d5e70(a1, a2, a3, a4); return;
    }
    a4->f0x0_32 = 0xffffffff;
    v1 = (struct s_14503e5c0_0 *)a4->f0x8_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    a4->f0x8_64 = 0;
    return;
}

void sub_1416d5e70(void *a1, struct class_146528770 *a2, struct s_1422ba720_1 *a3, struct s_1416d5f60_1 *a4)
{
    uint8_t v1;

    v1 = (uint8_t)VCALL(a1, 5)(a1);
    if (v1 == 1) {
        sub_1416d5f60(((struct s_14006e3c0_1 *)(sub_1416d5f10(a1))), a4); return;
    }
    if (v1 == 2) {
        sub_1457b73a0(((struct s_1416d7a00_0 *)(sub_1457b7360(a1))), a2, a4); return;
    }
    if (v1 != 3) {
        return;
    }
    sub_1422ba720(((struct s_14002b5a0_0 *)(sub_1422ba6e0(a1))), a3, a4); return;
}

void *sub_1416d5f10(void *a1)
{
    uint8_t local_14[4];

    sub_1416d5f50(local_14);
    return (uint8_t)VCALL(a1, 0)(a1, local_14)   != 0 ? a1 : NULL;
}

void sub_1416d5f50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c716f8;
    return;
}

void sub_1416d5f60(struct s_1416d5f60_0 *a1, struct s_1416d5f60_1 *a2)
{
    float v1;
    struct s_14231ea30_0 *v2;
    uint32_t v3;
    struct s_14503e5c0_0 *v4;
    uint32_t local_2c;

    if (a1 != NULL) {
        v1 = (float)(int32_t)(int8_t)a1->f0xc_8;
        sub_144ec8b40();
        v2 = (struct s_14231ea30_0 *)sub_14047e780();
        sub_1416d5ff0(v2, &local_2c, a1->f0x8_32, (uint8_t)f32_to_i32_trunc(v1 * 2.55f));
        v3 = local_2c;
        a2->f0x0_32 = ((uint32_t)(uint8_t)v3 << 16) | ((v3 & 0xff00ff00) | ((v3 >> 16) & 0xff));
        v4 = (struct s_14503e5c0_0 *)a2->f0x8_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
        a2->f0x8_64 = 0;
    }
    return;
}

void sub_1416d5ff0(struct s_14231ea30_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    *(uint32_u *)a2 = 0xffffffff;
    sub_14231ea30(a1, a3, a4, a2); return;
}

void sub_1416d6010(struct s_1416d6010_0 *a1, struct s_1416d6110_3 *a2)
{
    struct s_1416d6110_0 *v1;
    struct s_14066b190_0 *v2;
    uint8_t local_68[32];
    uint64_t local_48;
    uint8_t local_40[16];

    *(ptr_u *)local_68 = &local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_1422ba6c0;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    local_48 = (uint64_t)a1;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v1 = (struct s_1416d6110_0 *)a1->f0x168_64;
    if (v1 == NULL) {
        v2 = (struct s_14066b190_0 *)a1->f0x88_64;
        if ((uint8_t)sub_140299090(v2) != 0) {
            sub_1416d60e0(local_40);
            v1 = (struct s_1416d6110_0 *)sub_14066b190(v2, local_40);
            if (v1 != NULL) {
                sub_1416d6110(v1, ((struct class_146528770 *)(a1)), ((struct s_140007b80_0 *)(local_68)), a2);
                return;
            }
        }
        ((struct class_14658f830 *)((struct class_14658f830 *)local_40))->ctor();
        sub_1416d6110(((struct s_1416d6110_0 *)(local_40)), ((struct class_146528770 *)(a1)), ((struct s_140007b80_0 *)(local_68)), a2);
        sub_1416d60f0(((void *)(*(uint64_u *)&local_40[8])));
        return;
    }
    sub_1416d6110(v1, ((struct class_146528770 *)(a1)), ((struct s_140007b80_0 *)(local_68)), a2);
    return;
}

void sub_1416d60e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c72060;
    return;
}

void sub_1416d60f0(void *a1)
{
    if (a1 != NULL) {
        VCALL(a1, 4)(a1, 1); return;
    }
    return;
}

void sub_1416d6110(struct s_1416d6110_0 *a1, struct class_146528770 *a2, struct s_1422ba720_1 *a3, struct s_1416d6110_3 *a4)
{
    void *v1;
    struct s_14503e5b0_0 *v2, *v4;
    bool v3;
    uint8_t local_40[16];
    uint8_t local_30[16];

    a4->f0x4_32 = 0x3d4ccccd;
    a4->f0x0_32 = (uint32_t)sub_145389d90(a1->f0x10_32);
    a4->f0xc_32 = a1->f0x14_32;
    a4->f0x8_32 = (uint32_t)sub_1410db7f0(a1);
    *(uint64_u *)&local_40[8] = 0;
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        ((struct class_14658f5b0 *)((struct class_14658f5b0 *)local_30))->ctor();
        sub_1416d5e30(((void *)(*(uint64_u *)&local_30[8])), a2, a3, ((struct s_14025ea20_1 *)(local_40)));
        sub_1416d60f0(((void *)(*(uint64_u *)&local_30[8])));
    } else {
        sub_1416d5e70(v1, a2, a3, ((struct s_14025ea20_1 *)(local_40)));
    }
    a4->f0x10_32 = *(uint32_u *)local_40;
    v2 = ((struct class_146568df0 *)(*(ptr_u *)&local_40[8]));
    v3 = v2 != NULL;
    if (v3) {
        sub_14503e5b0(v2);
    }
    v4 = (struct s_14503e5b0_0 *)a4->f0x18_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    a4->f0x18_64 = (uint64_t)v2;
    if (v3) {
        sub_14503e5c0(v2);
    }
    return;
}

void class_1461a0f90::vf63(struct s_14052fd40_0 *a2)
{
    uint64_t v1;
    float v2;
    uint128_t v3, v8;
    uint32_t v4, v5, v6, v7;
    struct s_14503e5c0_0 *v9;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5c0_0 *v11;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[40];

    *(uint64_u *)&local_88[8] = 0;
    *(uint128_u *)&local_60[24] = 0;
    sub_1416d6010(this, ((struct s_1416d6110_3 *)(local_60)));
    sub_1416d5d60(this, ((struct s_14025ea20_1 *)(local_88)));
    v1 = ((uint64_t)(((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30()));
    v2 = f32_round_floor(*(float_u *)local_60 * 0.025f);
    sub_1416d6340(((struct s_140040120_33 *)(this->f0x88_64)), ((void *)(this->f0x178_64)), local_70);
    v3 = *(uint64_u *)v1;
    v4 = *(uint32_u *)&local_70[12];
    v5 = *(uint32_u *)&local_70[8];
    v6 = *(uint32_u *)local_70;
    v7 = *(uint32_u *)&local_70[4];
    *(float_u *)local_78 = v2;
    *(float_u *)&local_78[4] = v2;
    v8 = (uint128_t)as_u32(v2 + v2);
    local_90 = v_fsub32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
    sub_141a32c90(a2, ((struct s_140008a30_3 *)(local_78)), ((struct s_140008a30_3 *)(&local_90)), ((struct s_14025ea20_1 *)(local_88)), ((uint64_t)(local_60)), v6, v7, v5, v4);
    v9 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[32]));
    if (v9 != NULL) {
        sub_14503e5c0(v9);
    }
    v10 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[24]));
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    v11 = ((struct class_146568df0 *)(*(ptr_u *)&local_88[8]));
    if (v11 != NULL) {
        sub_14503e5c0(v11); return;
    }
    return;
}

void sub_1416d6340(struct s_14066b190_0 *a1, void *a2, void *a3)
{
    uint8_t local_1c[4];

    *(uint128_u *)a3 = 0;
    if (a2 == NULL) {
        if ((uint8_t)sub_140299090(a1) == 0) {
            return;
        }
        sub_1416d63a0(local_1c);
        a2 = (void *)sub_14066b190(a1, local_1c);
        if (a2 == NULL) {
            return;
        }
    }
    *(uint128_u *)a3 = *(uint128_u *)(((char *)(a2)) + 8);
    return;
}

void sub_1416d63a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71e00;
    return;
}

void sub_1416d63b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71a50;
    return;
}

uint64_t sub_1416d63c0(struct s_140598d50_0 *a1, struct s_1416d63c0_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1416d63c0_32 *v1;
    struct s_1416d63c0_33 *v2;
    uint64_t v3, v4, v5, v16, v18, v20, v28, v30, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v61,
        v63;
    uint8_t v6;
    uint128_t v7, v8, v9, v10, v22, v24, v31, v34, v35, v36, v37, v39, v43, v46, v47;
    void *v11, *v15, *v55, *v60, *v62;
    float v12, v13, v21, v23, v25, v26, v27, v32, v33, v38, v41, v42, v44, v45;
    struct class_14663ef50 *v14;
    struct s_14503e5b0_0 *v17;
    struct s_14503e5b0_0 *v19;
    struct s_14503e5b0_0 *v29;
    uint32_t v40;
    struct s_1416d63c0_34 *v48;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;

    v1 = (struct s_1416d63c0_32 *)a5;
    v2 = (struct s_1416d63c0_33 *)a6;
    v3 = sub_141a33590(v1->f0x0_32, ((struct class_14663f008 *)(v1->f0x8_64)));
    v4 = sub_141a335b0(v2);
    v5 = sub_14530d6f0(a1);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = (uint8_t)v3 | (uint8_t)v4;
    v5 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | v6;
    if (v6 == 0) {
        return v5;
    }
    if (!(as_f32((uint32_t)a3) > 0.0f) || !(as_f32((uint32_t)a4) > 0.0f)) {
        return v5;
    }
    v7 = sub_145389d90(a2->f0x4_32);
    v8 = sub_145389d90(a2->f0x0_32);
    v9 = sub_145389d90(a3);
    v10 = sub_145389d90(a4);
    v11 = *(ptr_u *)&g_14abcc310;
    v12 = *(float_u *)&g_1474f94bc;
    v13 = *(float_u *)&g_1474f94b8;
    v14 = (struct class_14663ef50 *)VCALL(v11, 10)(v11, 128, 0);
    if (v14 != NULL) {
        v15 = ((char *)((void *)v14)) + 104;
        v14->f0x8_32 = 1;
        v14->f0x10_32 = 0;
        *(v256_u *)&v14->f0x18_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v14)) + 40) = v256(0, 0, 0, 0);
        v14->f0x48_64 = (uint64_t)v15;
        v14->f0x60_32 = 0;
        *(uint128_u *)(((char *)((void *)v14)) + 80) = 0;
        v14->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
        *(uint128_u *)v15 = 0;
        v14->f0x78_64 = 0;
    }
    if ((uint8_t)v4 != 0) {
        sub_1416d6920(((struct s_1401ca7b0_38 *)(((char *)((void *)v14)) + 48)), ((uint64_t)(((char *)((void *)v14)) + 48)), v14->f0x38_64 + 1);
        v16 = v14->f0x30_64 + v14->f0x38_64 * 40;
        *(uint32_u *)(v16 - 24) = v2->f0x10_32;
        *(uint128_u *)(v16 - 40) = *(uint128_u *)v2;
        v17 = (struct s_14503e5b0_0 *)v2->f0x18_64;
        if (v17 != NULL) {
            sub_14503e5b0(v17);
            v18 = v2->f0x18_64;
        } else {
            v18 = 0;
        }
        *(uint64_u *)(v16 - 16) = v18;
        v19 = (struct s_14503e5b0_0 *)v2->f0x20_64;
        if (v19 != NULL) {
            sub_14503e5b0(v19);
            v20 = v2->f0x20_64;
        } else {
            v20 = 0;
        }
        *(uint64_u *)(v16 - 8) = v20;
    }
    v21 = v12 * as_f32((uint32_t)v9);
    v22 = insert128(v9, as_u32(as_f32((uint32_t)v9) + as_f32((uint32_t)v8)), 0, 32);
    v23 = as_f32((uint32_t)v10) + as_f32((uint32_t)v7);
    v24 = insert128(v10, as_u32(v23), 0, 32);
    v25 = v12 * as_f32((uint32_t)v10);
    v26 = v13 * as_f32((uint32_t)v9);
    v27 = v13 * as_f32((uint32_t)v10);
    local_ec = as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)v9));
    local_e8 = as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v10));
    if ((uint8_t)v3 != 0) {
        sub_14025ea80(((struct s_1401ca7b0_38 *)(((char *)((void *)v14)) + 24)), ((uint64_t)(((char *)((void *)v14)) + 24)), v14->f0x20_64 + 1);
        v28 = v14->f0x18_64 + (v14->f0x20_64 << 4);
        *(uint32_u *)(v28 - 16) = v1->f0x0_32;
        v29 = (struct s_14503e5b0_0 *)v1->f0x8_64;
        if (v29 != NULL) {
            sub_14503e5b0(v29);
            v30 = v1->f0x8_64;
        } else {
            v30 = 0;
        }
        *(uint64_u *)(v28 - 8) = v30;
    }
    sub_14059a140(v14, (uint8_t)v3, (uint8_t)v4);
    sub_14059adf0(v14, v22, v7);
    v31 = (uint128_t)as_u32(v27 + as_f32((uint32_t)v7));
    v32 = v25 + as_f32((uint32_t)v7);
    v33 = v21 + as_f32((uint32_t)v8);
    local_f0 = as_u32(v33);
    sub_1416d6a40(v14, v22, v31, v33, v32);
    local_f4 = as_u32(v27);
    v34 = (uint128_t)as_u32(v26 + as_f32((uint32_t)v8));
    sub_1416d6a40(v14, v34, v24, v8, v23);
    v35 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v21), 0, 32);
    v36 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v26), 0, 32);
    sub_1416d6a40(v14, v36, v24, v35, v32);
    v37 = local_ec;
    sub_1416d6a40(v14, v37, v31, v37, (uint32_t)v7);
    v38 = as_f32((uint32_t)v7) - v25;
    v39 = insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32(local_f4)), 0, 32);
    sub_1416d6a40(v14, v37, v39, v35, v38);
    v40 = local_e8;
    sub_1416d6a40(v14, v36, v40, v8, v40);
    sub_1416d6a40(v14, v34, v40, local_f0, v38);
    sub_1416d6a40(v14, v22, v39, v22, (uint32_t)v7);
    v41 = v14->f0x54_f32;
    v42 = v14->f0x5c_f32;
    if (v42 != v41) {
        v43 = v14->f0x58_32;
        sub_140598eb0(v14, v41, v43);
    } else {
        v44 = v14->f0x58_f32;
        v45 = v14->f0x60_f32;
        if (f32_lessgreater(v45, v44)) {
            v46 = (uint128_t)as_u32(v44);
            sub_140598eb0(v14, v41, v46);
        } else if (f32_unordered(v45, v44)) {
            v47 = (uint128_t)as_u32(v44);
            sub_140598eb0(v14, v41, v47);
        }
    }
    sub_140092750(&local_e0, v14->f0x48_64);
    v48 = (struct s_1416d63c0_34 *)local_e0;
    v49 = v48->f0x8_64;
    v50 = v48->f0x10_64;
    v51 = v49 + 1;
    if (v49 == -1) {
        if (v50 >> 1 > v51) {
            sub_145ea8ae0(v48, v51);
        }
    } else if (v50 < v51) {
        v52 = (v51 >> 2) + v51;
        if (v50 != v52) {
            if (v52 == 0) {
                v53 = v48->f0x0_64;
                if (v53 == 0) {
                    v54 = 0;
                    v48->f0x10_64 = v54;
                } else {
                    v55 = *(ptr_u *)&g_14abcc310;
                    VCALL(v55, 12)(v55, v53);
                    v56 = 0;
                    v57 = 0;
                    v48->f0x0_64 = v56;
                    v48->f0x10_64 = v57;
                }
            } else {
                v58 = v48->f0x0_64;
                v59 = (v52 + 3) & 0xfffffffffffffffc;
                if (v58 == 0) {
                    v60 = *(ptr_u *)&g_14abcc310;
                    local_e4 = 2;
                    v61 = VCALL(v60, 10)(v60, v59, &local_e4);
                    v48->f0x0_64 = v61;
                    v48->f0x10_64 = v59;
                } else {
                    v62 = *(ptr_u *)&g_14abcc310;
                    v63 = VCALL(v62, 11)(v62, v58, v59);
                    v48->f0x0_64 = v63;
                    v48->f0x10_64 = v59;
                }
            }
        }
    }
    v48->f0x8_64 = v51;
    *(uint8_t *)(v48->f0x0_64 + v51 - 1) = 6;
    v14->f0x10_32 = 5;
    v5 = sub_140598d50(a1, v14);
    return v5;
}
