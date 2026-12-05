#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e55a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1424e5520.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bcfbb0.h"

float sub_1424e55a0(struct s_1424e55a0_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27;
    struct s_1424e55a0_34 *v2, *v3;
    uint32_t v12, v28;
    void *v13, *v14, *v15;
    bool v26;

    v1 = as_f32(a5);
    if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v2 = (struct s_1424e55a0_34 *)a1->f0x8_64;
    v3 = v2 != NULL ? v2 : (struct s_1424e55a0_34 *)&g_1492e3330;
    v4 = v3->f0x5c_f32;
    v5 = v3->f0x50_f32;
    v6 = a3 * 9.549296f;
    v7 = f32_fma(9.549296f, a4, -v6);
    v8 = a1->f0x78_f32;
    v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5))) * v7;
    v10 = v1 * 9.549296f * v8 / a1->f0x84_f32;
    v11 = as_f32(as_u32(a2) ^ 0x80000000);
    if (!(a2 >= v11)) {
        v12 = a1->f0xe4_32;
        if (v12 != -1) {
            v13 = (void *)a1->f0x28_64;
            v14 = ((char *)(v13)) + ((uint64_t)v12 << 2);
            goto L_b5;
        }
    }
    v15 = (void *)a1->f0x28_64;
    v14 = ((char *)(v15)) + ((uint64_t)a1->f0xe8_32 << 2);
    v13 = ((char *)(v15)) + ((uint64_t)(a1->f0xd4_32 - 1) << 2);
L_b5:
    v16 = f32_fma(-f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))), v7, v9), f32_max_x86(v11, a2), v9 + v6);
    v17 = *(float_u *)v14;
    v18 = *(float_u *)v13;
    v19 = f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17);
    if (!(f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) > 0.1f)) {
        v20 = v19;
    } else {
        v21 = v16 / v10;
        v20 = f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21);
    }
    if (v18 != v17 && a2 != 0.0f && a1->f0x58_f32 > 0.0f) {
        v22 = (v20 - v19) / (f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) - v19);
        v23 = as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22)));
    } else {
        v23 = 0.0f;
    }
    v24 = a1->f0xc8_f32;
    v25 = *(float_u *)&g_14abbef4c;
    if (!(v23 > v24)) {
        if (!(v24 > v23)) goto L_b19;
        v24 = v24 - v25;
        v26 = !(v23 > v24);
    } else {
        v24 = v24 + v25;
        v26 = !(v24 > v23);
    }
    a1->f0xc8_f32 = v24;
    if (!v26) {
        a1->f0xc8_f32 = v23;
        v24 = v23;
    }
L_b19:
    v27 = f32_fma(v24, v18 - v17, v17) * v8;
    a1->f0x84_f32 = v27;
    v28 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v27 >= 0.0f) << 2) + 228);
    a1->f0xc4_32 = v28;
    a1->f0xcc_32 = v28;
    a1->f0x60_32 = 0x3f800000;
    a1->f0xb8_f32 = v16;
    a1->f0xbc_f32 = v16;
    return v27;
}
