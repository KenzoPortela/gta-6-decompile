#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448207e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140863d90.h"
#include "unsorted/140da0070.h"
#include "unsorted/141278c80.h"
#include "unsorted/14128f9b0.h"
#include "unsorted/1448089d0.h"
#include "unsorted/144817790.h"
#include "unsorted/14481b410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1453fa2c0.h"
#include "unsorted/145647140.h"
#include "unsorted/1457d8360.h"

void sub_1448207e0(struct class_14667fe50 *a1, struct s_1448207f0_1 *a2)
{
    ((struct class_14667fe50 *)(a1))->ctor(a2); return;
}

struct class_14667fe50 *class_14667fe50::ctor(struct s_144819070_2 *a2)
{
    struct class_14667fe50 *self = this;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v4, v7, v9, v13, v17, v18, v21, v24, v25, v27;
    void *v3, *v6, *v16, *v23;
    uint64_t v5, v8, v11, v15, v19, v20, v22, v26, v28, v30, v31, v32, v34, v52;
    struct s_1448207f0_32 *v10, *v12, *v14;
    v256_t v29, v33, v37, v38, v39, v40, v42, v45, v46, v47, v51, v53, v54, v55, v57, v60;
    uint128_t v35, v36, v41, v43, v44, v48, v49, v56, v58, v59;
    float v50;
    uint64_t local_80;

    ((struct class_14667fd30 *)((struct class_14667fd30 *)self))->ctor(2);
    self->vt = ((struct class_14667fe50_vtbl *)((void *)&g_14667fe50));
    *(v256_u *)&self->f0x18_32 = v256(0, 0, 0, 0);
    self->f0x38_8 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v4 = self->f0x1c_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(self->f0x20_64)), (uint64_t)v4 << 2);
        }
        v5 = self->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        self->f0x20_64 = (uint64_t)v3;
        self->f0x18_32 = v1;
        v2 = self->f0x28_32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    if (v2 < v1) {
        v6 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v7 = self->f0x2c_32;
        if (v7 != 0) {
            memcpy(v6, ((void *)(self->f0x30_64)), (uint64_t)v7 << 2);
        }
        v8 = self->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        self->f0x30_64 = (uint64_t)v6;
        self->f0x28_32 = v1;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v9 = a2->f0xc_32;
    local_80 = (uint64_t)a2;
    if (v9 != 0) {
        v10 = (struct s_1448207f0_32 *)(a2->f0x10_64 + 8);
        v11 = (uint64_t)v9 << 5;
        do {
            v12 = (struct s_1448207f0_32 *)v10->f0x0_64;
            v13 = self->f0x1c_32;
            v14 = (struct s_1448207f0_32 *)((int8_t)v10->f0xf_8 < 0 ? (uint64_t)v10 : (v12 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v12));
            if (v13 != self->f0x18_32) {
                v15 = v13;
                v16 = (void *)self->f0x20_64;
            } else {
                v17 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
                v18 = self->f0x1c_32;
                if (v18 != 0) {
                    memcpy(v16, ((void *)(self->f0x20_64)), (uint64_t)v18 << 2);
                }
                v19 = self->f0x20_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                self->f0x20_64 = (uint64_t)v16;
                self->f0x18_32 = v17;
                v15 = self->f0x1c_32;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
            self->f0x1c_32 = v15 + 1;
            if (v16 != NULL) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, v14,   &v20);
                *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = v20;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
            v21 = self->f0x2c_32;
            if (v21 != self->f0x28_32) {
                v22 = v21;
                v23 = (void *)self->f0x30_64;
            } else {
                v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                v23 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
                v25 = self->f0x2c_32;
                if (v25 != 0) {
                    memcpy(v23, ((void *)(self->f0x30_64)), (uint64_t)v25 << 2);
                }
                v26 = self->f0x30_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                self->f0x30_64 = (uint64_t)v23;
                self->f0x28_32 = v24;
                v22 = self->f0x2c_32;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
            self->f0x2c_32 = v22 + 1;
            *(uint32_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 2)) = v10->f0x10_32;
            v10 = ((struct s_1448207f0_32 *)(((char *)((void *)v10)) + 32));
            v11 = v11 - 32;
        } while (v11 != 0);
    }
    v27 = self->f0x2c_32;
    if (v27 != 0) {
        v28 = self->f0x30_64;
        v29 = concat256_128(ymm5h, xmm5);
        v30 = (uint64_t)v27 + 0x3fffffffffffffff;
        v31 = v30 & 0x3fffffffffffffff;
        v32 = v31 - ((uint32_t)v30 & 7) + 8;
        v33 = or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v34 = 0;
        v35 = 0;
        v36 = 0;
        do {
            v37 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
            v39 = v_shuffle64x4(v38, v38, 0, 2, 1, 3);
            v40 = xor256(v39, v_eq32x8(v29, v29));
            v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
            v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v28,   v34,   trunc128_256(v42),   extract128_256(v42, 128),   &v43,   &v44);
            v34 = v34 + 8;
            v45 = concat256_128(v36, v35);
            v46 = v_fadd32x8(concat256_128(v43, v44), v45);
            v35 = trunc128_256(v46);
            v36 = extract128_256(v46, 128);
        } while (v32 != v34);
        v47 = v_select32x8(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v45, v46);
        v48 = v_fadd32x4(v_shuffle32x4(extract128_256(v47, 128), trunc128_256(v47), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v47, 128), trunc128_256(v47), 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v50) ^ 0x80000000), v50))) {
            v51 = zext256_32(as_u32(1.0f / v50));
            v52 = 0;
            do {
                v53 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
                v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
                v55 = not256(v_shuffle64x4(v54, v54, 0, 2, 1, 3));
                v56 = ((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55));
                v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v28,   v52,   trunc128_256(v57),   extract128_256(v57, 128),   &v58,   &v59);
                v60 = v_fmul32x8(concat256_128(v58, v59), v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovps mem=rw",   v28,   v52,   trunc128_256(v57),   trunc128_256(v60),   extract128_256(v57, 128),   extract128_256(v60, 128));
                v52 = v52 + 8;
            } while (v32 != v52);
        }
    }
    if (a2->f0x18_8 == 1) {
        sub_144820c20(self, 1);
    }
    if (a2->f0x19_8 == 1) {
        sub_144820c20(self, 8);
    }
    if (a2->f0x1a_8 == 1) {
        sub_144820c20(self, 2);
    }
    if (a2->f0x1b_8 == 1) {
        sub_144820c20(self, 4);
    }
    return self;
}

