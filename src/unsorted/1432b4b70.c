#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432b4b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140037a50.h"
#include "unsorted/140038430.h"
#include "unsorted/140056cb0.h"
#include "unsorted/1404dafd0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/145178b90.h"
#include "unsorted/14517acc0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1432b4b70(uint32_t a1)
{
    uint64_t v1, v2, v13, v16, v24, v25, v26;
    struct s_1432b4b70_33 *v3;
    uint8_t v4, v7, v8, v9;
    void *v5, *v28;
    struct s_1432b4b70_34 *v6;
    uint128_t v10, v12, v15, v17, v18, v19, v20, v21, v22, v23;
    struct s_1432b4b70_36 *v11;
    struct s_1432b4b70_37 *v14, *v27;
    uint32_t local_3c;

    v1 = a1;
    v2 = v1 * 192 + ((int64_t)*(int32_u *)&g_14a210d14 * 67216 + (uint64_t)g_148d59c70);
    if (*(uint8_t *)(v2 + 159) != 1) {
        return v1;
    }
    v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = v3->f0x8_8;
    if (v4 == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = v6->f0x8_8;
        v8 = v7 == 0;
        v9 = v7;
    } else {
        v8 = 0;
        v9 = v4;
    }
    v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 1024);
    if (v8 != 0) {
        sub_1455db994();
        v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v11->f0x8_8;
    }
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v9 == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)v13;
    if (v14->f0x1237d_8 != 4) {
        v14->f0x1237d_8 = 4;
        v14->f0x12520_64 = ((uint32_t)(v14->f0x123fd_8 != 4) << 18) | (v14->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v13;
    }
    v15 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)), 0, 0, 1, 2, 7);
    v14->f0x12530_32 = 1;
    v16 = sub_14517a290(v14, 60, 16, &local_3c);
    v17 = *(uint128_t *)(v2 + 64);
    if (*(uint32_u *)(v2 + 148) != 0xfffcffff) {
        if (*(int8_t *)(v2 + 152) <= -1) {
            if ((uint8_t)sub_144d9d7a0(0xffff, (__clobbered_rdx & 0xffffffffffff0000) | 0xfffc) == 0 && *(uint8_t *)(v2 + 158) == 0) goto L_1432b4d06;
        }
        v18 = *(uint32_u *)(v2 + 112);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        goto L_b18;
    }
L_1432b4d06:
    v20 = *(uint32_u *)(v2 + 112);
    v19 = v_shuffle32x4(v20, v20, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
L_b18:
    v21 = v_shuffle32x4(v_fmul32x4(v19, v17), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v21, v15);
    v23 = v_fsub32x4(v15, v21);
    *(uint128_t *)v16 = v_fadd32x4(v22, *(uint128_u *)v2);
    v24 = v2 + 16;
    *(uint128_t *)(v16 + 16) = v_fadd32x4(v22, *(uint128_u *)v24);
    v25 = v2 + 48;
    *(uint128_t *)(v16 + 32) = v_fadd32x4(v22, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 48) = v_fadd32x4(v22, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 64) = v_fadd32x4(v22, *(uint128_u *)v25);
    v26 = v2 + 32;
    *(uint128_t *)(v16 + 80) = v_fadd32x4(v22, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 96) = v_fadd32x4(v22, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 112) = v_fadd32x4(v15, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 128) = v_fadd32x4(v15, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 144) = v_fadd32x4(v22, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 160) = v_fadd32x4(v15, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 176) = v_fadd32x4(v22, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 192) = v_fadd32x4(v22, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 208) = v_fadd32x4(v15, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 224) = v_fadd32x4(v15, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 240) = v_fadd32x4(v22, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 256) = v_fadd32x4(v15, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 272) = v_fadd32x4(v22, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 288) = v_fadd32x4(v22, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 304) = v_fadd32x4(v15, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 320) = v_fadd32x4(v15, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 336) = v_fadd32x4(v22, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 352) = v_fadd32x4(v15, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 368) = v_fadd32x4(v22, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 384) = v_fadd32x4(v22, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 400) = v_fadd32x4(v15, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 416) = v_fadd32x4(v15, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 432) = v_fadd32x4(v22, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 448) = v_fadd32x4(v15, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 464) = v_fadd32x4(v22, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 480) = v_fadd32x4(v23, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 496) = v_fadd32x4(v23, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 512) = v_fadd32x4(v23, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 528) = v_fadd32x4(v23, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 544) = v_fadd32x4(v23, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 560) = v_fadd32x4(v23, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 576) = v_fadd32x4(v23, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 592) = v_fadd32x4(v15, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 608) = v_fadd32x4(v15, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 624) = v_fadd32x4(v23, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 640) = v_fadd32x4(v15, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 656) = v_fadd32x4(v23, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 672) = v_fadd32x4(v23, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 688) = v_fadd32x4(v15, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 704) = v_fadd32x4(v15, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 720) = v_fadd32x4(v23, *(uint128_u *)v24);
    *(uint128_t *)(v16 + 736) = v_fadd32x4(v15, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 752) = v_fadd32x4(v23, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 768) = v_fadd32x4(v23, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 784) = v_fadd32x4(v15, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 800) = v_fadd32x4(v15, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 816) = v_fadd32x4(v23, *(uint128_u *)v26);
    *(uint128_t *)(v16 + 832) = v_fadd32x4(v15, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 848) = v_fadd32x4(v23, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 864) = v_fadd32x4(v23, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 880) = v_fadd32x4(v15, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 896) = v_fadd32x4(v15, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 912) = v_fadd32x4(v23, *(uint128_u *)v25);
    *(uint128_t *)(v16 + 928) = v_fadd32x4(v15, *(uint128_u *)v2);
    *(uint128_t *)(v16 + 944) = v_fadd32x4(v23, *(uint128_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v27 = *(ptr_u *)v13;
    sub_14517acc0(v27, 60, local_3c);
    v1 = v27->f0x12198_64;
    if ((*(uint32_u *)v1 & 0xc000000) != 0) {
        return v1;
    }
    v1 = sub_144e88f60(v27);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v28 = (void *)v27->f0x12198_64;
    while ((*(uint32_u *)v28 & 0xe000000) != 0x2000000) {
        sub_140037a50(v28, 0, 1);
    }
    v1 = sub_140056cb0(v27, __noarg, __noarg);
    return v1;
}
