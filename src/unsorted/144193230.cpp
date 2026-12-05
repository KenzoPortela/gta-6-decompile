#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144193230.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140005970.h"
#include "unsorted/140039840.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140350610.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140b69900.h"
#include "unsorted/140fee590.h"
#include "unsorted/141c80690.h"
#include "unsorted/141cb4230.h"
#include "unsorted/14200cdc0.h"
#include "unsorted/14200cdf0.h"
#include "unsorted/143236840.h"
#include "unsorted/14326ef00.h"
#include "unsorted/14416a2f0.h"
#include "unsorted/14416d760.h"
#include "unsorted/144171a20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f67c80.h"
#include "unsorted/1453ab2d0.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/1459cd0c0.h"
#include "unsorted/145dedef0.h"
#include "unsorted/145dee090.h"
#include "unsorted/145deedb0.h"
#include "unsorted/145deeeb0.h"
#include "unsorted/145e8e600.h"
#include "unsorted/145ed6470.h"
#include "unsorted/145f04290.h"
#include "unsorted/145f04310.h"

int32_t class_1465af7b0::vf23()
{
    struct class_1465af7b0 *self = this;
    uint64_t rbx;
    struct s_144193230_32 *v1;
    struct s_144193230_33 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v48, v49, v54, v55, v56, v57, v58, v63, v65, v69;
    void *v5, *v19, *v30, *v51;
    uint32_t v34, v64, v68;
    float v45, v47, v60, v61, v62, v70;
    uint64_t v46, v50, v52, v53, v67;
    struct s_144193230_34 *v59, *v66;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144193230_32 *)self->f0x268_64;
    if (v1 == NULL) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    v2 = (struct s_144193230_33 *)self->f0x258_64;
    if (v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    if (*(uint16_u *)(self->f0x2d0_64 + 64) == 0) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    if ((uint8_t)sub_141cb4230(self->f0x1c_32) != 0) {
        sub_145f04310(self);
        sub_145deedb0(self);
    }
    sub_145deeeb0(self);
    v3 = self->f0x2d8_32;
    v4 = self->f0x32c_32;
    v5 = (void *)self->f0x3a0_64;
    v6 = v_shuffle32x4(v3, (uint128_t)self->f0x2f4_32, 0, 4, 2, 3);
    v7 = v_shuffle32x4(v4, (uint128_t)self->f0x348_32, 0, 4, 2, 3);
    v8 = v_shuffle32x4(v6, (uint128_t)self->f0x310_32, 0, 1, 4, 3);
    if (v5 == NULL) {
        v9 = v_shuffle32x4(v8, v3, 0, 1, 2, 4);
    } else {
        v10 = *(uint128_t *)(((char *)(v5)) + 112);
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(((char *)(v5)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)(((char *)(v5)) + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v5)) + 64), v10)));
        v13 = v_shuffle32x4(v12, v10, 0, 1, 2, 7);
        v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v13));
        v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        v16 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v10), 0, 1, 2, 7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    }
    v18 = v_shuffle32x4(v7, (uint128_t)self->f0x364_32, 0, 1, 4, 3);
    local_f8 = v9;
    v19 = (void *)self->f0x3a8_64;
    if (v19 == NULL) {
        v20 = v_shuffle32x4(v18, v4, 0, 1, 2, 4);
    } else {
        v21 = *(uint128_t *)(((char *)(v19)) + 112);
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)(((char *)(v19)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)(v19)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v19)) + 64), v21)));
        v24 = v_shuffle32x4(v23, v21, 0, 1, 2, 7);
        v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v24));
        v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        v27 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
    }
    local_e8 = v20;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v20, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    v29 = *(uint32_u *)(self->f0x2d0_64 + 80);
    local_b8 = v20;
    local_a8 = v9;
    if ((uint8_t)sub_145f04290(v29, &local_a8, &local_b8) != 0) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    v30 = ((char *)((void *)self)) + 80;
    v31 = *(uint128_t *)v30;
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    local_108 = v33;
    if (self->f0x3be_8 == 0) {
        local_68 = local_f8;
        local_c8 = v20;
        if ((uint8_t)sub_144193a30(self, ((struct s_1400044d0_32 *)(&local_68)), &local_c8, ((struct s_1400044d0_32 *)(&local_108))) != 0) {
            v33 = local_108;
        } else {
            if ((uint8_t)sub_141cb4230(self->f0x1c_32) != 0) {
                v34 = 0;
                self->f0x3bc_8 = v34;
                return v34;
            }
            rbx = (rbx & 0xffffffffffffff00) | self->f0x2c0_8;
            if ((uint8_t)sub_140005970((uint32_t)rbx) == 0) {
                v34 = 0;
                self->f0x3bc_8 = v34;
                return v34;
            }
            if ((uint8_t)sub_1459cd3f0((uint32_t)rbx, self->f0x2c4_32) != 0) {
                v34 = 0;
                self->f0x3bc_8 = v34;
                return v34;
            }
            if (*(uint8_t *)(self->f0x2d0_64 + 120) != 1) {
                v34 = 0;
                self->f0x3bc_8 = v34;
                return v34;
            }
            self->f0x3be_8 = 1;
            v35 = *(uint128_t *)v30;
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
            local_108 = v33;
        }
    }
    v37 = v_fsub32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v20, v9), v9), v33);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
    v43 = v_shuffle32x4(v42, v42, 2, 3, 4, 5);
    v44 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v43 ^ 0x80000000), as_f32((uint32_t)v43)) + -1.0f) & as_u128(atan2f(v42 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v42, v42, 1, 1, 7, 7)));
    if (!(as_f32((uint32_t)v43) > -1.0f)) {
        v45 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v43))) {
        v45 = 1.5707964f;
    } else {
        v45 = as_f32((uint32_t)as_u128(asinf(v43)));
    }
    v46 = *(uint64_u *)(self->f0x2d0_64 + 56) + ((uint64_t)self->f0x3b8_32 << 6);
    v47 = f32_fma(*(float_u *)v46 * 0.017453292f, *(float_u *)(v46 + 8), v45);
    v48 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v49 = v_fround_rtz32x4(v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48)));
    v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
    *(uint128_t *)v30 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), ((uint128_t)v50 << 64) | v50, 0, 1, 2, 4);
    sub_145ed6470(((char *)((void *)self)) + 32, v44, v47, 0.0f);
    if ((uint8_t)sub_141cb4230(self->f0x1c_32) == 0) {
        rbx = (rbx & 0xffffffffffffff00) | self->f0x2c0_8;
        if ((uint8_t)sub_140005970((uint32_t)rbx) != 0) {
            if ((uint8_t)sub_1459cd3f0((uint32_t)rbx, self->f0x2c4_32) == 0) goto L_b43;
        }
    }
    self->f0x3cc_32 = 0;
    v51 = ((char *)((void *)self)) + 968;
    sub_1453ab2d0(((struct s_1400016d0_33 *)(self->f0x258_64)), 0, ((struct s_140003fc0_0 *)(v51)));
    sub_1453ab2d0(((struct s_1400016d0_33 *)(self->f0x268_64)), 0, ((struct s_140003fc0_0 *)(v51)));
    v52 = sub_144193dc0(self, &local_108, &local_e8);
    v53 = sub_144193dc0(self, &local_108, &local_f8);
    if ((uint8_t)v52 != 0 || (uint8_t)v53 != 0) {
        v34 = 0;
        self->f0x3bc_8 = v34;
        return v34;
    }
    local_78 = *(uint128_t *)(((char *)((void *)self)) + 48);
    v54 = *(uint128_t *)v30;
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_88 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
    if ((uint8_t)sub_14416fe50(&local_88, &local_78) != 0) {
        v34 = 0;
        self->f0x3bc_8 = v34;
        return v34;
    }
    ((void (*)(FD_ANYARGS))sub_14200cdc0)(  &v56);
    ((void (*)(FD_ANYARGS))sub_14200cdf0)(  &v57);
    ((void (*)(FD_ANYARGS))sub_14327bed0)(  &v58);
    v59 = (struct s_144193230_34 *)self->f0x2d0_64;
    v60 = self->f0x3b0_f32;
    v61 = v59->f0x54_f32;
    v62 = f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60);
    if ((as_f32((uint32_t)v57) + as_f32((uint32_t)v56) + as_f32((uint32_t)v58)) * v59->f0x88_f32 * as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(v61, v62))) / v61 >= v59->f0x84_f32) {
        v34 = 0;
        self->f0x3bc_8 = v34;
        return v34;
    }
    v63 = *(uint128_t *)v30;
    v64 = v59->f0x8c_32;
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_98 = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v63);
    if ((uint8_t)sub_145dee090(&local_98, v64) != 0) {
        v34 = 0;
        self->f0x3bc_8 = v34;
        return v34;
    }
    v33 = local_108;