void sub_144820c20(struct class_14667fe50 *a1, uint8_t a2)
{
    a1->f0x38_8 = a1->f0x38_8 | a2;
    return;
}

void class_14667fe50::vf0()
{
    struct class_14667fe50 *v1;

    v1 = (struct class_14667fe50 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14667fe50 *)(v1))->ctor_2(this);
    }
    return;
}

uint64_t class_14667fe50__vf1(void)
{
    return (uint64_t)&g_149e4fc20;
}

struct class_14667fe50 *class_14667fe50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667fe50_vtbl *)((void *)&g_14667fe50));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_14667fe50::vf5(void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144820cf0_32 *v1;
    uint32_t v2, v75, v93;
    struct s_144820cf0_33 *v3;
    uint64_t v4, v5, v6, v8, v13, v25, v39, v58, v72, v76, v94;
    uint8_t v7, v9, v10, v11, v35, v36, v52, v60;
    struct s_1400746e0_0 *v12, *v24, *v80, *v97;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33,
        v38, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v57, v59, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v73, v74, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133;
    struct s_144820cf0_34 *v34;
    void *v37, *v40, *v91;
    float v43, v56;
    struct s_14128fb50_1 *v61, *v92;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[48];
    uint128_t local_f8;
    uint8_t local_e8[40];
    uint32_t local_bc;
    uint128_t local_b8;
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (struct s_144820cf0_32 *)VCALL(a2, 1)(a2, 0);
    VCALL(a2, 15)(a2, local_138, 0);
    if (*(uint8_t *)local_138 != 1) {
        return 0;
    }
    v2 = this->f0x1c_32;
    v3 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_138[8]));
    __chkstk();
    v4 = (uint64_t)&local_1a8 - ((((uint64_t)v2 << 2) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_e8[24] = v2;
    *(ptr_u *)&local_e8[32] = a3;
    if (v2 != 0) {
        v5 = *(uint64_u *)&local_e8[24];
        *(ptr_u *)&local_128[40] = v3;
        r13 = v5 << 2;
        v6 = 0;
        v7 = 0;
        do {
            v8 = sub_1400746e0(((struct class_146699e40 *)(v1->f0x8_64)), *(uint32_u *)(this->f0x20_64 + v6), ((void *)(v4 + v6)));
            v6 = v6 + 4;
            v9 = v7 | ((uint8_t)v8 ^ 1);
            v7 = v9;
        } while (r13 != v6);
        if ((v9 & 1) != 0) {
            return 0;
        }
        v3 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_128[40]));
        a3 = *(ptr_u *)&local_e8[32];
    }
    local_bc = this->f0x8_32;
    v10 = this->f0x38_8;
    if ((uint8_t)sub_141278c80(v10, 1) == 0) {
        v11 = v10;
    } else {
        v12 = (struct s_1400746e0_0 *)v1->f0x8_64;
        v13 = *(uint64_u *)&local_e8[24];
        *(uint64_u *)(v4 - 16) = this->f0x30_64;
        sub_14128fb50(&local_f8, v12, ((void *)(v4)), v13, __unset(stack_28));
        if (v3 != NULL) {
            v14 = *(uint128_t *)v3;
            v15 = *(uint128_t *)(((char *)((void *)v3)) + 32);
            v16 = v_fsub32x4(local_f8, *(uint128_u *)(((char *)((void *)v3)) + 16));
            v17 = v_shuffle32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 1, 2, 7);
            v18 = rcpps(v15);
            v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
            v20 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
            v21 = v_fmuladd32x4(v20, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v19));
            v22 = v_fadd32x4(v21, v21);
            v23 = v3->f0xc_32;
            local_f8 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19))), v_fcmp_une32x4(v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18));
        }
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_f8)), ((void *)(*(uint64_u *)a3)), &local_bc);
        v11 = this->f0x38_8;
    }
    if ((uint8_t)sub_141278c80(v11, 8) != 0) {
        v24 = (struct s_1400746e0_0 *)v1->f0x8_64;
        v25 = *(uint64_u *)&local_e8[24];
        *(uint64_u *)(v4 - 16) = this->f0x30_64;
        sub_14128fc60(&local_1a8, v24, ((void *)(v4)), v25, __unset(stack_28));
        v26 = local_1a8;
        if (v3 != NULL) {
            v27 = v3->f0xc_32;
            v28 = v3->f0x0_32;
            v29 = v3->f0x4_32;
            v30 = v3->f0x8_32;
            v31 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_shuffle32x4(v31, v26, 0, 5, 2, 7);
            v33 = v_shuffle32x4(v31, v26, 4, 1, 2, 7);
            v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0)), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle64x2(v26, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26))))));
        }
        local_198 = *(uint128_u *)a3;
        local_148 = v26;
        sub_140863d90(((struct s_140006c10_32 *)(&local_148)), &local_198, &local_bc);
        v11 = this->f0x38_8;
    }
    if ((uint8_t)sub_141278c80(v11, 2) == 0) {
        if ((uint8_t)sub_141278c80(v11, 4) == 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    VCALL(a2, 6)(a2, local_e8);
    v34 = ((struct s_1400247d0_1 *)(*(ptr_u *)local_e8));
    if (v34 == NULL) {
        v35 = this->f0x38_8;
        if ((uint8_t)sub_141278c80(v35, 2) == 0) {
            v36 = v35;
        } else {
            v37 = *(ptr_u *)a3;
            local_188 = 0;
            sub_1453fa2c0(((struct s_140005a50_0 *)(&local_188)), v37, &local_bc);
            v36 = this->f0x38_8;
        }
        if ((uint8_t)sub_141278c80(v36, 4) == 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v38 = 0;
        v39 = (uint64_t)local_178;
        v40 = *(ptr_u *)a3;
    } else {
        v41 = *(uint128_t *)(((char *)((void *)v34)) + 32);
        v42 = *(uint128_t *)(((char *)((void *)v1)) + 32);
        v43 = *(float_u *)&local_e8[8];
        *(uint128_t *)&local_128[16] = v_sub16x8(v41, v42);
        v44 = v_shuffle32x4(v_fsub32x4(v41, v42), *(uint128_u *)&local_128[16], 0, 1, 2, 7);
        v45 = *(uint128_t *)(((char *)((void *)v34)) + 16);
        v46 = v1->f0x1c_32;
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v1->f0x10_32;
        v49 = v1->f0x14_32;
        v50 = v1->f0x18_32;
        v51 = *(uint128_t *)&v1->f0x10_32;
        v52 = this->f0x38_8;
        v53 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
        v54 = v_shuffle32x4(v53, v45, 0, 5, 2, 7);
        v55 = v_shuffle32x4(v53, v45, 4, 1, 2, 7);
        v56 = 1.0f / v43;
        v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0)), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle64x2(v45, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v47, v45))))));
        v58 = sub_141278c80(v52, 2);
        v59 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
        if ((uint8_t)v58 == 0) {
            v60 = v52;
        } else {
            v61 = (struct s_14128fb50_1 *)v34->f0x8_64;
            v62 = v_shuffle32x4(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v51, 0, 1, 2, 7);
            v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v65 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v64, v64, 1, 3), v44);
            v66 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v67 = v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7));
            v68 = v_fmuladd32x4(v67, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v66));
            v69 = v_fadd32x4(v68, v68);
            v70 = v_fadd32x4(v_fmuladd32x4(v69, v47, v65), v_fmuladd32x4(v67, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v66)));
            v71 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63), v70));
            v72 = v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
            v73 = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), ((uint128_t)v72 << 64) | v72, 0, 1, 2, 4);
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = *(uint64_u *)&local_e8[24];
            v76 = v4 - 16;
            *(uint64_u *)v76 = this->f0x30_64;
            sub_14128fb50(local_e8, v61, ((void *)(v4)), v75, __unset(stack_28));
            v77 = *(uint128_t *)local_e8;
            v78 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
            v79 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
            v80 = (struct s_1400746e0_0 *)v1->f0x8_64;
            v81 = v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v78));
            v82 = v_fadd32x4(v81, v81);
            *(uint64_u *)v76 = this->f0x30_64;
            sub_14128fb50(local_128, v80, ((void *)(v4)), v75, __unset(stack_28));
            v83 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v79, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v78))), v_fmuladd32x4(v_fneg32x4(v59), v82, v_fsub32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v74, v74, 1, 3), v_fneg32x4(v73)), v77))), *(uint128_u *)local_128), v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0));
            if (v3 != NULL) {
                v84 = *(uint128_t *)v3;
                v85 = v_shuffle32x4(v84 ^ u128(0x8000000080000000, 0x8000000080000000), v84, 0, 1, 2, 7);
                v86 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
                v87 = v_fneg32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7));
                v88 = v_fmuladd32x4(v87, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v86, v_shuffle32x4(v83, v83, 2, 0, 5, 7)));
                v89 = v_fadd32x4(v88, v88);
                v90 = v3->f0xc_32;
                v83 = v_fadd32x4(v_fmuladd32x4(v89, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v83), v_fmuladd32x4(v87, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v86)));
            }
            v91 = *(ptr_u *)*(uint64_u *)&local_e8[32];
            local_168 = v83;
            sub_1453fa2c0(((struct s_140005a50_0 *)(&local_168)), v91, &local_bc);
            v60 = this->f0x38_8;
        }
        if ((uint8_t)sub_141278c80(v60, 4) == 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v92 = (struct s_14128fb50_1 *)v34->f0x8_64;
        v93 = *(uint64_u *)&local_e8[24];
        v94 = v4 - 16;
        *(uint64_u *)v94 = this->f0x30_64;
        sub_14128fc60(local_e8, v92, ((void *)(v4)), v93, __unset(stack_28));
        v95 = *(uint128_t *)local_e8;
        v96 = (uint32_t)v57;
        v97 = (struct s_1400746e0_0 *)v1->f0x8_64;
        v98 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
        v99 = v_shuffle32x4(v98, v95, 0, 5, 2, 7);
        v100 = v_shuffle32x4(v98, v95, 4, 1, 2, 7);
        v101 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v100, v100, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle64x2(v95, v98, 1, 2), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 3, 2, 5, 4), v_fmul32x4(v59, v95))));
        *(uint64_u *)v94 = this->f0x30_64;
        sub_14128fc60(local_128, v97, ((void *)(v4)), v93, __unset(stack_28));
        v102 = *(uint128_t *)local_128;
        v103 = v_shuffle32x4(v101, v101, 3, 3, 7, 7);
        v104 = (uint32_t)v101;
        v105 = v102 ^ u128(0x8000000080000000, 0x8000000080000000);
        v106 = v_shuffle32x4(v105, v102, 0, 5, 2, 7);
        v107 = v_shuffle32x4(v105, v102, 4, 1, 2, 7);
        v108 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6)), v_shuffle32x4(v107, v107, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle64x2(v102, v105, 1, 2), v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_shuffle32x4(v106, v106, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v102, v103))))));
        v109 = (v_shuffle32x4(v108, v108, 3, 3, 7, 7) & u128(0x8000000080000000, 0x8000000080000000)) ^ v108;
        v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = rsqrtps(v112);
        v114 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v109, v109, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v115 = v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v116 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v115);
        v117 = rsqrtps(v116);
        v118 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v116) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v116);
        v119 = v_fmul32x4(v114, v114);
        v120 = v_fmuladd32x4(v_fmul32x4(v119, v119), v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v121 = (uint128_t)as_u32(v56 + v56);
        v122 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_select32x4(v114, v_fmuladd32x4(v_fneg32x4(v120), v118, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v120, v118))), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109));
        v123 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
        v124 = v_fneg32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7));
        v125 = v_fmuladd32x4(v124, v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v123));
        v126 = v_fadd32x4(v125, v125);
        v38 = v_fadd32x4(v_fmuladd32x4(v126, v103, v122), v_fmuladd32x4(v124, v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 7), v123)));
        if (v3 != NULL) {
            v127 = *(uint128_t *)v3;
            v128 = v_shuffle32x4(v127 ^ u128(0x8000000080000000, 0x8000000080000000), v127, 0, 1, 2, 7);
            v129 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
            v130 = v_fneg32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7));
            v131 = v_fmuladd32x4(v130, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v129, v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
            v132 = v_fadd32x4(v131, v131);
            v133 = v3->f0xc_32;
            v38 = v_fadd32x4(v_fmuladd32x4(v132, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v38), v_fmuladd32x4(v130, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v129)));
        }
        v39 = (uint64_t)local_158;
        v40 = *(ptr_u *)*(uint64_u *)&local_e8[32];
    }
    *(uint128_t *)v39 = v38;
    sub_1453fa2c0(((struct s_140005a50_0 *)(v39)), v40, &local_bc);
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

