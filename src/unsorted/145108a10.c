#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145108a10.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/14004bd60.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/140253860.h"
#include "unsorted/144ad8d90.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144fde830.h"
#include "unsorted/1450711d0.h"
#include "unsorted/14509f480.h"
#include "unsorted/145108e10.h"
#include "unsorted/1451fbe40.h"

float sub_145108a10(struct s_145108a10_0 *a1, struct s_145108a10_1 *a2, struct class_14655f280 *a3, uint32_t a4)
{
    struct s_145108a10_32 *v1, *v9;
    uint64_t v2, v7, v11, v14, v37, v39;
    struct s_145108a10_33 *v3;
    uint32_t v4, v10, v12, v16, v30, v31;
    void *v5, *v8, *v13;
    uint128_t v6, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v38;
    float v15, v18, v19, v29, v36, v40, v41, v42;
    struct s_145108a10_34 *v32;
    struct s_145108a10_35 *v33;
    struct s_145108a10_36 *v34;
    struct s_145108a10_37 *v35;

    a2->f0xc_32 = 0x3f800000;
    v1 = (struct s_145108a10_32 *)a3->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (struct s_145108a10_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v4 = v1->f0x1c_32 & 0x7fffffff;
    if (v4 == 0) {
        a2->f0x10_32 = 0;
        v5 = (void *)a2 + 16;
        v6 = 0;
    } else {
        v7 = 0;
        for (;;) {
            v8 = (void *)v3 + v7;
            if (*(uint32_u *)(v8 + 64) != 0xf9a6a06c) goto continue_145108a91;
            a2->f0xc_32 = (uint32_t)sub_1402540f0(v8, a4);
            v9 = (struct s_145108a10_32 *)a3->f0x48_64;
            v10 = v9->f0x1c_32;
            v11 = v9->f0x20_64;
            a2->f0x10_32 = 0;
            v12 = v10 & 0x7fffffff;
            v3 = (struct s_145108a10_33 *)(v11 != 1 ? v11 + (uint64_t)v9 + 32 : 0);
            if (v12 == 0) {
                v5 = (void *)a2 + 16;
                v6 = 0;
                goto L_b8;
            }
            v13 = (void *)v3 + (uint64_t)v12 * 72;
            v5 = (void *)a2 + 16;
            break;
        continue_145108a91:
            v7 = v7 + 72;
            if (((uint64_t)v4 << 3) + ((uint64_t)v4 << 6) == v7) {
                a2->f0x10_32 = 0;
                v13 = (void *)v3 + (uint64_t)v4 * 72;
                v5 = (void *)a2 + 16;
                break;
            }
        }
        for (;;) {
            if (v3->f0x40_32 == 0xecfe7fc4) {
                v6 = sub_140254000(v3, a4);
                *(uint32_u *)v5 = v6;
                break;
            }
            v3 = (void *)v3 + 72;
            if (v3 == v13) {
                v6 = 0;
                break;
            }
        }
    }
L_b8:
    v14 = (uint64_t)a3->vt->vf4__purecall;
    if (v14 != (uint64_t)class_14655f280__vf4) {
        if (v14 != (uint64_t)class_14655f2f0__vf4) {
            v15 = as_f32((uint32_t)((fn_t)v14)(a3));
        } else {
            v15 = as_f32((uint32_t)class_14655f2f0__vf4((struct class_14655f2f0 *)a3));
        }
    } else {
        v15 = as_f32((uint32_t)class_14655f280__vf4(a3));
    }
    v16 = *(uint32_u *)&g_14abbef40;
    v17 = sub_14004bd60(a1->f0xbc_32);
    v18 = a2->f0x0_f32;
    if (0.0f > v18) {
        v19 = as_f32((uint32_t)v17);
    } else {
        v20 = (uint32_t)v17;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = (uint128_t)as_u32(as_f32((uint32_t)v17) - v18);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_fcmp_une32x4(0, v23) & ((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.5f);
        v26 = v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0));
        v27 = v_fsub32x4(v21, v26);
        v28 = v_fcmp_une32x4(0, v27) & ((v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v24, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v28) & v_fcmp_ole32x4(v28, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24))) & 1) != 0) {
            v21 = v26;
        }
        v19 = as_f32((uint32_t)v21);
    }
    a2->f0x0_f32 = v19;
    v29 = f32_max_x86(0.0f, v19) * a2->f0xc_f32;
    a2->f0xc_f32 = v29;
    v30 = a2->f0x8_32;
    if (v30 == 0) {
        if (a1->f0xc0_16 != 15) {
            v31 = v16;
        } else {
            v32 = (struct s_145108a10_34 *)sub_1451fc050(a1->f0xd0_32);
            if (v32 == NULL) {
                v31 = v16;
            } else {
                v33 = (struct s_145108a10_35 *)v32->f0x100_64;
                if (v33 == NULL) {
                    v31 = v16;
                } else {
                    v34 = (struct s_145108a10_36 *)sub_14509f480(v33->f0x9c_32);
                    if (v34 == NULL) {
                        v31 = v16;
                    } else {
                        v35 = (struct s_145108a10_37 *)sub_144fdebb0(v32->f0xe4_32, v32->f0xe8_64, a1->f0xd4_32);
                        if (v35 == NULL) {
                            v31 = v16;
                        } else {
                            v31 = sub_144e9db80(v34->f0x14_32, v34->f0x18_64, v35->f0xa0_32) == 0 ? v16 : 0;
                        }
                    }
                }
            }
        }
    } else {
        v31 = v30;
    }
    a2->f0x8_32 = v16;
    v36 = f32_fma((float)(int64_t)(uint64_t)(v16 - v31), v29 * 0.001f, a2->f0x4_f32);
    a2->f0x4_f32 = v36;
    v37 = (uint64_t)a3->vt->vf4__purecall;
    if (v37 != (uint64_t)class_14655f280__vf4) {
        if (v37 != (uint64_t)class_14655f2f0__vf4) {
            v38 = ((fn_t)v37)(a3);
            v36 = a2->f0x4_f32;
        } else {
            v38 = class_14655f2f0__vf4((struct class_14655f2f0 *)a3);
        }
    } else {
        v38 = class_14655f280__vf4(a3);
    }
    if (v36 > as_f32((uint32_t)v38)) {
        v36 = v36 - as_f32((uint32_t)v38);
        a2->f0x4_f32 = v36;
    }
    v39 = (uint64_t)a3->vt->vf4__purecall;
    if (v39 != (uint64_t)class_14655f280__vf4) {
        if (v39 != (uint64_t)class_14655f2f0__vf4) {
            v40 = as_f32((uint32_t)((fn_t)v39)(a3));
        } else {
            v40 = as_f32((uint32_t)class_14655f2f0__vf4((struct class_14655f2f0 *)a3));
        }
    } else {
        v40 = as_f32((uint32_t)class_14655f280__vf4(a3));
    }
    v41 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v40) & insert128(v6, as_u32(f32_fma(v15, as_f32((uint32_t)v6), v36) / v40), 0, 32)));
    v42 = v41 - f32_round_floor(v41);
    *(float_u *)v5 = v42;
    return v42;
}
