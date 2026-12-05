#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14507b4e0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140017050.h"
#include "unsorted/1401bc890.h"
#include "unsorted/140f03ca0.h"
#include "unsorted/1443d0250.h"
#include "unsorted/144dda430.h"
#include "unsorted/144fffa40.h"
#include "unsorted/14507bb30.h"
#include "unsorted/1451e0f90.h"

int32_t class_1465f8200::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t xmm4;
    uint8_t v1;
    uint64_t v2, v16, v18, v19, v20, v25, v30, v50;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v24, v29, v41, v42, v46;
    struct s_14507b4e0_32 *v17;
    uint128_t v21, v23, v26, v28, v31, v33, v40, v43, v44, v45, v47;
    void *v22, *v27, *v32, *v35, *v36, *v37, *v39;
    uint16_t v34;
    bool v38;
    v256_t v48, v49;
    uint8_t local_b4[28];
    uint8_t local_98[84];

    v1 = this->f0x214_8 & 4;
    *(uint32_u *)&local_b4[24] = a2;
    if (v1 != 0) {
        sub_140f03dd0(this);
        sub_144fffa40(this->f0x200_16, 0x91456ff, 1);
        this->f0x214_8 = this->f0x214_8 & 0xfb;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v2 = (uint64_t)a3;
    }
    v3 = this->f0x1f0_32;
    if (((uint8_t)v3 & 1) != 0 && (this->f0x1e0_8 & 1) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = this->f0x1ec_8 << 7;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v4 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v4 = v3;
    }
    v5 = v4 & 0xfffffffe;
    this->f0x1f0_32 = v5;
    if (((uint8_t)v4 & 2) != 0 && (this->f0x1e0_8 & 2) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = ((this->f0x1ec_8 << 6) & 0x80) + 1;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v6 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v6 = v5;
    }
    v7 = v6 & 0xfffffffd;
    this->f0x1f0_32 = v7;
    if (((uint8_t)v6 & 4) != 0 && (this->f0x1e0_8 & 4) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = ((this->f0x1ec_8 << 5) & 0x80) | 2;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v8 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v8 = v7;
    }
    v9 = v8 & 0xfffffffb;
    this->f0x1f0_32 = v9;
    if (((uint8_t)v8 & 8) != 0 && (this->f0x1e0_8 & 8) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = ((this->f0x1ec_8 << 4) & 0x80) | 3;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v10 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v10 = v9;
    }
    v11 = v10 & 0xfffffff7;
    this->f0x1f0_32 = v11;
    if (((uint8_t)v10 & 0x10) != 0 && (this->f0x1e0_8 & 0x10) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = ((this->f0x1ec_8 << 3) & 0x80) | 4;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v12 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v12 = v11;
    }
    v13 = v12 & 0xffffffef;
    this->f0x1f0_32 = v13;
    if (((uint8_t)v12 & 0x20) != 0 && (this->f0x1e0_8 & 0x20) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = ((this->f0x1ec_8 << 2) & 0x80) | 5;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v14 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v14 = v13;
    }
    this->f0x1f0_32 = v14 & 0xffffffdf;
    v15 = this->f0x114_32;
    if (v15 == 0) {
        v16 = v15;
    } else {
        v17 = (struct s_14507b4e0_32 *)this->f0x118_64;
        v16 = ((uint64_t)v15 << 4) + (uint64_t)v17;
        for (;;) {
            *(uint32_u *)local_b4 = 0x4000030;
            *(uint32_u *)&local_b4[8] = (uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), ((void *)(v17->f0x0_64)), v2, a4);
            *(uint32_u *)&local_b4[12] = v17->f0x8_32;
            sub_14507bb30(this->f0x200_16, 0xc417a93c, ((struct s_140005030_32 *)(local_b4)));
            v17 = ((struct s_140004ce0_1 *)(((char *)((void *)v17)) + 16));
            if ((uint64_t)v17 != v16) {
                v2 = __clobbered_r8;
                a4 = __clobbered_xmm3;
            } else {
                v2 = __clobbered_r8;
                a4 = __clobbered_xmm3;
                xmm4 = __clobbered_xmm4;
                break;
            }
        }
    }
    v18 = 0;
    v19 = (v16 & 0xffffffffffffff00) | 32;
    do {
        v20 = (uint64_t)this + ((uint64_t)((uint32_t)v18 >> 5) << 2) + 484;
        if ((*(uint32_u *)v20 >> ((uint32_t)v18 & 0x1f)) & 1) {
            *(uint32_u *)local_b4 = 0x6000030;
            *(uint8_t *)&local_b4[21] = v19 - 32;
            __unknown("unlifted vcvtph2ps mem=read",   this,   v18,   &v21);
            *(uint64_u *)&local_b4[8] = v21;
            v22 = ((char *)((void *)this)) + (v18 << 3);
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v22)) + 292),   &v23);
            *(uint32_u *)&local_b4[16] = v23;
            *(uint8_t *)&local_b4[20] = *(uint8_t *)(((char *)(v22)) + 294);
            sub_14507bb30(this->f0x200_16, 0x28f9f9ec, ((struct s_140005030_32 *)(local_b4)));
            *(uint32_u *)v20 = *(uint32_u *)v20 & ~((uint32_t)1 << ((uint8_t)v18 & 0x1f));
            v2 = __clobbered_r8;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        v24 = v18 + 1;
        v25 = (uint64_t)this + ((uint64_t)(v24 >> 5) << 2) + 484;
        if ((*(uint32_u *)v25 >> (v24 & 0x1f)) & 1) {
            *(uint32_u *)local_b4 = 0x6000030;
            *(uint8_t *)&local_b4[21] = v19 - 16;
            __unknown("unlifted vcvtph2ps mem=read",   this,   v18,   &v26);
            *(uint64_u *)&local_b4[8] = v26;
            v27 = ((char *)((void *)this)) + (v18 << 3);
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v27)) + 300),   &v28);
            *(uint32_u *)&local_b4[16] = v28;
            *(uint8_t *)&local_b4[20] = *(uint8_t *)(((char *)(v27)) + 302);
            sub_14507bb30(this->f0x200_16, 0x28f9f9ec, ((struct s_140005030_32 *)(local_b4)));
            *(uint32_u *)v25 = *(uint32_u *)v25 & ~((uint32_t)1 << ((uint8_t)v24 & 0x1f));
            v2 = __clobbered_r8;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        v29 = v18 + 2;
        v30 = (uint64_t)this + ((uint64_t)(v29 >> 5) << 2) + 484;
        if ((*(uint32_u *)v30 >> (v29 & 0x1f)) & 1) {
            *(uint32_u *)local_b4 = 0x6000030;
            *(uint8_t *)&local_b4[21] = v19;
            __unknown("unlifted vcvtph2ps mem=read",   this,   v18,   &v31);
            *(uint64_u *)&local_b4[8] = v31;
            v32 = ((char *)((void *)this)) + (v18 << 3);
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v32)) + 308),   &v33);
            *(uint32_u *)&local_b4[16] = v33;
            *(uint8_t *)&local_b4[20] = *(uint8_t *)(((char *)(v32)) + 310);
            sub_14507bb30(this->f0x200_16, 0x28f9f9ec, ((struct s_140005030_32 *)(local_b4)));
            *(uint32_u *)v30 = *(uint32_u *)v30 & ~((uint32_t)1 << ((uint8_t)v29 & 0x1f));
            v2 = __clobbered_r8;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        v18 = v18 + 3;
        v19 = (v19 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v19 + 1);
    } while (v18 != 18);
    v34 = this->f0xb4_16;
    if (v34 == 0xffff) {
        return 0;
    }
    v35 = *(ptr_u *)&g_14ab73aa0;
    if (v35 == NULL) {
        return 0;
    }
    v36 = *(ptr_u *)(((char *)(v35)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    v37 = ((char *)(v36)) + v34 * *(uint32_u *)&g_14ab73a88;
    v38 = v36 == NULL;
    if (v38 || (this->f0xf8_8 & 0x10) == 0) {
        if (v38) {
            return 0;
        }
    } else {
        sub_1451e15a0(v37);
    }
    v39 = (void *)this->f0x1f8_64;
    if (v39 != NULL) {
        v40 = sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v39, v2, a4);
        sub_1401bc890(this, ~insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v40))), 0, 32));
        xmm4 = __clobbered_xmm4;
    }
    v41 = this->f0x1e0_32;
    v42 = this->f0x1dc_32;
    v43 = (uint32_t)(this->f0x1f4_32 == 1) | 2;
    v44 = v_eq32x4(v_shuffle32x4((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0) & u128(0x800000004, 0x200000001), u128(0x800000004, 0x200000001)) & v_eq32x4(v_shuffle32x4((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0) & u128(0x800000004, 0x200000001), 0) & v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_add32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = *(uint32_u *)&local_b4[24];
    __unknown("unlifted vcvtps2ph",   insert128(xmm4, as_u32((float)(int32_t)((uint32_t)v_add32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)) + (((((uint8_t)v42 & 0x20) == 0) & ((uint8_t)v41 >> 5)) + (uint32_t)((((uint8_t)v42 & 0x10) == 0) & ((uint8_t)v41 >> 4)))) * *(float_u *)&g_149c60e2c * f32_fma(this->f0x20c_f32, 0.25f, 1.25f)), 0, 32),   &v47);
    *(uint16_u *)(((char *)(v37)) + 556) = v47;
    v48 = *(v256_u *)a3;
    v49 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_98[32] = v49;
    *(v256_u *)local_98 = v48;
    v50 = sub_144ddab50(((struct class_1465f7e20 *)(v37)), v46, ((struct s_144ddab50_2 *)(local_98)));
    return v50;
}