void class_14667fe50::vf6(void *a2, void *a3)
{
    uint8_t v1, v2;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_9c = this->f0x8_32;
    v1 = this->f0x38_8;
    if ((uint8_t)sub_141278c80(v1, 1) == 0) {
        v2 = v1;
    } else {
        local_38 = *(uint128_u *)a3;
        local_48 = *(uint128_u *)a2;
        sub_14481b000(&local_48, &local_38, &local_9c);
        v2 = this->f0x38_8;
    }
    if ((uint8_t)sub_141278c80(v2, 8) != 0) {
        local_58 = *(uint128_u *)a3;
        sub_14481d170(&local_58, &local_9c);
        v2 = this->f0x38_8;
    }
    if ((uint8_t)sub_141278c80(v2, 2) != 0) {
        local_68 = *(uint128_u *)a3;
        local_78 = *(uint128_u *)a2;
        sub_14481b000(&local_78, &local_68, &local_9c);
        v2 = this->f0x38_8;
    }
    if ((uint8_t)sub_141278c80(v2, 4) != 0) {
        local_88 = *(uint128_u *)a3;
        local_98 = *(uint128_u *)a2;
        sub_14481b000(&local_98, &local_88, &local_9c);
    }
    return;
}

int8_t class_14667fe50::vf7(struct s_14002cb00_35 *a2, struct s_14001b020_1 *a3, struct s_14001b020_1 *a4, uint64_t a5)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5, v8;
    float v6;
    void *v7, *v11, *v12, *v13;
    uint8_t v9, v10;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];

    v1 = a4->f0x8_32;
    *(uint64_u *)local_48 = a4->f0x0_64;
    *(uint32_u *)&local_48[8] = v1;
    v2 = a3->f0x8_32;
    *(uint64_u *)local_58 = a3->f0x0_64;
    *(uint32_u *)&local_58[8] = v2;
    v3 = this->f0x2c_32;
    *(uint64_u *)local_68 = this->f0x30_64;
    *(uint32_u *)&local_68[8] = v3;
    v4 = this->f0x1c_32;
    *(uint64_u *)local_78 = this->f0x20_64;
    *(uint32_u *)&local_78[8] = v4;
    ((uint64_t (*)(FD_ANYARGS))sub_14481cd40)(a2, local_78, local_68, local_58, local_48,   &v5);
    if (!(1e-6f > as_f32((uint32_t)v5))) {
        v6 = as_f32((uint32_t)v5);
    } else {
        v6 = as_f32((uint32_t)sub_14481ae30(a2));
    }
    if (!(v6 >= 1e-6f)) {
        return v6 >= 1e-6f;
    }
    v7 = (void *)a5;
    v8 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    local_dc = this->f0x8_32;
    v9 = this->f0x38_8;
    if ((uint8_t)sub_141278c80(v9, 1) == 0) {
        v10 = v9;
    } else {
        v11 = *(ptr_u *)v7;
        local_88 = v8;
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_88)), v11, &local_dc);
        v10 = this->f0x38_8;
    }
    if ((uint8_t)sub_141278c80(v10, 8) != 0) {
        local_98 = *(uint128_u *)v7;
        local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_14481cdd0(&local_b8, &local_a8, &local_98, &local_dc);
        v10 = this->f0x38_8;
    }
    if ((uint8_t)sub_141278c80(v10, 2) != 0) {
        v12 = *(ptr_u *)v7;
        local_c8 = v8;
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_c8)), v12, &local_dc);
        v10 = this->f0x38_8;
    }
    if ((uint8_t)sub_141278c80(v10, 4) != 0) {
        v13 = *(ptr_u *)v7;
        local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_d8)), v13, &local_dc);
    }
    return v6 >= 1e-6f;
}

