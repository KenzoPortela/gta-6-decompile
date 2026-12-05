#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542a290.h"
#include "unsorted/14005b720.h"
#include "unsorted/1401edba0.h"
#include "unsorted/14518c6d0.h"

int8_t class_14667ad00::vf5(uint8_t a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    uint64_t v6;
    void *v7;

    v1 = this->f0x30c_32;
    if (v1 != 0) {
        v2 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a2);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = rcpps(v3);
        v5 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4);
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)((void *)this)) + v6 + 784);
            v6 = v6 + 8;
            v8 = v_fmul32x4(v5, *(uint128_u *)(((char *)(v7)) + 384));
            v9 = *(uint128_t *)(((char *)(v7)) + 48);
            v10 = *(uint128_t *)(((char *)(v7)) + 112);
            v11 = *(uint128_t *)(((char *)(v7)) + 128);
            v12 = v_fmuladd32x4(v5, *(uint128_u *)(((char *)(v7)) + 400), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7))));
            v13 = *(uint128_t *)(((char *)(v7)) + 144);
            v14 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v10, v13, 0, 4, 1, 5);
            v16 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
            v17 = (uint32_t)v12;
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
            v20 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
            v21 = (uint32_t)v8;
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
            v24 = v_fmuladd32x4(v23, *(uint128_u *)(((char *)(v7)) + 192), v_fmuladd32x4(v16, *(uint128_u *)(((char *)(v7)) + 176), v_fmuladd32x4(v22, *(uint128_u *)(((char *)(v7)) + 160), v_fmuladd32x4(v20, v_shuffle32x4(v_shuffle32x4(v10, v13, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v19, v_shuffle32x4(v15, v14, 2, 6, 3, 7), v_fmuladd32x4(v18, v_shuffle32x4(v15, v14, 0, 4, 1, 5), *(uint128_u *)(((char *)(v7)) + 208)))))));
            *(uint128_t *)(((char *)(v7)) + 368) = v_fmuladd32x4(v23, v13, v_fmuladd32x4(v16, v11, v_fmuladd32x4(v10, v22, v_fmuladd32x4(v20, *(uint128_u *)(((char *)(v7)) + 96), v_fmuladd32x4(v19, *(uint128_u *)(((char *)(v7)) + 80), v_fmuladd32x4(v18, *(uint128_t *)(((char *)(v7)) + 64), *(uint128_u *)(((char *)(v7)) + 224)))))));
            *(uint128_t *)(((char *)(v7)) + 352) = v24;
        } while ((uint64_t)v1 << 3 != v6);
    }
    return ((struct class_146622660 *)((struct class_146622660 *)this))->vf5(a2);
}

int8_t class_146622660::vf5(uint8_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_58[48];

    v1 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    v4 = this->f0x2c_32;
    v5 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3);
    *(uint128_t *)(((char *)((void *)this)) + 368) = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v5, *(uint128_u *)(((char *)((void *)this)) + 656)), *(uint128_u *)(((char *)((void *)this)) + 208));
    sub_1451987d0(this, local_58);
    v6 = this->f0x2a0_32;
    v7 = this->f0x2a4_32;
    v8 = this->f0x2a8_32;
    *(uint128_t *)(((char *)((void *)this)) + 384) = v_fmuladd32x4(v5, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_58))), *(uint128_u *)(((char *)((void *)this)) + 224));
    return a2;
}
