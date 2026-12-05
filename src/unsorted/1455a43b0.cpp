#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a43b0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/14081c810.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/144f8f410.h"

void class_1466d1df0::vf7(struct s_1455a43b0_1 *a2, struct s_1400525e0_33 *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v8, v11, v12, v13, v14, v16, v20, v31, v32, v33, v34, v36, v40, v46, v51, v52,
        v53, v56;
    struct s_1455a43b0_32 *v3;
    struct s_1455a43b0_33 *v5;
    struct s_1455a43b0_34 *v6;
    struct s_1455a43b0_35 *v7;
    uint16_t v9, v29;
    struct s_1455a43b0_37 *v10;
    uint32_t v15, v24, v25, v35, v42, v43, v47, v48, v49, v50, v58, v60, v62, v63;
    uint64_t v17, v37, v59;
    void *v18, *v19, *v21, *v22, *v38, *v39, *v41, *v61;
    bool v23;
    struct s_1455a43b0_36 *v26;
    struct s_144e4bf10_0 *v27;
    struct s_1455a43b0_38 *v28;
    struct s_1455a43b0_40 *v30;
    struct s_1455a43b0_39 *v44;
    struct s_144e4bf10_0 *v45;
    float v54, v57;
    struct s_1455a43b0_41 *v55;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL || a3 == NULL) {
        return;
    }
    v1 = v_sitof32x4(v_zext8to32x4(a3->f0x78_32));
    v2 = v_fmul32x4(v1, u128(0x3b8080813b808081, 0x3b8080813b808081));
    if (this->f0x1d5_8 == 0) {
        if ((a2->f0x3e8_8 & 4) != 0) {
            v2 = v_fmul32x4(v_fmul32x4(v1, u128(0x3781018337810183, 0x3781018337810183)), v_sitof32x4(v_zext8to32x4(a2->f0x3e0_32)));
        } else {
            v3 = (struct s_1455a43b0_32 *)a2->f0x0_64;
            v4 = a2->f0xc3c_32;
            v5 = (struct s_1455a43b0_33 *)v3->f0x200_64;
            v6 = (struct s_1455a43b0_34 *)v3->f0x48_64;
            v7 = (struct s_1455a43b0_35 *)v5->f0x0_64;
            v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v9 = v7->f0x10_16;
            if (v9 != 0) {
                v10 = (struct s_1455a43b0_37 *)v7->f0x8_64;
                v11 = *(uint128_t *)(((char *)((void *)v10)) + ((uint64_t)((uint32_t)v9 - 1) << 5) + 16);
                if (v9 != 1) {
                    v12 = v10->f0x20_32;
                    v13 = *(uint128_t *)&v10->f0x20_32;
                    v14 = *(uint128_t *)(((char *)((void *)v10)) + 48);
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v15 = *(uint128_t *)v10;
                        v16 = v14;
                        v14 = *(uint128_t *)(((char *)((void *)v10)) + 16);
                    } else {
                        v17 = (uint64_t)v9 - 1;
                        v18 = ((char *)((void *)v10)) + 80;
                        v15 = v13;
                        for (;;) {
                            if (v17 == 1) goto L_b7;
                            v19 = ((char *)(v18)) - 16;
                            v20 = *(uint32_u *)v19;
                            v13 = *(uint128_t *)v19;
                            v16 = *(uint128_t *)v18;
                            if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v17 = v17 - 1;
                            v18 = ((char *)(v18)) + 32;
                            v15 = v13;
                            v14 = v16;
                        }
                    }
                    v11 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0))), v_fsub32x4(v16, v14), v14);
                }
            } else {
                v21 = (void *)v7->f0x20_64;
                if (v21 == NULL) {
                    v11 = 0;
                } else {
                    v11 = *(uint128_t *)v21;
                }
            }
        L_b7:
            v22 = ((char *)((void *)a2)) + 944;
            v23 = v6 == NULL;
            if (!v23) {
                v24 = v6->f0x28_32;
                if (v24 != 0) {
                    v25 = v7->f0x28_32;
                    v26 = ((struct s_1455a43b0_36 *)(*(ptr_u *)(v6->f0x20_64 + ((uint64_t)(v25 % v24) << 3))));
                    for (; v26 != NULL; v26 = ((struct s_1455a43b0_36 *)(v26->f0x10_64))) {
                        if (v25 != v26->f0x0_32) continue;
                        v27 = (struct s_144e4bf10_0 *)v26->f0x8_64;
                        if (v27 == NULL) break;
                        local_68 = v8;
                        local_78 = v11;
                        sub_144e4bf10(v27, &local_88, &local_78, &local_68, ((uint64_t)(v22)));
                        goto L_1455a4560;
                    }
                }
            }
            local_88 = v11;
        L_1455a4560:
            v28 = (struct s_1455a43b0_38 *)v5->f0x8_64;
            v29 = v28->f0x10_16;
            if (v29 != 0) {
                v30 = (struct s_1455a43b0_40 *)v28->f0x8_64;
                v31 = *(uint128_t *)(((char *)((void *)v30)) + ((uint64_t)((uint32_t)v29 - 1) << 5) + 16);
                if (v29 != 1) {
                    v32 = v30->f0x20_32;
                    v33 = *(uint128_t *)&v30->f0x20_32;
                    v34 = *(uint128_t *)(((char *)((void *)v30)) + 48);
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v35 = *(uint128_t *)v30;
                        v36 = v34;
                        v34 = *(uint128_t *)(((char *)((void *)v30)) + 16);
                    } else {
                        v37 = (uint64_t)v29 - 1;
                        v38 = ((char *)((void *)v30)) + 80;
                        v35 = v33;
                        for (;;) {
                            if (v37 == 1) goto L_b25;
                            v39 = ((char *)(v38)) - 16;
                            v40 = *(uint32_u *)v39;
                            v33 = *(uint128_t *)v39;
                            v36 = *(uint128_t *)v38;
                            if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v40, v40, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v37 = v37 - 1;
                            v38 = ((char *)(v38)) + 32;
                            v35 = v33;
                            v34 = v36;
                        }
                    }
                    v31 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0))), v_fsub32x4(v36, v34), v34);
                }
            } else {
                v41 = (void *)v28->f0x20_64;
                if (v41 == NULL) {
                    v31 = 0;
                } else {
                    v31 = *(uint128_t *)v41;
                }
            }
        L_b25:
            if (!v23) {
                v42 = v6->f0x28_32;
                if (v42 != 0) {
                    v43 = v28->f0x28_32;
                    v44 = ((struct s_1455a43b0_39 *)(*(ptr_u *)(v6->f0x20_64 + ((uint64_t)(v43 % v42) << 3))));
                    for (; v44 != NULL; v44 = ((struct s_1455a43b0_39 *)(v44->f0x10_64))) {
                        if (v43 != v44->f0x0_32) continue;
                        v45 = (struct s_144e4bf10_0 *)v44->f0x8_64;
                        if (v45 == NULL) break;
                        local_68 = v8;
                        local_78 = v31;
                        sub_144e4bf10(v45, &local_98, &local_78, &local_68, ((uint64_t)(v22)));
                        goto L_1455a467c;
                    }
                }
            }
            local_98 = v31;
        L_1455a467c:
            v46 = local_88;
            if (v3->f0x210_8 != 0) {
                v47 = a2->f0x2a0_32;
                v48 = v47 * 0x19660d + 0x3784c2bf;
                v49 = v47 * 0x17385ca9 + 0x270e9293;
                v50 = ((v49 >> 16) ^ v49) * 0x19660d + ((v48 >> 16) ^ v48);
                v51 = (uint128_t)as_u32(as_f32(((v50 >> 9) ^ (v50 >> 25)) | 0x3f800000) + -1.0f);
                v46 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fsub32x4(local_98, v46), v46);
            }
            v2 = v_fmul32x4(v46, v2);
        }
    }
    v52 = *(uint128_t *)(((char *)((void *)a2)) + 768);
    v53 = a2->f0x36c_32;
    v54 = this->f0x1bc_f32;
    v55 = (struct s_1455a43b0_41 *)a5;
    v56 = v_shuffle32x4(v2, v_fmul32x4(v_fmul32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v2), 0, 1, 2, 7);
    if (v54 > 0.0f) {
        v56 = v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v52, 0x3f800000, 0, 1, 2, 4), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56);
    }
    *(uint128_u *)(((char *)((void *)v55)) + 52) = v56;
    v55->f0x5c_32 = a2->f0x358_32;
    v55->f0x44_32 = this->f0x19c_32;
    v55->f0x58_32 = this->f0x198_32;
    *(uint128_u *)(((char *)((void *)v55)) + 72) = *(uint128_u *)(((char *)((void *)this)) + 392);
    if (this->f0x1d4_8 == 1) {
        sub_144f8f9e0(v55, 31);
    }
    v55->f0x60_32 = 0;
    v57 = this->f0x1bc_f32;
    if (!(v57 > 0.0f)) {
        return;
    }
    v58 = a2->f0x314_32;
    if (v58 == 0) {
        return;
    }
    v59 = 0;
    v60 = 0;
    for (;;) {
        v61 = ((char *)((void *)a2)) + v59;
        if (*(int32_u *)(((char *)(v61)) + 796) >= 1) {
            if (v60 <= 7) {
                v62 = *(uint32_u *)(((char *)(v61)) + 792);
                v63 = v60 + 1;
                *(uint32_u *)(((char *)((void *)v55)) + ((uint64_t)v60 << 2) + 100) = (f32_to_i32_trunc(f32_fma(v57, (float)(int32_t)((v62 >> 24) - 255), 255.0f)) << 24) | (f32_to_i32_trunc(f32_fma(v57, (float)(int32_t)((v62 & 0xff) - 255), 255.0f)) & 0xff) | (uint16_t)(f32_to_i32_trunc(f32_fma(v57, (float)(int32_t)(((v62 >> 8) & 0xff) - 255), 255.0f)) << 8) | ((f32_to_i32_trunc(f32_fma(v57, (float)(int32_t)(((v62 >> 16) & 0xff) - 255), 255.0f)) & 0xff) << 16);
                v55->f0x60_32 = v63;
                v60 = v63;
            }
        }
        v59 = v59 + 8;
        if ((uint64_t)v58 << 3 == v59) break;
    }
    return;
}