void class_14667fe50::vf11(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v4, v7, v8;
    void *v2, *v6;
    uint64_t v3, v5, v9, v10;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    do {
        v4 = a2->f0x4_32;
        if (v4 != a2->f0x0_32) {
            v5 = v4;
            v6 = (void *)a2->f0x8_64;
        } else {
            v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
            v8 = a2->f0x4_32;
            if (v8 != 0) {
                memcpy(v6, ((void *)(a2->f0x8_64)), (uint64_t)v8 << 2);
            }
            v9 = a2->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a2->f0x8_64 = (uint64_t)v6;
            a2->f0x0_32 = v7;
            v5 = a2->f0x4_32;
        }
        a2->f0x4_32 = v5 + 1;
        v10 = v3 + 4;
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 2)) = *(uint32_u *)(((char *)(v2)) + v3);
        v3 = v10;
    } while ((uint64_t)v1 << 2 != v3);
    return;
}

int32_t class_14667fe50::vf14()
{
    uint64_t v1, v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0;
    local_2c = *(uint8_t *)this->vt->vf1__purecall(this);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
    if (this->f0x1c_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 2;
            local_30 = *(uint32_u *)(this->f0x20_64 + v2);
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(v2 + this->f0x30_64)), 4);
            v1 = v1 + 1;
        } while (v1 < this->f0x1c_32);
    }
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 56)), 1);
    return local_34;
}

