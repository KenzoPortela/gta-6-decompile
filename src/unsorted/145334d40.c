#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145334d40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e7f0.h"
#include "unsorted/140104a00.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140602480.h"
#include "unsorted/1406035a0.h"
#include "unsorted/140a33710.h"
#include "unsorted/140a82e00.h"
#include "unsorted/140e28840.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145216f90.h"
#include "unsorted/1454ba180.h"
#include "unsorted/145883d30.h"

void sub_145334d40(struct s_145334d40_0 *a1, struct s_145334d40_1 *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v6, v7, v9, v10, v11, v12, v14, v15, v18, v19, v20, v21, v26, v28, v41, v56;
    struct s_145334d40_32 *v2;
    struct s_1454ba180_0 *v3;
    struct s_145334d40_33 *v4;
    struct s_145334d40_34 *v5;
    void *v8, *v16, *v22;
    uint128_t v13, v17, v34, v35, v38, v44, v49, v50, v51;
    uint8_t v23, v24, v25, v31, v37;
    uint64_t v27, v29, v30;
    struct s_140a83930_0 *v32;
    struct s_145334d40_38 *v33;
    bool v36;
    struct s_145334d40_39 *v39;
    struct s_145334d40_40 *v40;
    float v42, v45, v46, v47, v52, v53, v54, v55;
    struct s_145334d40_36 *v43;
    struct s_144e40a00_0 *v48;
    uint8_t local_fd;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_145334d40_32 *)sub_1450572a0(v1);
    v3 = (struct s_1454ba180_0 *)sub_14515d910(v1);
    v4 = (struct s_145334d40_33 *)sub_144fe37f0(v1);
    v5 = (struct s_145334d40_34 *)sub_144dd1230(v1);
    v6 = v4->f0x30_32;
    if (v6 == 0) {
        return;
    }
    v7 = a5;
    v8 = (void *)v4->f0x38_64;
    v9 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    v14 = v12 >> 7;
    for (;;) {
        v15 = v14 & (v6 - 1);
        v16 = v8 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v9) goto continue_145334e79;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return;
                }
                v22 = *(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                if (v22 == NULL) {
                    return;
                }
                local_f8 = (uint64_t)v22;
                local_f0 = (uint64_t)v2;
                if (v2 == NULL) {
                    v23 = 1;
                    v24 = 0;
                    v25 = 0;
                } else {
                    v26 = v2->f0x10_32;
                    v23 = ((uint8_t)v26 & 0xc) == 0;
                    v24 = (v26 & 0x10) >> 4;
                    v25 = (v26 & 8) >> 3;
                }
                if (v5 == NULL) {
                    local_fc = 0;
                } else if ((v5->f0x10_8 & 1) != 0) {
                    if (v3 == NULL) {
                        v27 = v6;
                    } else {
                        if ((uint8_t)sub_1454ba180(v3) != 0) {
                            local_fc = 0;
                            goto L_b16;
                        }
                        v8 = (void *)v4->f0x38_64;
                        v27 = v4->f0x30_32;
                    }
                    v28 = (uint32_t)sub_14519e820(v27, v8, *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104));
                    if (v28 == -1) {
                        v29 = 0;
                    } else {
                        v8 = v8 + (uint64_t)(v28 >> 4) * 144;
                        v29 = *(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + ((uint64_t)(v28 & 0xf) << 3) + 20) << 3));
                    }
                    local_fc = (v29 & 0xffffffffffffff00) | (uint8_t)(v29 == 0);
                } else {
                    local_fc = 0;
                }
            L_b16:
                local_fd = a1->f0x94_8;
                v30 = VCALL(a2, 144)(a2, 1);
                v31 = (a1->f0x20_64 != 0) & a1->f0x104_8;
                v32 = (struct s_140a83930_0 *)sub_14006e7f0(a2->f0x9c_32, 0x4f086e3);
                if (v32 != NULL) {
                    v33 = (struct s_145334d40_38 *)a1->f0x18_64;
                    if (v33 == NULL) {
                        v34 = 0x3f800000;
                    } else {
                        v34 = sub_140a83930(v32, v33->f0x4_32);
                    }
                } else {
                    v34 = 0x3f800000;
                }
                v35 = sub_14519bf00(a1->f0x34_32, a1->f0x70_32);
                v36 = (uint8_t)v30 == 0;
                if (v36) {
                    v37 = 0.0f > a3;
                    v38 = 0;
                } else {
                    if (a2->f0xfa_8 != 1) {
                        v38 = 0;
                    } else {
                        ((__regs_t (*)(FD_ANYARGS))sub_140602820)(a2, v35,   &v38);
                    }
                    v37 = 0.0f > a3;
                    if (0.0f > a3 && as_f32((uint32_t)v38) >= as_f32((uint32_t)v35)) {
                        v39 = (struct s_145334d40_39 *)sub_144eb3750(a2->f0x9c_32);
                        if (v39 != NULL) {
                            if ((uint8_t)sub_140e364b0(v39->f0x9c_32) != 0) {
                                sub_145883d30(local_f0);
                                v40 = (struct s_145334d40_40 *)local_f0;
                                v41 = v40->f0x10_32;
                                if (((uint8_t)v41 & 0x40) == 0) {
                                    v40->f0x10_32 = v41 | 0x40;
                                    if ((v40->f0x28_64 | v40->f0x18_64) != 0) {
                                        ((fn_t)v40->f0x30_64)((void *)v40 + 24, 6);
                                    }
                                }
                            }
                        }
                        v37 = 1;
                    }
                }
                if (local_fd == 0) {
                    v42 = 1.0f;
                } else {
                    v42 = 1.0f - a1->f0x84_f32;
                }
                if ((v24 | (v23 | (uint8_t)local_fc) | (!f32_lessgreater(as_f32((uint32_t)v34), 0.0f) & !f32_unordered(as_f32((uint32_t)v34), 0.0f))) == 0) {
                    if (a1->f0x10c_8 == 0) {
                        if (v25 != 0) {
                            if (a3 > 0.0f) {
                                if ((uint8_t)sub_145216f90(a2->f0x9c_32) != 0) {
                                    v38 = insert128(v34, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v34), 0.0f) * a3, as_f32((uint32_t)v38))), 0, 32);
                                }
                            }
                        } else {
                            v43 = (struct s_145334d40_36 *)local_f8;
                            v44 = v43->f0x10c_32;
                            v38 = v43->f0x110_32;
                            if (v36) {
                                v45 = v43->f0x114_f32;
                                v46 = v43->f0x118_f32;
                                v38 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v46), v38, (uint128_t)as_u32(v46));
                                if (v45 >= 0.0f) {
                                    v44 = (uint128_t)as_u32(v45);
                                }
                            }
                            if (a3 > 0.0f) {
                                v47 = f32_max_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v38)) - as_f32((uint32_t)v38);
                                v38 = insert128(v38, as_u32(f32_fma(a3, v47, as_f32((uint32_t)v38))), 0, 32);
                            } else if (v37 != 0) {
                                if (a1->f0x10d_8 == 1) {
                                    v48 = (struct s_144e40a00_0 *)sub_144db7a10(a2->f0x9c_32);
                                    v49 = *(uint128_t *)((void *)a2 + 80);
                                    sub_144e40a00(v48, &local_e8);
                                    v50 = v_shuffle32x4(v_fmul32x4(v49, local_e8), 0, 0, 1, 2, 7);
                                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))))) {
                                        v52 = *(float_u *)(local_f8 + 288);
                                        if (!(v52 >= 0.0f)) {
                                            v52 = as_f32((uint32_t)v44);
                                        }
                                    } else {
                                        v53 = *(float_u *)(local_f8 + 284);
                                        v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), (uint128_t)as_u32(v53), v44));
                                    }
                                } else {
                                    v52 = as_f32((uint32_t)v44);
                                }
                                v54 = as_f32((uint32_t)v38) - v52;
                                v38 = insert128(v38, as_u32(f32_fma(a3, v54, as_f32((uint32_t)v38))), 0, 32);
                            }
                        }
                    }
                }
                v55 = f32_min_x86(as_f32((uint32_t)v38), v42);
                if (v31 == 0) {
                    sub_140603780(a1, a2, v35, insert128(v38, as_u32(v55), 0, 32), a3, a4, v7, (uint32_t)v34);
                    return;
                }
                sub_140602a10(a1, a2->f0x9c_32, v35, v55, a3, a4);
                return;
            continue_145334e79:
                v56 = (v19 - 1) & v19;
                v19 = v56;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}