L_b43:
    local_d8 = v33;
    if ((uint8_t)sub_144193f50(self, &local_d8, 0) != 0) {
        v34 = 0;
        self->f0x3bc_8 = v34;
        return v34;
    }
    if ((uint8_t)sub_141cb4230(self->f0x1c_32) != 0) {
        v66 = (struct s_144193230_34 *)self->f0x2d0_64;
        v67 = ((uint64_t)self->f0x3b8_32 << 6) + v66->f0x38_64;
    } else {
        v68 = (rbx & 0xffffffffffffff00) | self->f0x2c0_8;
        if ((uint8_t)sub_140005970(v68) == 0) {
            v66 = (struct s_144193230_34 *)self->f0x2d0_64;
            v67 = ((uint64_t)self->f0x3b8_32 << 6) + v66->f0x38_64;
        } else if ((uint8_t)sub_1459cd3f0(v68, self->f0x2c4_32) == 0) {
            v67 = (uint64_t)&self->f0x70_32;
            v66 = (struct s_144193230_34 *)self->f0x2d0_64;
        } else {
            v66 = (struct s_144193230_34 *)self->f0x2d0_64;
            v67 = ((uint64_t)self->f0x3b8_32 << 6) + v66->f0x38_64;
        }
    }
    v69 = sub_1441942b0(v66->f0x30_32, *(uint32_u *)v67);
    if (!(as_f32((uint32_t)v69) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v69))) {
        v70 = as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(as_f32((uint32_t)v69) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v69))), 0, 32)));
    } else {
        v70 = as_f32((uint32_t)v69);
    }
    self->f0x70_f32 = v70;
    self->f0x74_f32 = f32_max_x86(v66->f0x34_f32, 0.01f);
    v34 = ((uint64_t)v66 & 0xffffffffffffff00) | 1;
    self->f0x3bc_8 = v34;
    return v34;
}

