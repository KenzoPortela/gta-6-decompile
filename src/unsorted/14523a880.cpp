#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14523a880.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140086d80.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1409cb1a0.h"
#include "unsorted/1416a3120.h"
#include "unsorted/14339eda0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7660.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451db5b0.h"
#include "unsorted/1451db8e0.h"
#include "unsorted/14523ae40.h"
#include "unsorted/1454014c0.h"
#include "unsorted/145f09d60.h"

void class_1465c70d0::vf4(struct s_1400016d0_33 *a2, uint64_t a3)
{
    void *v1, *v6, *v28, *v59;
    struct s_14523a880_32 *v2;
    uint128_t v3, v26, v31, v39, v49, v50, v51, v54, v55, v57, v65, v66;
    uint32_t v4, v5, v7, v10, v12, v14, v15, v17, v18, v19, v20, v21, v23, v24, v25, v27, v29, v30, v40,
        v41, v42, v62;
    int32_t v8, v46, v58;
    struct s_14523a880_33 *v9;
    uint64_t v11, v22, v37, v60;
    float v13, v32, v33, v34, v35, v36, v38, v43, v44, v45, v52, v56, v64, v67, v68, v69, v70, v71;
    bool v16;
    struct s_14523a880_34 *v47;
    struct s_14523a880_35 *v48;
    struct s_14523a880_36 *v53;
    struct s_14523a880_37 *v61;
    struct s_144e409c0_0 *v63;
    uint8_t local_cc[20];
    uint8_t local_b8[32];

    v1 = (void *)this->f0x18_64;
    *(uint64_u *)&local_b8[24] = a3;
    v2 = (struct s_14523a880_32 *)sub_1454014c0(v1);
    if (v2 == NULL) {
        return;
    }
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(v2->f0xc_32, v2->f0x10_64, 0x9b084052, 1, 1,   &v3);
    v4 = this->f0x2c_32;
    v5 = this->f0x28_32;
    v6 = (void *)this->f0x38_64;
    v7 = this->f0x30_32;
    *(ptr_u *)&local_cc[4] = this;
    v8 = v4 - 1;
    for (;;) {
        if (v8 >= 0) goto continue_14523a932;
        v9 = ((struct s_14523a880_33 *)(*(ptr_u *)&local_cc[4]));
        v10 = v4;
        v11 = v5;
        break;
    continue_14523a932:
        v12 = v7 + v8;
        v13 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v6)) + ((uint64_t)(v12 - (v12 < v5 ? 0 : v5)) << 3) + 4)) * 0.001f;
        if (1.5f > v13) {
            v14 = v8 + 1;
            if (v14 > v4) {
                if (v5 >= v14) {
                    v11 = v5;
                } else {
                    sub_145f09d60(((struct s_1400c1000_0 *)(((char *)((void *)this)) + 40)), v14);
                    v11 = this->f0x28_32;
                }
                v9 = ((struct s_14523a880_33 *)(*(ptr_u *)&local_cc[4]));
                v9->f0x2c_32 = v14;
                v9->f0x34_32 = 0;
                v10 = v14;
                break;
            }
            v9 = ((struct s_14523a880_33 *)(*(ptr_u *)&local_cc[4]));
            if (v14 >= v4) {
                v10 = v4;
                v11 = v5;
                break;
            }
            v15 = v14 - v4 + v5 + v9->f0x34_32;
            v9->f0x34_32 = v15 - (v15 >= v5 ? v5 : 0);
            v9->f0x2c_32 = v14;
            v10 = v14;
            v11 = v5;
            break;
        }
        v8 = v8 - 1;
    }
    v16 = v10 == (uint32_t)v11;
    if (v16) {
        v17 = v11 - 1;
        v18 = v9->f0x34_32 + v17;
        v9->f0x34_32 = v18 - (v18 >= (uint32_t)v11 ? (uint32_t)v11 : 0);
        v9->f0x2c_32 = v17;
        v19 = *(uint32_u *)&g_14abbef40;
    } else {
        v19 = *(uint32_u *)&g_14abbef40;
        if (v16) {
            sub_145f09d60(((struct s_1400c1000_0 *)(((char *)((void *)this)) + 40)), ((uint32_t)v11 > 1 ? (uint32_t)v11 >> 1 : 1) + (uint32_t)v11);
            v11 = this->f0x28_32;
        }
    }
    v20 = v11 + v9->f0x30_32 - 1;
    v21 = v20 - (v20 < (uint32_t)v11 ? 0 : (uint32_t)v11);
    v9->f0x30_32 = v21;
    v22 = v9->f0x38_64 + ((uint64_t)v21 << 3);
    *(uint32_u *)v22 = v3;
    *(uint32_u *)(v22 + 4) = v19;
    v23 = v9->f0x2c_32;
    v24 = v9->f0x28_32;
    v25 = v23 + 1;
    v9->f0x2c_32 = v25;
    if (v23 == -1) {
        v26 = 0;
    } else {
        v27 = v9->f0x30_32;
        v28 = (void *)v9->f0x38_64;
        *(ptr_u *)&local_cc[12] = a2;
        v29 = v27;
        v30 = v25;
        v31 = 0;
        for (;;) {
            v32 = as_f32((uint32_t)v31) + *(float_u *)(((char *)(v28)) + ((uint64_t)(v29 - (v29 < v24 ? 0 : v24)) << 3));
            if (v30 != 1) {
                v29 = v29 + 1;
                v30 = v30 - 1;
                v31 = insert128(v31, as_u32(v32), 0, 32);
            } else {
                break;
            }
        }
        v33 = *(float_u *)(((char *)(v28)) + ((uint64_t)(v27 - (v27 < v24 ? 0 : v24)) << 3));
        v34 = f32_min_x86(3.4028235e38f, v33);
        v35 = f32_max_x86(-3.4028235e38f, v33);
        if (v23 == 0) {
            v26 = v_shuffle32x4(0, insert128(0xff7fffff, as_u32(v35 - v34), 0, 32), 4, 1, 2, 3);
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cc[12]));
        } else {
            v36 = v32 / (float)(int64_t)(uint64_t)v25;
            v37 = v27;
            v38 = v34;
            v39 = insert128(0xff7fffff, as_u32(v35), 0, 32);
            v40 = 0;
            v41 = (v25 > 2 ? v25 : 2) - 1;
            for (;;) {
                v42 = v37 + 1;
                v43 = *(float_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)(v37 + -(v42 < v24 ? 0 : v24) + 1) << 3));
                *(float_u *)local_b8 = v43;
                v44 = f32_min_x86(v38, v43);
                v45 = f32_max_x86(as_f32((uint32_t)v39), v43);
                *(uint32_u *)local_cc = *(uint32_u *)(((char *)(v28)) + ((uint64_t)((uint32_t)v37 - ((uint32_t)v37 < v24 ? 0 : v24)) << 3));
                sub_14523ae40(local_b8, local_cc);
                v46 = v40 - ((uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_b8, insert128(v31, as_u32(v36 + -0.15f), 0, 32)) & (uint32_t)v_fcmp_olt32x4(insert128(v31, as_u32(v36 + 0.15f), 0, 32), (uint128_t)*(uint32_u *)local_cc));
                if (v41 != 1) {
                    v37 = v42;
                    v38 = v44;
                    v39 = insert128(v39, as_u32(v45), 0, 32);
                    v40 = v46;
                    v41 = v41 - 1;
                } else {
                    break;
                }
            }
            v9 = ((struct s_14523a880_33 *)(*(ptr_u *)&local_cc[4]));
            v26 = v_shuffle32x4(insert128(v39, as_u32(v45 - v44), 0, 32), insert128(__clobbered_xmm4, as_u32((float)v46 * 0.33333334f), 0, 32), 0, 4, 2, 3);
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_cc[12]));
        }
    }
    v47 = (struct s_14523a880_34 *)v9->f0x20_64;
    v48 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_b8[24]));
    v49 = v_fdiv32x4(v26, (uint128_t)v47->f0x28_64);
    v50 = v_fcmp_uge32x4(v49, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
    v51 = v_shuffle32x4(v50, v50, 1, 1, 7, 7);
    v52 = as_f32((uint32_t)v51) * as_f32((uint32_t)v50);
    v53 = (struct s_14523a880_36 *)sub_14515d910(v48->f0x9c_32);
    if (v47->f0x30_8 == 0) {
        v54 = insert128(v51, as_u32(v52), 0, 32);
    } else {
        if ((uint8_t)(v48->f0xfa_8 - 9) < 3) {
            v55 = sub_1409cb1a0();
            if (f32_lessgreater(as_f32((uint32_t)v55), 0.0f) || f32_unordered(as_f32((uint32_t)v55), 0.0f)) {
                v56 = as_f32((uint32_t)v55) * 0.16666667f;
                v57 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f199999, as_u32(f32_fma(f32_min_x86(1.0f, v56), 0.59999996f, 0.1f)), 0, 32));
            } else {
                v57 = 0x3dcccccd;
            }
        } else if (v53 == NULL) {
            v57 = 0;
        } else {
            v58 = v53->f0x94_32;
            if (v58 < 1) {
                v57 = 0;
            } else {
                v59 = (void *)v53->f0x98_64;
                v60 = (int64_t)v58 + 1;
                v57 = 0;
                do {
                    v61 = ((struct s_14339f3a0_36 *)(*(ptr_u *)(((char *)(v59)) + (v60 << 3) - 16)));
                    if (v61 == NULL) goto continue_b27;
                    v62 = v61->f0x1388_32;
                    if ((uint8_t)sub_144dd7660(v62, 17) != 0) {
                        v57 = insert128(v57, as_u32(f32_max_x86(as_f32((uint32_t)v57), 0.6f)), 0, 32);
                    } else {
                        if ((uint8_t)sub_144dd7660(v62, 13) == 0) {
                            if ((uint8_t)sub_144dd7660(v62, 24) == 0) {
                                if ((uint8_t)sub_144dd7660(v62, 6) == 0) {
                                    if ((uint8_t)sub_144dd7660(v62, 8) == 0) goto continue_b27;
                                }
                            }
                        }
                        v57 = insert128(v57, as_u32(f32_max_x86(as_f32((uint32_t)v57), 0.4f)), 0, 32);
                    }
                continue_b27:
                    v60 = v60 - 1;
                } while (v60 > 1);
            }
        }
        v63 = (struct s_144e409c0_0 *)sub_1450bb780(v48->f0x9c_32);
        if (v63 == NULL) {
            v64 = 0.0f;
        } else {
            sub_144e409c0(v63, local_b8);
            v65 = *(uint128_t *)local_b8;
            v66 = v_fmul32x4(v65, v65);
            v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
            v68 = as_f32(rsqrtss(as_u32(v67)));
            v69 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v67) & as_u32(f32_fma(f32_fma(v68 * v68 * v67, -0.5f, 0.5f), v68, v68) * v67));
            if (v69 != 0.0f) {
                v70 = v69 * 0.5f;
                v64 = as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70)));
            } else {
                v64 = 0.0f;
            }
        }
        v71 = f32_fma(v64, as_f32((uint32_t)v57), v52);
        v54 = ~insert128(v57, (uint32_t)-(int32_t)(v71 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v71)), 0, 32);
    }
    sub_1451db8e0(((struct class_1465c7450 *)(v9)), 0xf6712b81, v54, a2, 0);
    return;
}
