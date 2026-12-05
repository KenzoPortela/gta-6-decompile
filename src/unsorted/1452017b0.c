#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452017b0.h"
#include "unsorted/140349380.h"
#include "unsorted/1420721a0.h"
#include "unsorted/14245c960.h"
#include "unsorted/144f54cc0.h"
#include "unsorted/144f54cd0.h"
#include "unsorted/145052960.h"

int32_t sub_1452017b0(struct s_1452017b0_0 *a1, struct s_1452017b0_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v13, v16, v17, v18, v23;
    float v2, v21, v24, v29, v30, v31, v32, v41;
    struct s_1452017b0_32 *v3;
    void *v4, *v19;
    struct s_1452017b0_33 *v5, *v6;
    uint32_t v7, v8, v15, v20, v36, v37, v42;
    uint128_t v9, v10, v11, v12, v22, v25, v26, v27, v28, v34, v35, v38, v39, v40;
    struct s_1452017b0_35 *v14;
    bool v33;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x680_64;
    if ((v1 & 0x200802e1000) != 0) {
        v2 = 0.0f;
    } else {
        v2 = a2->f0x68_f32;
        if ((v1 >> 34) & 1) {
            v2 = v2 + 0.1f;
        }
    }
    v3 = (struct s_1452017b0_32 *)a2->f0x50_64;
    v4 = (void *)v3->f0x0_64;
    v5 = *(ptr_u *)((uint64_t)v4 + 0x1da6e8);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = v5->f0xc_32 == 0 ? v5 : NULL;
    }
    v7 = *(uint32_u *)((uint64_t)v4 + 0x1da6dc);
    if (*(uint8_t *)(sub_144f54cd0(a1, v7) + 16) == 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (!((v1 >> 8) & 1)) {
            return rdi;
        }
    } else if (!((v1 >> 8) & 1)) goto L_b8;
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x71_8 != 1) {
        return rdi;
    }
