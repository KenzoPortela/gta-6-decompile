#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a22c0.h"
#include "unsorted/140253860.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e97680.h"
#include "unsorted/144f86e10.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/145109ec0.h"

__regs_t sub_1455a22c0(uint32_t a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v8, v9, v10, v12, v14, v21, v24, v25, v27;
    struct s_1455a22c0_32 *v3;
    struct s_1455a22c0_33 *v4, *v5;
    struct s_1455a22c0_34 *v6;
    uint32_t v7, v20, v22, v26, v28, v30, v31, v32, v33, v34;
    void *v11, *v29;
    float v13, v15, v18, v19;
    bool v16, v17;
    struct s_144dd3550_0 *v23;
    uint8_t local_c0[24];
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = *(uint64_u *)&g_14a9f3f20;
    v2 = a1;
    v3 = *(ptr_u *)(v1 + (v2 << 3));
    if (v3 == NULL) {
        return __regs(  v1,   xmm0);
    }
    if (v3->f0x20_64 == 0) {
        return __regs(  v1,   xmm0);
    }
    local_98 = *(uint128_t *)&g_14a9f4920;
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144e97680)(v3->f0x64_32, v3->f0x68_64, &local_98,   &xmm0);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    v4 = (struct s_1455a22c0_33 *)v3->f0x20_64;
    if (v4 == NULL) {
        v5 = NULL;
        v6 = NULL;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144dd3330)(v4->f0x30_32, local_c0,   &xmm0);
        v5 = (struct s_1455a22c0_33 *)v3->f0x20_64;
        if (*(uint32_u *)local_c0 + 2 > 2) {
            if (v5 == NULL) {
                v7 = 0xffffffff;
            } else {
                sub_144dd3330(v5->f0x30_32, &local_9c);
                v7 = local_9c;
            }
            v6 = (struct s_1455a22c0_34 *)((void * (*)(FD_ANYARGS))sub_144dd3550)(sub_144ddb100(0), v7, 48,   &xmm0);
            v5 = (struct s_1455a22c0_33 *)v3->f0x20_64;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        } else {
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
            v6 = NULL;
        }
    }
    *(uint32_u *)&local_c0[4] = 0xffffffff;
    *(uint64_u *)&local_c0[16] = 0xffffffff;
    v8 = 0;
    v9 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v11 = (void *)&g_14a9f42f0;
    v12 = 0xffffffff;
    v13 = 1.0f;
    do {
        v14 = (uint32_t)v8;
        v1 = *(int32_u *)(g_14676e288 + (v14 << 2)) + (uint64_t)g_14676e288;
        switch (v14) {
        case 0:
            v15 = v5->f0x84_f32;
            v16 = !f32_lessgreater(v15, 0.0f);
            v17 = f32_unordered(v15, 0.0f);
            xmm0 = (uint128_t)as_u32(v15);
            v18 = v13;
            goto L_b28;
        case 1:
            if (v6 == NULL) goto continue_b30;
            v1 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(v6->f0x38_32,   &xmm0);
            if ((uint32_t)v1 == 0) {
                v9 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                goto continue_b30;
            }
            sub_144dd3330(v6->f0x38_32, local_c0);
            *(uint64_u *)&local_c0[16] = *(uint32_u *)local_c0;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
            goto L_b40;
        case 2:
            if (v6 == NULL) goto continue_b30;
            v1 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(v6->f0x3c_32,   &xmm0);
            if ((uint32_t)v1 == 0) {
                v18 = v6->f0x40_f32;
                v16 = !f32_lessgreater(v18, 1.0f);
                v17 = f32_unordered(v18, 1.0f);
                v9 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                goto L_b28;
            }
            sub_144dd3330(v6->f0x3c_32, local_c0);
            v19 = v6->f0x40_f32;
            v12 = *(uint32_u *)local_c0;
            if (v19 != 1.0f) {
                v13 = v19;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                goto L_b40;
            }
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
            goto L_b40;
        case 3:
            if (v6 == NULL) goto continue_b30;
            v20 = v6->f0x4_32 & 3;
            if (v20 != 1) {
                v1 = v20;
                goto continue_b30;
            }
            v1 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(v6->f0x14_32,   &xmm0);
            if ((uint32_t)v1 == 0) {
                v9 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                goto continue_b30;
            }
            sub_144dd3330(v6->f0x14_32, local_c0);
            *(uint32_u *)&local_c0[4] = *(uint32_u *)local_c0;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
            goto L_b40;
        case 4:
            if (v5->f0x88_32 > 0x4e1f) goto continue_b30;
            goto L_b40;
        case 5:
            v21 = v5->f0x8c_32;
            goto L_b33;
        case 6:
            xmm0 = v5->f0x70_32;
            break;
        case 7:
            xmm0 = v5->f0x9c_32;
            break;
        case 8:
            v21 = v5->f0xa4_32;
            goto L_b33;
        case 9:
            if (v5->f0xa8_8 == 0) goto continue_b30;
            goto L_b40;
        default:
            __indirect_jump(__undef64(),   v1,   v9,   v10,   g_14676e288,   v5,   v2,   v6,   r10,   r11,   v11,   v3,   v12,   v8);
        }
        v16 = !f32_lessgreater(as_f32((uint32_t)xmm0), 1.0f);
        v17 = f32_unordered(as_f32((uint32_t)xmm0), 1.0f);
        v18 = v13;
        goto L_b28;
    L_b33:
        v1 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(v21,   &xmm0);
        if ((uint32_t)v1 == 0) {
            v9 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
            goto continue_b30;
        }
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
        goto L_b40;
    L_b28:
        if (v16 && !v17) goto continue_b30;
        v13 = v18;
    L_b40:
        xmm0 = ((float (*)(FD_ANYARGS))sub_1450c6c60)(v3->f0x64_32, v3->f0x68_64,   &v1);
        if (*(uint32_u *)v11 != -1) {
            if (!(*(float_u *)(v11 - 20) > as_f32((uint32_t)xmm0))) {
                v9 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                goto continue_b30;
            }
        }
        v22 = *(uint64_u *)&local_c0[16];
        *(uint32_u *)v11 = a1;
        *(uint32_u *)(v11 - 20) = xmm0;
        *(ptr_u *)(v11 - 160) = v3;
        if (v22 + 2 > 2) {
            v23 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            v24 = sub_144dd3550(v23, *(uint64_u *)&local_c0[16], 176);
        } else {
            v24 = 0;
        }
        *(uint64_u *)(v11 - 152) = v24;
        if ((uint32_t)(v12 + 2) > 2) {
            v25 = sub_144dd3550(sub_144ddb100(0), (uint32_t)v12, 173);
        } else {
            v25 = 0;
        }
        v26 = *(uint32_u *)&local_c0[4];
        *(uint64_u *)(v11 - 144) = v25;
        *(ptr_u *)&local_c0[8] = v11 - 136;
        *(uint32_u *)(v11 - 4) = v26;
        *(float_u *)(v11 - 16) = v13;
        sub_144dd3330(v5->f0x8c_32, &local_a0);
        sub_144f86e10(*(uint64_u *)&local_c0[8], local_a0);
        v27 = v5->f0xa4_32;
        *(ptr_u *)&local_c0[8] = v11 - 80;
        sub_144dd3330(v27, &local_a4);
        sub_144f86e10(*(uint64_u *)&local_c0[8], local_a4);
        *(uint32_u *)(v11 - 12) = v5->f0x70_32;
        v28 = v5->f0x9c_32;
        *(uint32_u *)(v11 - 8) = v28;
        v29 = v11 - 24;
        v30 = *(uint32_u *)v29;
        v31 = (v30 & 0xfffffffd) + ((uint64_t)((uint32_t)v5->f0xa8_8 & 1) << 1);
        *(uint32_u *)v29 = v31;
        v32 = (((uint8_t)(v5->f0xa8_8 << 1) ^ v30) & 8) ^ v31;
        *(uint32_u *)v29 = v32;
        v33 = (((uint8_t)(v5->f0xa8_8 << 1) ^ v30) & 4) ^ v32;
        *(uint32_u *)v29 = v33;
        v34 = ((((uint32_t)v5->f0xa8_8 >> 3) ^ v30) & 1) ^ v33;
        *(uint32_u *)v29 = v34;
        v9 = v33;
        v10 = v34;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
        xmm0 = v28;
        v1 = v30;
    continue_b30:
        v8 = v8 + 1;
        v11 = v11 + 168;
    } while (v8 != 10);
    return __regs(  v1,   xmm0);
}