int32_t class_14667fe50::vf15()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0;
    local_2c = *(uint8_t *)this->vt->vf1__purecall(this);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            local_30 = *(uint32_u *)(((char *)(v2)) + v3);
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    return local_34;
}

int32_t class_14667fe50::vf16()
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4, v5;

    v1 = this->f0x38_8;
    v2 = (uint64_t)((uint8_t)sub_141278c80(v1, 1) != 0) * 3;
    v3 = (uint8_t)sub_141278c80(v1, 8) == 0 ? (uint32_t)v2 : (uint32_t)(v2 + 6);
    v4 = (uint8_t)sub_141278c80(v1, 2) == 0 ? v3 : v3 + 3;
    v5 = (uint8_t)sub_141278c80(v1, 4) == 0 ? v4 : v4 + 3;
    return v5;
}

struct class_14667fe50 *class_14667fe50::ctor_2(struct class_14667fe50 *a2)
{
    struct class_14667fe50 *self = this;
    uint32_t v1, v6;
    void *v2, *v4, *v5, *v7;
    uint64_t v3;

    self->vt = ((struct class_14667fe50_vtbl *)((void *)&g_14667fd30));
    *(uint128_u *)(((char *)((void *)self)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    self->vt = ((struct class_14667fe50_vtbl *)((void *)&g_14667fe50));
    *(uint128_u *)&self->f0x18_32 = 0;
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        self->f0x20_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x18_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x1c_32 = v1;
    }
    v5 = ((char *)((void *)self)) + 40;
    *(uint128_u *)v5 = 0;
    v6 = a2->f0x2c_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x30_64;
        sub_1457d8360(((struct s_140058f30_0 *)(v5)), v6);
        memcpy(((void *)(self->f0x30_64)), v7, (uint64_t)v6 << 2);
        self->f0x2c_32 = v6;
    }
    self->f0x38_8 = a2->f0x38_8;
    return self;
}

struct class_14667fe50 *class_14667fe50::ctor_3(void *a2)
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor_2();
    this->vt = ((struct class_14667fe50_vtbl *)((void *)&g_14667fe50));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    return this;
}

struct class_14667fe50 *class_14667fe50::ctor_4()
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor(2);
    this->vt = ((struct class_14667fe50_vtbl *)((void *)&g_14667fe50));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_8 = 0;
    return this;
}