L_b8:
    if (a2->f0x76_8 == 1 && (v1 & 0xa000000000) != 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    if (a2->f0x77_8 == 1) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((v1 >> 38) & 1) {
            return rdi;
        }
    }
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x58_f32 > a1->f0x2c_f32) {
        return rdi;
    }
    if ((v1 >> 26) & 1 && v6 != NULL) {
        v8 = v6->f0xd4_32;
        if ((v8 & 0x6000) == 0) {
            v9 = v6->f0x6f0c_32;
        } else {
            if ((v8 >> 14) & 1) {
                return rdi;
            }
            v10 = a2->f0x10_64;
            local_a8 = a2->f0x20_64;
            local_98 = v10;
            if ((uint8_t)sub_140349380(a1, &local_98, &local_a8) != 0) {
                return rdi;
            }
            v9 = v6->f0x6f0c_32;
        }
    } else if (v6 == NULL) {
        v9 = 0;
    } else {
        v9 = v6->f0x6f0c_32;
    }
    if (a1->f0x3c_f32 - as_f32((uint32_t)v9) > a2->f0x5c_f32) {
        return rdi;
    }
    if (a2->f0x72_8 != 1) {
        v11 = *(uint128_t *)&a2->f0x10_64;
        v12 = *(uint128_t *)&a2->f0x20_64;
        v13 = sub_1450539b0(v4, a1);
        v14 = (struct s_1452017b0_35 *)sub_144f54cc0(a1, v7);
        v15 = v14->f0xc_32;
        if (((uint8_t)v15 & 8) != 0) {
            *(uint32_u *)((uint64_t)v4 + ((uint64_t)((v15 >> 7) & 0xf) << 2) + 0x1df154) = v14->f0x10_32;
        }
        v16 = a1->f0x290_8;
        v17 = v16 + 2;
        v18 = 0;
        v19 = (void *)a1 + 352;
        v20 = 0;
        for (;;) {
            if (v16 == v18) {
                v21 = v2;
            } else if (v16 + 1 == v18) {
                v21 = as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000)));
            } else {
                v21 = a2->f0x6c_f32;
            }
            v22 = *(uint128_t *)v19;
            v23 = v18 << 2;
            v24 = v21 + *(float_u *)(v19 + 12) + *(float_u *)((uint64_t)v4 + v23 + 0x1df154) + *(float_u *)(v13 + v23);
            v25 = v_shuffle32x4(v_fmul32x4(v22, v11), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v12, v22), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v30 = v24 + v29;
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            v32 = v24 + v31;
            v33 = !(v30 > 0.0f);
            if (!v33 && v32 > 0.0f) break;
            if (v33 || !(0.0f > v32)) {
                if (!(0.0f > v30)) goto continue_b20;
                v20 = v20 + 1;
                if (v32 > 0.0f) {
                    v34 = (uint128_t)as_u32(v30 / (v29 - v31));
                    v12 = v_fmuladd32x4(v_fsub32x4(v12, v11), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v11);
                }
            } else {
                v35 = (uint128_t)as_u32(v30 / (v29 - v31));
                v11 = v_fmuladd32x4(v_fsub32x4(v12, v11), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v11);
            }
        continue_b20:
            v18 = v18 + 1;
            if (v17 == v18) {
                v18 = v17;
                break;
            }
            v19 = v19 + 16;
        }
        v36 = v14->f0xc_32;
        if (((uint8_t)v36 & 8) != 0) {
            *(uint32_u *)((uint64_t)v4 + ((uint64_t)((v36 >> 7) & 0xf) << 2) + 0x1df154) = 0;
        }
        if ((uint32_t)v18 != (uint32_t)v17 || (((v14->f0xc_8 & 4) != 0 || (a1->f0x68c_8 & 0x10) != 0) && v20 == (uint32_t)v17)) {
            return rdi;
        }
        v3->f0x8_32 = v3->f0x8_32 + 1;
        if ((a2->f0x79_8 != 1 || (int8_t)a1->f0x684_8 > -1) && (a2->f0x78_8 != 1 || (a1->f0x684_8 & 0x40) == 0) && ((a2->f0x75_8 == 0 && ((uint8_t)~a1->f0x680_32 & 0x12) == 0) || (a2->f0x74_8 == 0 && (v37 = a1->f0x680_64, ((((uint8_t)~v37 & 0x90) == 0) | (((uint8_t)v37 & 2) == 0)) == 0)))) {
            v3->f0xc_32 = v3->f0xc_32 + 1;
            return rdi;
        }
        if ((v14->f0xc_8 & 0x20) != 0) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            return rdi;
        }
        a2->f0x70_8 = 1;
        if ((a1->f0x684_8 & 0x20) != 0) {
            v3->f0x14_8 = 1;
            v3->f0x15_8 = (uint8_t)(a1->f0x680_64 >> 38) & 1;
        }
        if (a2->f0x73_8 != 1) {
            rdi = 0;
            return rdi;
        }
        v38 = v_fsub32x4(v11, *(uint128_u *)&a2->f0x10_64);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        if (!(a2->f0x64_f32 > v41)) {
            return rdi;
        }
        a2->f0x64_f32 = v41;
        *(uint128_t *)((void *)a2 + 64) = v11;
        return rdi;
    }
    v3->f0x8_32 = v3->f0x8_32 + 1;
    if ((a2->f0x75_8 != 0 || ((uint8_t)~a1->f0x680_32 & 0x12) != 0) && (a2->f0x74_8 != 0 || (v42 = a1->f0x680_64, ((((uint8_t)~v42 & 0x90) == 0) | (((uint8_t)v42 & 2) == 0)) != 0))) {
        a2->f0x70_8 = 1;
        rdi = 0;
        return rdi;
    }
    v3->f0xc_32 = v3->f0xc_32 + 1;
    return rdi;
}
