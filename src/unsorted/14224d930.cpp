#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14224d930.h"
#include "unsorted/140309520.h"
#include "unsorted/140435530.h"
#include "unsorted/14176b020.h"
#include "unsorted/141831030.h"
#include "unsorted/14194c230.h"
#include "unsorted/1419d4910.h"
#include "unsorted/14224cf00.h"
#include "unsorted/14224d8c0.h"
#include "unsorted/142a47020.h"
#include "unsorted/1458574e0.h"

int8_t class_14619a240__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224dc30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146199ec0__vf0(((uint64_t)((struct class_146199ec0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619a240__vf1(uint64_t a1, void *a2)
{
    sub_14224dc30(a2);
    return a2;
}

void *class_14619a240::vf2(void *a2)
{
    class_146199ec0__vf1(((uint64_t)((struct class_146199ec0 *)__noarg)), a2);
    return a2;
}

int8_t class_14619a240::vf17()
{
    uint64_t v1;
    float v2, v5;
    uint8_t v3, v4;

    v1 = ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->vf17();
    v2 = this->f0x24_f32;
    if (!(v2 >= 0.0f) || !(1.0f >= v2)) {
        v3 = 0;
    } else {
        v3 = v2 > this->f0x20_f32;
    }
    if ((uint8_t)v1 == 0) {
        v4 = 0;
    } else {
        v5 = this->f0x20_f32;
        v4 = v3 & ((uint8_t)(v_fcmp_ole32x4((uint128_t)as_u32(v5), 0x3f800000) & v_fcmp_olt32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v2))) & (v5 >= 0.0f));
    }
    return v4;
}

void sub_14224da30(struct s_14224da30_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t r12;
    uint32_t v1, v2, v4, v5, v11, v13;
    uint8_t v3, v6, v7, v15, v26, v27, v31;
    uint64_t v8, v16, v17, v21;
    struct s_14224da30_32 *v9;
    float v10, v14, v19, v20, v28, v29;
    bool v12, v24;
    int32_t v18;
    uint16_t v22, v30;
    int16_t v23, v25;
    void *v32, *v33;
    uint8_t local_88[32];
    uint8_t local_68[8];

    *(uint64_u *)local_68 = 4;
    VCALL(a1, 27)(a1, a2, local_68);
    v1 = *(uint32_u *)&local_68[4];
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab73138;
    v3 = a1->f0x1c_8;
    v4 = a5;
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | (a1->f0x1e_8 ^ 1);
    v6 = a4 ^ a1->f0x1d_8;
    v7 = (uint32_t)1 << (v3 & 0x1f);
    v8 = 0;
    do {
        v9 = ((struct s_14194c230_32 *)(*(ptr_u *)(local_88 + v8 + 40)));
        if (v4 == 0) {
            r12 = v5;
        } else {
            if (v4 == 3) {
                v10 = a1->f0x24_f32;
                v11 = a1->f0x18_32;
                v12 = (int16_t)v11 < 1;
                v13 = v12 ? 0 : v11;
                if (v12) goto L_b20;
                v14 = *(float_u *)(((char *)((void *)v9)) + ((uint64_t)v3 << 2) + 60);
                v15 = v9->f0x65_8;
                v16 = (r12 & 0xffffffffffffff00) | v15;
                if ((v15 & v7) == 0) {
                    v17 = v13;
                    goto L_b16;
                }
                v18 = (int16_t)v13;
                v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v10), (uint128_t)as_u32(v14), insert128(0x3f800000, as_u32(1.0f - v14), 0, 32)));
                v20 = (float)v18;
                v21 = (uint32_t)v18;
                v22 = f32_to_i32_trunc(v19 * v20);
                v17 = (uint16_t)v21 < v22 ? 0 : (uint32_t)((v21 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v21 - v22));
                goto L_b16;
            }
            r12 = 0;
        }
        if ((v6 & 1) == 0) {
            v23 = a1->f0x1a_16;
            if (v23 < 0) goto continue_b18;
            v24 = v23 == 0;
            v10 = a1->f0x20_f32;
            v17 = (uint16_t)v23;
        } else {
            v25 = a1->f0x18_16;
            if (v25 < 0) goto continue_b18;
            v24 = v25 == 0;
            v10 = a1->f0x24_f32;
            v17 = (uint16_t)v25;
        }
        v26 = (uint8_t)r12 | v24;
        if ((v26 & 1) == 0) {
            v14 = *(float_u *)(((char *)((void *)v9)) + ((uint64_t)v3 << 2) + 60);
            v27 = v9->f0x65_8;
            v16 = (r12 & 0xffffffffffffff00) | v27;
            if ((v27 & v7) != 0) {
                v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v10), (uint128_t)as_u32(v14), insert128(0x3f800000, as_u32(1.0f - v14), 0, 32)));
                v29 = (float)(int32_t)(int16_t)v17;
                v30 = f32_to_i32_trunc(v28 * v29);
                v17 = (uint16_t)v17 < v30 ? 0 : (uint32_t)((v17 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v17 - v30));
            }
        L_b16:
            v31 = (uint8_t)v16 | v7;
            v32 = ((char *)((void *)v9)) + ((uint64_t)v3 << 2);
            *(uint32_u *)v32 = v2 + (v2 == 0);
            v9->f0x65_8 = v31;
            *(uint16_u *)(((char *)((void *)v9)) + ((uint64_t)v3 << 1) + 80) = v17;
            *(float_u *)(((char *)(v32)) + 20) = v14;
            *(float_u *)(((char *)(v32)) + 40) = v10;
            r12 = (v16 & 0xffffffffffffff00) | v31;
            v9->f0x60_32 = v9->f0x60_32 + 1;
            goto continue_b18;
        }
        r12 = (r12 & 0xffffffffffffff00) | v26;
    L_b20:
        v33 = ((char *)((void *)v9)) + ((uint64_t)v3 << 2);
        *(float_u *)(((char *)(v33)) + 20) = v10;
        *(float_u *)(((char *)(v33)) + 40) = v10;
        *(float_u *)(((char *)(v33)) + 60) = v10;
        *(uint32_u *)v33 = 0;
        v9->f0x65_8 = v9->f0x65_8 & ~v7;
        v9->f0x60_32 = v9->f0x60_32 + 1;
    continue_b18:
        v8 = v8 + 8;
    } while ((uint64_t)v1 << 3 != v8);
    return;
}

void class_146199ec0__vf26(uint64_t a1, struct s_142a47430_0 *a2)
{
    sub_1458574e0(a2);
    sub_142a47430(a2); return;
}

void *class_146199ec0__vf1(uint64_t a1, void *a2)
{
    sub_14224dc20(a2);
    return a2;
}

void sub_14224dc20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b898;
    return;
}

void sub_14224dc30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684bb40;
    return;
}

int8_t class_146199ec0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224dc20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196a10__vf0(((uint64_t)((struct class_146196a10 *)__noarg)), &local_18);
    }
    return v3;
}
