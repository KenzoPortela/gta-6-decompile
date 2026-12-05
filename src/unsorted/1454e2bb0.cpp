#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e2bb0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/140fd4b60.h"
#include "unsorted/144d9a260.h"

void class_146527878::sub_1454e2bb0(void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v18, v22;
    int32_t v7, v8, v38;
    struct s_1454e2bb0_32 *v9;
    uint64_t v10, v11, v31, v32, v33, v37, v42;
    uint32_t v12, v13, v14, v15, v16, v19, v20, v23, v24, v25, v26, v28, v35, v36;
    void *v17, *v21, *v27, *v30, *v34, *v40, *v41;
    uint16_t v29, v39;

    v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a3);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v1, v3), u128(0xc700000000000000, 0xc7000000c7000000)), u128(0x4700000000000000, 0x4700000047000000));
    v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v3, v1), u128(0xc700000000000000, 0xc7000000c7000000)), u128(0x4700000000000000, 0x4700000047000000));
    v6 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmuladd32x4(v_shuffle32x4(v4, v5, 0, 4, -1, -1), u128(0x3c0000003c000000, 0x3c0000003c000000), u128(0x4380000043800000, 0x4380000043800000))));
    if ((int32_t)v6 > (int32_t)(uint32_t)(v6 >> 32)) {
        return;
    }
    v7 = f32_to_i32_trunc(f32_round_floor(f32_fma(0.0078125f, as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)), 256.0f)));
    v8 = f32_to_i32_trunc(f32_round_floor(f32_fma(0.0078125f, as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)), 256.0f)));
    if (v7 > v8) {
        return;
    }
    v9 = (struct s_1454e2bb0_32 *)this->f0x8_64;
    v10 = (uint32_t)v6;
    for (;;) {
        v11 = (uint32_t)v7;
        for (;;) {
            v12 = (uint32_t)sub_140fd4b60((uint32_t)v10, (uint32_t)v11);
            if (v12 == -1) goto continue_b28;
            v13 = this->f0x10_32;
            if (v13 != 0) {
                v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = (void *)this->f0x18_64;
                v18 = (uint8_t)v16 & 0x7f;
                v19 = v16 >> 7;
                for (;;) {
                    v20 = v19 & (v13 - 1);
                    v21 = ((char *)(v17)) + (uint64_t)v20 * 144;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != v12) goto continue_1454e2d0c;
                            v26 = (v20 << 4) | v25;
                            if (v26 == -1) goto break_b14;
                            v27 = ((char *)(v17)) + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20;
                            goto L_b20;
                        continue_1454e2d0c:
                            v28 = (v24 - 1) & v24;
                            v24 = v28;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                    v19 = v20 + 1;
                }
            }
        break_b14:
            v29 = v9->f0x28_16;
            if (v29 == 0) goto continue_b28;
            v30 = (void *)v9->f0x20_64;
            v31 = v29;
            v32 = (uint64_t)v30;
            do {
                v33 = v31 >> 1;
                v34 = (void *)(v32 + (v33 << 3));
                v35 = *(uint32_u *)v34;
                v31 = v35 >= v12 ? v33 : ~v33 + v31;
                v32 = v35 < v12 ? (uint64_t)v34 + 8 : v32;
            } while ((int64_t)v31 > 0);
            if (v32 == (uint64_t)v30 + ((uint64_t)v29 << 3) || *(uint32_u *)v32 != v12) goto continue_b28;
            v27 = (void *)(v32 + 4);
        L_b20:
            v36 = *(uint32_u *)v27;
            if (v36 == -1) goto continue_b28;
            if (!((*(uint32_u *)(this->f0x38_64 + ((uint64_t)(v36 >> 5) << 2)) >> (v36 & 0x1f)) & 1)) goto continue_b28;
            v37 = this->f0x118_64 + v36;
            if (*(uint8_t *)v37 != 0) goto continue_b28;
            *(uint8_t *)v37 = 1;
            v38 = this->f0x328_32;
            if (v38 != 128) {
                this->f0x328_32 = v38 + 1;
                *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v38 << 2) + 296) = v36;
            }
            v39 = this->f0x698_16;
            v40 = (void *)this->f0x690_64;
            if (v39 == this->f0x69a_16) {
                v41 = (void *)sub_144d9c140(4, ((uint64_t)v39 << 2) + 64);
                if (v39 != 0) {
                    memcpy(v41, v40, (uint32_t)v39 << 2);
                }
                if (v40 != NULL) {
                    sub_144d9c130(((uint64_t)(v40)));
                }
                this->f0x69a_16 = v39 + 16;
                this->f0x690_64 = (uint64_t)v41;
                v42 = this->f0x698_16;
                v40 = v41;
            } else {
                v42 = v39;
            }
            this->f0x698_16 = v42 + 1;
            *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint16_t)v42 << 2)) = v36;
        continue_b28:
            if ((uint32_t)v11 != (uint32_t)v8) {
                v11 = (uint32_t)(v11 + 1);
            } else {
                break;
            }
        }
        if ((uint32_t)v10 != (uint32_t)(v6 >> 32)) {
            v10 = (uint32_t)(v10 + 1);
        } else {
            break;
        }
    }
    return;
}
