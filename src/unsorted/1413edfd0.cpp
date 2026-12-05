#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413edfd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140092640.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017d740.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1406965c0.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/14134ad30.h"
#include "unsorted/1413ee8b0.h"
#include "unsorted/1413eecb0.h"
#include "unsorted/1413ef3a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14506e3e0.h"
#include "unsorted/14517eba0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1453511f0.h"
#include "unsorted/14542c750.h"
#include "unsorted/145647140.h"

struct class_146674940 *class_146674940::ctor(struct s_1413edfd0_1 *a2, float a3)
{
    struct class_146674940 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v13, v28, v32, v59, v74;
    uint8_t v3, v4, v5, v6, v7, v11, v14, v15, v16, v17, v60, v65, v67, v69, v71, v72;
    float v8, v9, v19, v29, v31, v47, v53, v54, v55, v57, v58, v64, v66;
    uint128_t v10, v18, v30, v46, v49, v50, v51, v52, v56;
    uint64_t v12, v22, v23, v25, v33, v36, v37, v40, v45, v61, v62, v63, v70;
    struct class_1466e1f70 *v20;
    struct class_14667b360 *v21;
    struct class_146674e20 *v24;
    void *v26, *v34, *v48, *v68, *v73;
    bool v27;
    struct s_1413edfd0_32 *v35;
    v256_t v38, v39, v41, v42, v43, v44;
    uint8_t local_108[64];
    uint8_t local_c8[32];
    uint128_t local_a8;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    self->vt = ((struct class_146674940_vtbl *)((void *)&g_146674940));
    *(v256_u *)(((char *)((void *)self)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    self->f0x70_16 = 0;
    self->f0x78_64 = 0xbf80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
    self->f0x90_16 = 0;
    self->f0x98_64 = 0xbf80000000000000;
    self->f0xa0_32 = 0xbf800000;
    self->f0xb0_64 = 0;
    self->f0xb8_64 = a2->f0x68_64;
    self->f0xd4_64 = a2->f0x18_64;
    self->f0xdc_32 = 0x3d088889;
    self->f0xe0_32 = as_u32(a3);
    self->f0xe4_32 = a2->f0x38_32;
    v1 = a2->f0x3c_32;
    self->f0xe8_32 = v1;
    self->f0xec_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 368) = v256(0, 0, 0, 0);
    self->f0x190_64 = 0xbf800000bf800000;
    self->f0x198_32 = 0xbf800000;
    *(uint128_u *)&self->f0x19c_8 = 0;
    self->f0x1ac_32 = 0;
    v2 = *(uint32_u *)&g_146d82780;
    self->f0x1b0_32 = v2;
    self->f0x1b4_32 = 0;
    self->f0x1b8_8 = 0;
    self->f0x1ba_16 = 0xffff;
    v3 = (self->f0x1bc_8 & 0xfe) | a2->f0x43_8;
    self->f0x1bc_8 = v3;
    v4 = (v3 & 0xfd) | (a2->f0x41_8 << 1);
    self->f0x1bc_8 = v4;
    v5 = (v4 & 0xfb) | (a2->f0x42_8 << 2);
    self->f0x1bc_8 = v5;
    v6 = (v5 & 0xf7) | (a2->f0x44_8 << 3);
    self->f0x1bc_8 = v6;
    v7 = (v6 & 0xef) | (a2->f0x40_8 << 4);
    self->f0x1bc_8 = v7;
    self->f0x1bc_8 = (v7 & 0x1f) | (a2->f0x45_8 << 5);
    self->f0x1bd_8 = (self->f0x1bd_8 & 0xf8) | 6;
    v8 = a2->f0x30_f32;
    self->f0xc4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0001f), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32));
    v9 = a2->f0x34_f32;
    self->f0xac_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 == -1.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)as_u32(f32_max_x86(v9, 0.05f)));
    v10 = a2->f0x24_64;
    self->f0xa4_64 = v_select32x4(v_fcmp_oeq32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0x4348000000000000, v10);
    self->f0xc0_f32 = f32_max_x86(a2->f0x14_f32, 0.0f);
    v11 = a2->f0x54_8;
    if (v11 != 0) {
        v12 = a2->f0x48_64;
        v13 = a2->f0x50_32;
        v14 = v11;
        v15 = a2->f0x55_8;
        v16 = a2->f0x56_8;
        v17 = a2->f0x57_8;
        v18 = *(uint128_u *)(((char *)((void *)a2)) + 88);
    } else {
        v12 = 0xbf800000bf800000;
        v13 = 0xbf800000;
        v14 = 1;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
    }
    self->f0x190_64 = v12;
    self->f0x198_32 = v13;
    self->f0x19c_8 = v14;
    self->f0x19d_8 = v15;
    self->f0x19e_8 = v16;
    self->f0x19f_8 = v17;
    *(uint128_t *)(((char *)((void *)self)) + 416) = v18;
    self->f0xc8_32 = a2->f0x8_32;
    v19 = a2->f0x10_f32;
    self->f0xcc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v19), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), (uint128_t)as_u32(v19));
    self->f0xd0_f32 = f32_max_x86(a2->f0xc_f32, 0.0f);
    v20 = (struct class_1466e1f70 *)sub_144f97130(64);
    if (v20 != NULL) {
        ((struct class_1466e1f70 *)(v20))->ctor_2();
    }
    v21 = (struct class_14667b360 *)sub_144f97130(176);
    if (v21 != NULL) {
        ((struct class_14667b360 *)(v21))->ctor();
    }
    sub_14542c750(((struct s_140007c20_0 *)(v20)), ((struct s_14002eb40_35 *)(v21)));
    v22 = ((uint64_t)*(uint8_t *)&g_149e44ea0 - 1) | 0x2003f635c4;
    v20->f0x28_64 = ((uint64_t)*(uint8_t *)&g_149e44e98 - 1) | 0x8000000000;
    v23 = a2->f0x0_64;
    v20->f0x30_64 = v23 != 0 ? v23 : v22;
    v24 = (struct class_146674e20 *)sub_144f97130(368);
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)v24))->ctor();
    v24->vt = ((struct class_146674e20_vtbl *)((void *)&g_146674e20));
    v24->f0x160_64 = (uint64_t)self;
    self->f0xb0_64 = (uint64_t)v24;
    v25 = a2->f0x0_64;
    v24->f0x100_64 = v25 != 0 ? v25 : ((uint64_t)*(uint8_t *)&g_149e44ea0 - 1) | 0x2003f635c4;
    v24->f0x19_8 = v24->f0x19_8 | 0x10;
    sub_1451f3770(((struct s_14002cd70_0 *)(v24)), ((struct class_146622850 *)(v20)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v26 = (void *)a2->f0x80_64;
    v27 = v26 == NULL;
    v28 = *(uint32_u *)(v27 ? (uint64_t)a2 + 116 : (uint64_t)v26 + 4);
    if (v28 == 0) {
        v29 = a2->f0x2c_f32;
        v30 = 0;
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 == 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v29)));
        v32 = 0;
        v33 = 0;
        v34 = NULL;
    } else {
        v35 = ((struct s_1404184a0_51 *)(*(ptr_u *)(v27 ? (uint64_t)a2 + 120 : (uint64_t)v26 + 8)));
        v36 = ((uint64_t)v28 << 5) + ((uint64_t)v28 << 8);
        __chkstk();
        v33 = (uint64_t)local_108 - v36;
        __chkstk();
        *(uint64_u *)&local_c8[24] = v33 - ((((uint64_t)v28 << 2) + 15) & 0xfffffffffffffff0);
        v32 = 0;
        v37 = 0;
        do {
            if ((uint8_t)sub_1402b1e60(((struct s_1400aff80_0 *)(v35))) == 0) goto continue_b12;
            v38 = *(v256_u *)v35;
            v39 = *(v256_u *)(((char *)((void *)v35)) + 32);
            v40 = v33 + (uint64_t)v32 * 288;
            *(v256_u *)(v40 + 64) = *(v256_u *)(((char *)((void *)v35)) + 64);
            *(v256_u *)(v40 + 32) = v39;
            *(v256_u *)v40 = v38;
            v41 = *(v256_u *)(((char *)((void *)v35)) + 96);
            v42 = *(v256_u *)(((char *)((void *)v35)) + 128);
            v43 = *(v256_u *)(((char *)((void *)v35)) + 188);
            *(v256_u *)(v40 + 160) = *(v256_u *)(((char *)((void *)v35)) + 160);
            *(v256_u *)(v40 + 96) = v41;
            *(v256_u *)(v40 + 128) = v42;
            *(v256_u *)(v40 + 188) = v43;
            *(uint32_u *)(v40 + 220) = v35->f0xdc_32;
            v44 = *(v256_u *)(((char *)((void *)v35)) + 224);
            *(v256_u *)(v40 + 245) = *(v256_u *)(((char *)((void *)v35)) + 245);
            *(v256_u *)(v40 + 224) = v44;
            v45 = *(uint64_u *)(v40 + 48);
            *(uint128_t *)local_c8 = *(uint128_t *)v40;
            sub_1402b1ef0(local_c8, v45, local_108);
            v46 = *(uint128_t *)local_108;
            if ((uint32_t)v37 == 0) {
                v47 = 0.0f;
                v48 = *(ptr_u *)&local_c8[24];
            } else {
                v49 = v_fsub32x4(v46, xmm11);
                v48 = *(ptr_u *)&local_c8[24];
                v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = as_f32(rsqrtss((uint32_t)v52));
                v54 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)), 0, 32) & insert128(v52, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v52), 0.5f), v53, v53) * as_f32((uint32_t)v52)), 0, 32)));
                v47 = v54 + *(float_u *)(((char *)(v48)) + ((uint64_t)(uint32_t)(v37 - 1) << 2));
            }
            *(float_u *)(((char *)(v48)) + ((uint64_t)(uint32_t)v37 << 2)) = v47;
            v32 = v32 + 1;
            v37 = (uint32_t)v37 + 1;
            xmm11 = v46;
        continue_b12:
            v35 = ((struct s_1404184a0_51 *)(((char *)((void *)v35)) + 288));
            v36 = v36 - 288;
        } while (v36 != 0);
        v55 = a2->f0x2c_f32;
        v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v55 == 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v55));
        if ((uint32_t)v37 == 0) {
            v30 = 0;
            v31 = as_f32((uint32_t)v56);
            v34 = *(ptr_u *)&local_c8[24];
        } else {
            v34 = *(ptr_u *)&local_c8[24];
            v30 = *(uint32_u *)(((char *)(v34)) + ((uint64_t)((uint32_t)v37 - 1) << 2));
            v31 = as_f32((uint32_t)v56);
        }
    }
    v57 = a2->f0x20_f32;
    v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v57 == -1.0f), insert128(v30, as_u32(as_f32((uint32_t)v30) * v31), 0, 32), (uint128_t)as_u32(v57)));
    v59 = (uint32_t)~(int32_t)-(int32_t)(v58 < 0.0f) & as_u32(f32_min_x86(200.0f, v58));
    self->f0xa0_32 = v59;
    self->f0x7c_32 = 0;
    self->f0x9c_32 = v59;
    if (v32 != 0) {
        v60 = 0;
        do {
            v61 = v60;
            v62 = v33 + ((uint32_t)(v61 * 9) << 5);
            v63 = v62 + 230;
            if (*(uint8_t *)v63 != 0) goto continue_b22;
            v64 = *(float_u *)(((char *)(v34)) + (v61 << 2));
            v65 = (v60 != 0) & (!f32_lessgreater(as_f32((uint32_t)v30), v64) & !f32_unordered(as_f32((uint32_t)v30), v64));
            if (v65 != 0) {
                v66 = 0.0f;
            } else {
                v66 = v64 * as_f32((uint32_t)(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) != 0.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v30)), 0, 32)));
            }
            *(float_u *)(v62 + 224) = v66;
            *(uint16_u *)(v62 + 228) = v65;
            *(uint8_t *)v63 = v65 + 1;
            *(uint8_t *)(v62 + 231) = 0;
        continue_b22:
            sub_1413ee8b0(((struct s_1402b2330_0 *)(self)), local_108, ((struct s_1413ee8b0_2 *)(v62)));
            v67 = v60 + 1;
            v60 = v67;
        } while (v32 > v60);
    }
    sub_1406965c0(((struct s_1402b2330_0 *)(self)), 0.0, a2->f0x38_32, a2->f0x3c_32);
    if (self->f0x44_8 == 0) {
        v68 = (void *)self->f0x18_64;
        *(v256_u *)(((char *)(v68)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v68 = v256(0, 0, 0, 0);
    }
    sub_1413eecb0(((struct s_1402b2330_0 *)(self)));
    sub_14517f390(((struct s_1402b2330_0 *)(self)));
    self->sub_14517fdd0();
    v69 = self->f0x44_8;
    if (v69 != 0) {
        v70 = 0;
        v71 = v69;
        v72 = 0;
        do {
            v70 = (uint8_t)v70;
            v73 = (void *)(self->f0x48_64 + ((uint32_t)(v70 * 9) << 5) + 220);
            while ((*(uint8_t *)v73 & 0x82) == 0) {
                v70 = v70 + 1;
                if (v70 >= v71) {
                    if ((v72 & 1) == 0) goto L_b30;
                    sub_1406965c0(((struct s_1402b2330_0 *)(self)), 0.0, a2->f0x38_32, a2->f0x3c_32);
                    goto L_b30;
                }
                v73 = ((char *)(v73)) + 288;
            }
            sub_1413ef3a0(((struct s_1402b2330_0 *)(self)), (uint8_t)v70, 0);
            v74 = self->f0x44_32;
            v71 = v74;
            v72 = 1;
        } while ((uint8_t)v70 < (uint8_t)v74);
        sub_1406965c0(((struct s_1402b2330_0 *)(self)), 0.0, a2->f0x38_32, a2->f0x3c_32);
    }
L_b30:
    sub_1402b3f60(((struct s_1402b2330_0 *)(self)), 0);
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    *(uint128_t *)&local_108[48] = 0;
    sub_14506e3e0(((struct s_14002cd70_0 *)(self->f0xb0_64)), local_108);
    if (a2->f0x46_8 == 1) {
        self->f0xa8_32 = self->f0xa0_32;
    }
    return self;
}