uint64_t class_1465af7b0::vf28()
{
    if (*(uint8_t *)(this->f0x2d0_64 + 144) == 0) {
        return 0;
    }
    return this->f0x268_64;
}

void class_1465af7b0::vf35(uint32_t a2)
{
    this->f0x3b8_32 = a2;
    return;
}

void class_1465af7b0::vf36()
{
    return;
}

int8_t sub_144193a30(struct class_1465af7b0 *a1, struct s_144193a30_1 *a2, void *a3, struct s_144193a30_3 *a4)
{
    uint128_t v1, v2, v3, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v44, v46, v47;
    struct s_144193a30_32 *v4, *v38;
    uint64_t v5, v45, v48;
    float v6, v7, v14, v37;
    uint8_t v16, v43;
    uint32_t v42;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = sub_14073c0d0();
    v4 = (struct s_144193a30_32 *)a1->f0x2d0_64;
    v5 = v4->f0x38_64 + ((uint64_t)a1->f0x3b8_32 << 6);
    v6 = as_f32((uint32_t)v3) * 0.017453292f * *(float_u *)v5;
    v7 = 1.0f - *(float_u *)(v5 + 12);
    if (a1->f0x3bd_8 != 0) {
        v8 = insert128(0x3f800000, as_u32(f32_fma(-v6, v7, -0.0f)), 0, 32);
    } else {
        v8 = insert128(v3, as_u32(v6 * v7), 0, 32);
    }
    v9 = v_fsub32x4(v1, v2);
    if (!(f32_max_x86(as_f32((uint32_t)v8 ^ 0x80000000), as_f32((uint32_t)v8)) >= 1e-6f)) {
        v10 = 0;
    } else {
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v13));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(v14 * v14 * as_f32((uint32_t)v13), -0.5f, 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32);
        v10 = insert128(v15, as_u32(as_f32((uint32_t)v15) * 0.5f / as_f32((uint32_t)as_u128(tanf(v8)))), 0, 32);
    }
    a1->f0x3b0_32 = v10;
    if (f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)) >= v4->f0x54_f32) {
        v16 = 0;
    } else {
        v17 = (uint32_t)v10;
        v18 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v9);
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v22, v22, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v24, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v23, 0x3f800000)));
        v26 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v24, v_shuffle32x4(v25, v25, 1, 2, 4, 7)));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
        v32 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v23));
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        *(uint128_t *)a4 = v_fmuladd32x4(v32, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_fmuladd32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000), v2));
        local_89 = 0;
        local_78 = *(uint128_t *)a4;
        v37 = as_f32((uint32_t)sub_140039840(&local_78, &local_89, 0, 0.0, 4));
        if (local_89 == 0) {
            v37 = a2->f0x8_f32;
        }
        v38 = (struct s_144193a30_32 *)a1->f0x2d0_64;
        v39 = (uint128_t)as_u32(f32_max_x86(a4->f0x8_f32, v37 + *(float_u *)(v38->f0x38_64 + ((uint64_t)a1->f0x3b8_32 << 6) + 4)));
        if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0) {
            v40 = 0;
            v41 = v38->f0x4c_32;
        } else {
            v42 = ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x2c0_8;
            if ((uint8_t)sub_140005970(v42) == 0) {
                v40 = 0;
                v41 = v38->f0x4c_32;
            } else if ((uint8_t)sub_1459cd3f0(v42, a1->f0x2c4_32) != 0) {
                v40 = 0;
                v41 = v38->f0x4c_32;
            } else {
                v43 = a1->f0xc4_16;
                if ((v43 & 4) != 0) {
                    v40 = 0;
                    v41 = v38->f0x4c_32;
                } else {
                    v41 = v38->f0x4c_32;
                    if ((v43 & 8) != 0) {
                        v40 = 0;
                    } else {
                        v40 = v38->f0x48_32;
                    }
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 896, v39, v40, v41, 0,   &v44);
        a4->f0x8_32 = v44;
        v45 = sub_141cb4230(a1->f0x1c_32);
        if ((uint8_t)v45 != 0) {
            v16 = 1;
        } else {
            v46 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_88 = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
            v48 = sub_144193f50(a1, &local_88, a4);
            v16 = (uint8_t)v48 ^ 1;
        }
    }
    return v16;
}

