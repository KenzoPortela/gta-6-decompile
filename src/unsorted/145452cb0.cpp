#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145452cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14002e380.h"
#include "unsorted/140086830.h"
#include "unsorted/140092640.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401c0010.h"
#include "unsorted/144f20ec0.h"
#include "unsorted/145162950.h"
#include "unsorted/145376d00.h"
#include "unsorted/1454530e0.h"
#include "unsorted/1455db8cc.h"

void class_146535930::vf116(int32_t a2, void *a3, struct class_14651ccc0 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t r12;
    float v1, v20;
    void *v2, *v26;
    struct s_145452cb0_35 *v3;
    uint64_t v4, v6, v8, v10, v14, v27, v30;
    uint16_t v5, v9;
    uint32_t v7, v11;
    struct s_145452cb0_38 *v12;
    uint128_t v13, v15, v17, v18, v19, v21, v25, v29;
    uint8_t v16, v22, v23;
    struct s_145376d00_0 *v24;
    struct s_145452cb0_39 *v28;
    uint8_t local_1e8[104];
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[144];

    *(ptr_u *)&local_1e8[80] = a4;
    if (a4 == NULL) {
        return;
    }
    v1 = this->f0x1d0_f32;
    if (v1 != -1.0f) {
        return;
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_1e8[96] = this->f0x1a8_64;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_138[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
    }
    v3 = ((struct s_145452cb0_35 *)(*(ptr_u *)a3));
    if (v3 == NULL) {
        return;
    }
    v4 = a2;
    *(uint32_u *)&local_1e8[76] = 1 - a2;
    *(uint64_u *)&local_1e8[88] = v4 << 4;
    do {
        if (v3->f0x8b_8 == 0) goto continue_b17;
        v5 = *(uint16_u *)(((char *)((void *)v3)) + (v4 << 1) + 80);
        if (v5 >= (uint16_t)((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf126()) goto continue_b17;
        v6 = sub_1401c0010(this, v5);
        v7 = this->f0x10_32;
        v8 = (v7 + (v7 == 0)) | ((uint64_t)(uint16_t)v6 << 32) | 0xffff000000000000;
        v9 = (uint16_t)sub_140193d70(((struct class_146208640 *)(this)), v8, 1);
        if (v9 == 0xffff) {
            r12 = (r12 & 0xffffffffffff0000) | 0xffff;
        } else {
            r12 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v9 * 5) << 4) + 72);
        }
        v10 = (uint64_t)local_1e8 + ((uint64_t)((uint32_t)(int16_t)r12 >> 5) << 2) + 192;
        v11 = *(uint32_u *)v10;
        if ((v11 >> ((uint32_t)r12 & 0x1f)) & 1) goto continue_b17;
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1e8[96] + 32) + (int64_t)(int16_t)r12 * 112) & 2) != 0) goto continue_b17;
        v12 = (struct s_145452cb0_38 *)sub_145165400();
        v13 = *(uint128_t *)(v12->f0x8_64 + v3->f0x70_16 * v12->f0x14_32 + 64);
        if (a2 != 0) {
            v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v14 = *(uint64_u *)&local_1e8[80];
        *(uint128_t *)local_138 = v13;
        sub_1454530e0(((struct class_146208640 *)(this)), &local_178, (uint32_t)r12, local_138, v14);
        v15 = local_178;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v15)) & 7) == 0) goto continue_b17;
        v16 = a6;
        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        *(uint32_u *)v10 = ((uint32_t)1 << ((uint8_t)r12 & 0x1f)) | v11;
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32(rsqrtss((uint32_t)v19));
        v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32);
        if (v16 != 0) {
            if ((uint8_t)this->vt->vf99(this, v8, 0xffffffff00000000, v21)   == 0) goto continue_b17;
        }
        local_148 = 0;
        v22 = a8;
        v23 = a7;
        v24 = (struct s_145376d00_0 *)a5;
        v25 = v3->f0x64_32;
        v26 = (void *)(uint64_t)this->vt;
        *(ptr_u *)&local_1e8[48] = &local_148;
        *(uint64_u *)&local_1e8[40] = 0xffffffff00000000;
        *(uint64_u *)&local_1e8[32] = v8;
        *(uint8_t *)&local_1e8[64] = v22;
        *(uint8_t *)&local_1e8[56] = v23;
        ((struct class_146535930_vtbl *)v26)->vf42(this, v21, v25, v24);
        sub_144f20ec0(v3, ((struct s_14031bc70_0 *)(&local_180)), *(uint32_u *)&local_1e8[76], ((struct class_14651ccc0 *)(*(uint64_u *)&local_1e8[80])));
        v27 = local_180;
        v28 = (struct s_145452cb0_39 *)sub_145165400();
        v29 = *(uint128_t *)(*(uint64_u *)&local_1e8[88] + (v3->f0x70_16 * v28->f0x14_32 + v28->f0x8_64));
        local_168 = local_178;
        local_158 = v29;
        v30 = ((uint64_t)(sub_145376d00(v24, this->f0x10_32)));
        this->vt->vf39(this, v30, v8, &local_168, &local_158, v27, 0);
    continue_b17:
        v3 = (struct s_145452cb0_35 *)v3->f0x20_64;
    } while (v3 != NULL);
    return;
}
