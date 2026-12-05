#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453efb60.h"
#include "unsorted/140003340.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140458660.h"
#include "unsorted/14082a570.h"
#include "unsorted/1408cecd0.h"
#include "unsorted/140b7da00.h"
#include "unsorted/1426aefe0.h"
#include "unsorted/145eb9280.h"

void *class_1462b03b0::vf1(struct s_14082a570_1 *a2, uint8_t a3)
{
    int64_t v1, v11;
    struct s_1453efb60_32 *v2;
    uint64_t v3, v4, v15;
    int32_t v5, v8, v13, v18, v19;
    uint32_t v6, v7, v12;
    struct s_1453efb60_33 *v9;
    void *v10;
    struct s_1453efb60_34 *v14;
    bool v16;
    uint16_t v17;
    uint64_t local_48;

    if ((a2->f0x20_8 & 8) == 0) {
        if ((int32_t)this->f0x28c_32 >= 1) {
            v1 = 0;
            do {
                v2 = ((struct class_14626b050 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v1 << 1) + 588) << 4) + 8)));
                if (v2 == NULL) goto continue_b7;
                v3 = *(uint64_u *)(v2->f0x0_64 + 16);
                if (v3 != (uint64_t)sub_1453efdf0) {
                    if (v3 != (uint64_t)class_14626b050__vf2) {
                        v4 = ((fn_t)v3)(v2);
                    } else {
                        v4 = class_14626b050__vf2((struct class_14626b050 *)v2, a2);
                    }
                } else {
                    v4 = sub_1453efdf0(v2, a2);
                }
                if ((uint8_t)v4 != 0) {
                    return (void *)v2;
                }
            continue_b7:
                v1 = v1 + 1;
            } while (v1 < (int32_t)this->f0x28c_32);
        }
    }
    if ((uint8_t)VCALL(a2, 9)(a2)   != 0) {
        v5 = this->f0x28c_32;
        if (v5 >= 1) {
            v6 = a2->f0x10_32;
            v7 = 0;
            v8 = v5;
            do {
                v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v7 << 1) + 588) << 4) + 8)));
                if (v9 == NULL || v9->f0x10_32 != v6) {
                    v7 = v7 + 1;
                } else {
                    this->sub_145eb9280(v7);
                    v8 = this->f0x28c_32;
                }
            } while ((int32_t)v7 < v8);
        }
    }
    if ((uint8_t)VCALL(a2, 10)(a2)   != 0) {
        this->sub_1426af010(a2);
    }
    if (this->f0x28c_32 == 32) {
        this->sub_1426af100();
        if (this->f0x28c_32 == 32) {
            v10 = ((char *)((void *)this)) + 8;
            local_48 = (uint64_t)v10;
            v11 = 0;
            v12 = 0xffffffff;
            v13 = 0xffffffff;
            do {
                v14 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 588) << 4) + 8)));
                if (v14 == NULL) goto continue_b38;
                v15 = VCALL(v14, 3)(v14);
                if ((v12 == -1 || (int32_t)v15 <= v13) && (v14->f0x20_8 & 2) == 0) {
                    v16 = (uint8_t)this->vt->vf3(this)   != 0;
                    v12 = v16 ? (uint32_t)v11 : v12;
                    v13 = v16 ? (uint32_t)v15 : (uint32_t)v13;
                }
            continue_b38:
                v11 = v11 + 1;
            } while (v11 < (int32_t)this->f0x28c_32);
            if (v12 == -1) {
                this->vt->vf4(this, a2);
            } else if (v13 < (int32_t)VCALL(a2, 3)(a2)) {
                this->sub_145eb9280(v12);
            } else if ((uint8_t)this->vt->vf4(this, a2)   != 0) {
                this->sub_145eb9280(v12);
            }
            if (this->f0x28c_32 == 32) {
                return NULL;
            }
        }
    }
    if (a3 == 0) {
        a2 = (struct s_1453efb60_1 *)VCALL(a2, 1)(a2);
        if (a2 == NULL) {
            return NULL;
        }
    }
    v17 = this->f0x208_16;
    if (v17 == 32) {
        v18 = 0xffffffff;
    } else {
        this->f0x208_16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v17 << 1) + 522);
        v18 = v17;
    }
    sub_1408cecd0(((struct s_1408cecd0_0 *)(((char *)((void *)this)) + ((int64_t)v18 << 4) + 8)), ((struct s_140032130_34 *)(a2)));
    v19 = this->f0x28c_32;
    this->f0x28c_32 = v19 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v19 << 1) + 588) = v18;
    return (void *)a2;
}

int8_t sub_1453efdf0(struct s_1453efdf0_0 *a1, struct s_1453efdf0_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_1453efdf0_32 *v3;
    int64_t v6, v7;
    float v8;
    uint128_t v9, v10, v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    v1 = VCALL(a1, 57)(a1);
    if (v1 == VCALL(a2, 57)(a2)) {
        v2 = VCALL(a1, 61)(a1);
        if (v2 == VCALL(a2, 61)(a2)) {
            v3 = (struct s_1453efdf0_32 *)VCALL(a1, 147)(a1);
            v4 = a1->f0x90_32;
            v5 = a2->f0x90_32;
            v6 = v5 - v4;
            v7 = v6 < 0 ? v4 - v5 : (uint64_t)v6;
            if ((uint32_t)v7 < v3->f0x6c_32) {
                v8 = v3->f0x40_f32;
                v9 = (uint128_t)as_u32(v8 * v8);
                VCALL(a1, 153)(a1, &local_48, v7);
                VCALL(a2, 153)(a2, &local_58);
                v10 = v_fsub32x4(local_58, local_48);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}