int32_t sub_144193dc0(struct class_1465af7b0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v7, v10, v11, v13;
    uint128_t v2, v4, v5, v6, v8, v9;
    void *v12;
    uint32_t v14, v15;
    struct s_144193dc0_32 *v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_145e8e710();
    v2 = *(uint128_t *)a2;
    v3 = v1 & 0xfffffffffff7fdff;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
    v6 = v_fround_rtz32x4(v_fmul32x4(v5, v2));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    local_48 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    v8 = *(uint128_t *)a3;
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v5));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    local_58 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    v11 = sub_1459cd420((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2c0_8, a1->f0x2c4_32);
    v12 = ((char *)((void *)a1)) + 968;
    v13 = sub_145dedef0(&local_48, &local_58, *(uint32_u *)(a1->f0x2d0_64 + 88), v3, ((uint64_t)(v12)), (uint32_t)v11 != 0);
    v14 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v13 != 0) {
        return v14;
    }
    if ((uint8_t)sub_145dedef0(&local_48, &local_58, *(uint32_u *)(a1->f0x2d0_64 + 88), 0x80000, ((uint64_t)(v12)), 0) != 0) {
        return v14;
    }
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
        v15 = (rbp & 0xffffffffffffff00) | a1->f0x2c0_8;
        if ((uint8_t)sub_140005970(v15) != 0) {
            if ((uint8_t)sub_1459cd3f0(v15, a1->f0x2c4_32) == 0) {
                return 0;
            }
        }
    }
    v16 = (struct s_144193dc0_32 *)a1->f0x2d0_64;
    if (v16->f0x5c_8 != 1) {
        v14 = 0;
    } else if ((uint8_t)sub_14416bae0(&local_48, &local_58, v16->f0x58_32, ((struct s_1400095e0_32 *)(v12))) == 0) {
        v14 = 0;
    }
    return v14;
}

int32_t sub_144193f50(struct class_1465af7b0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7;
    uint64_t v6, v8, v10, v18, v19;
    struct s_144193f50_32 *v9;
    uint32_t v11;
    v256_t v12, v13, v14, v15, v16, v17;
    uint8_t local_e88[160];
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[17];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = *(uint128_t *)a2;
    if (a3 == NULL) {
        v2 = v1;
    } else {
        v2 = *(uint128_t *)a3;
    }
    *(uint128_u *)&local_e88[20] = 0;
    *(uint128_u *)&local_e88[8] = 0;
    *(uint32_u *)&local_e88[44] = 0;
    *(uint8_t *)&local_e88[48] = 0;
    *(uint64_u *)&local_e88[36] = 0x41200000;
    *(uint128_u *)&local_e88[56] = 0;
    *(uint64_u *)&local_e88[80] = 0;
    *(uint8_t *)&local_e88[88] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_e88 = (void *)&g_1465b2338;
    *(ptr_u *)&local_e88[144] = ((char *)((void *)a1)) + 948;
    *(uint64_u *)&local_e88[72] = sub_14073fd80() | 0x4200e1934c2;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v1, v4));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)&local_e88[96] = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    v7 = v_fround_rtz32x4(v_fmul32x4(v4, v2));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)&local_e88[112] = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
    v9 = (struct s_144193f50_32 *)a1->f0x2d0_64;
    *(uint32_u *)&local_e88[128] = v9->f0x68_32;
    v10 = v9->f0x60_64;
    *(uint8_t *)&local_8e8[16] = 20;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    *(uint64_u *)&local_e88[152] = v10;
    sub_1405ca410(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8c8, local_de8, 1280);
    } else {
        v11 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v11 != 0) {
            if (v11 >= 257) {
                *(uint32_u *)&local_8c8[32] = v11;
            }
            memcpy(local_8a0, local_dc0, (uint64_t)v11 << 2);
            *(uint32_u *)&local_8c8[36] = v11;
        }
        v12 = *(v256_u *)&local_dc0[1024];
        v13 = *(v256_u *)&local_dc0[1101];
        v14 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_dc0[1056];
        v15 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8a0[1101] = v13;
        *(v256_u *)&local_8a0[1088] = v14;
        *(v256_u *)&local_8a0[1024] = v12;
        v16 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_428 = v15;
        v17 = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_428[32] = v16;
        *(v256_u *)&local_428[64] = v17;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)local_8e8 = (void *)&g_1465b2350;
    v18 = sub_140fef080(((struct s_140fef080_0 *)(local_8e8)), ((struct s_140fef080_1 *)(local_e88)));
    *(ptr_u *)local_8e8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v19 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v19 && v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v18;
}

float sub_1441942b0(float a1, float a2)
{
    return f32_fma(a1, *(float_u *)&g_14a958364, a2);
}
