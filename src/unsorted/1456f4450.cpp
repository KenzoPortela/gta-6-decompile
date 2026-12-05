#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f4450.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140291880.h"
#include "unsorted/1407e13b0.h"
#include "unsorted/140876f40.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/14101e810.h"
#include "unsorted/141035530.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/14109b1e0.h"
#include "unsorted/141158110.h"
#include "unsorted/141312040.h"
#include "unsorted/1414fb130.h"
#include "unsorted/1419bac20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef6450.h"
#include "unsorted/144f20050.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452da260.h"
#include "unsorted/1452f7180.h"
#include "unsorted/145451dc0.h"
#include "unsorted/145454950.h"

uint64_t sub_1456f4450(struct s_1456f4450_0 *a1, struct s_1456f4450_1 *a2)
{
    uint32_t v1, v2, v4, v5, v12, v15, v16, v21, v23, v26, v27, v30, v32, v33, v36, v37, v41, v45, v50,
        v53, v54, v57, v58, v60;
    int32_t v3, v6, v19;
    uint64_t v7, v13, v20, v24, v28, v34, v40, v47, v48, v51, v55, v61;
    void *v8, *v10, *v11, *v17, *v31, *v38, *v59;
    struct s_145454950_0 *v9;
    struct s_1456f4450_32 *v14;
    struct s_1456f4450_33 *v18;
    struct s_1456f4450_34 *v22;
    struct s_1456f4450_35 *v25;
    struct s_1456f4450_36 *v29;
    struct s_1456f4450_37 *v35;
    struct s_1456f4450_38 *v39;
    struct s_1456f4450_39 *v42;
    struct s_1456f4450_40 *v43;
    struct s_1456f4450_43 *v44;
    struct s_1456f4450_45 *v46;
    struct s_141312040_0 *v49;
    struct s_1456f4450_41 *v52;
    struct s_1456f4450_42 *v56;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint128_t local_68;

    a1->f0x2b38_32 = a1->f0x2b38_32 + 1;
    v1 = a1->f0x1da8_32;
    if (v1 == 8) {
        a1->f0x1da8_32 = 7;
        v2 = a1->f0x1da4_32;
        a1->f0x1da4_32 = v2 != 7 ? v2 + 1 : 0;
        v3 = 7;
    } else {
        v3 = v1;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_88);
    if (v3 <= 7) {
        v5 = a1->f0x1da0_32;
        v6 = v5 != 7 ? v5 + 1 : 0;
        v7 = (uint64_t)a1 + 7328 + ((int64_t)v6 << 5);
        *(uint128_t *)v7 = *(uint128_t *)local_88;
        *(uint32_u *)(v7 + 16) = v4;
        a1->f0x1da0_32 = v6;
        a1->f0x1da8_32 = v3 + 1;
    }
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 0x2ab8)), a2);
    v8 = (void *)a1->f0x2ab0_64;
    if (v8 != NULL) {
        VCALL(v8, 21)(v8, a2);
    }
    v9 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    local_98 = (uint64_t)a1;
    sub_145454950(v9, ((struct s_140cac2c0_32 *)(local_88)));
    v10 = *(ptr_u *)&local_88[16];
    v11 = *(ptr_u *)&local_88[8];
    local_a0 = (uint64_t)v10;
    if (v11 == v10) {
        v9 = (struct s_145454950_0 *)sub_1456f4b90(a2);
        return (uint64_t)v9;
    }
    local_a8 = (uint64_t)v11;
    for (;;) {
        v12 = *(uint32_u *)v11;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_b32;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) goto continue_b32;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b32;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) goto continue_b32;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b32;
        *(ptr_u *)local_88 = v11;
        v18 = ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32));
        v19 = 0;
        v20 = 0;
        for (;;) {
            v21 = v18->f0x9c_32;
            if ((uint8_t)sub_144db7b40(v21) == 0) {
                v22 = (struct s_1456f4450_34 *)sub_144edb790(v21);
                if (v22 != NULL) {
                    if (v22->f0x1888_64 == local_98) {
                        sub_1456f4a80(v18, a2);
                        v19 = v19 + 1;
                    }
                }
            }
            v11 = ((char *)(v11)) + 4;
            for (;;) {
                if ((uint64_t)v11 == local_a0) goto L_b33;
                v23 = *(uint32_u *)v11;
                v24 = (uint64_t)v23 & 0x1ffff;
                if (v24 != 0x1ffff) {
                    v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                    if (v25 != NULL) {
                        v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                        if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                            v27 = v25->f0x30_32;
                            if ((v26 & v27) != v27) {
                                v28 = 0;
                                goto continue_b25;
                            }
                            v28 = v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64;
                            goto continue_b25;
                        }
                    }
                }
                v28 = 0;
            continue_b25:
                if (v28 != 0) {
                    if ((uint32_t)v24 == 0x1ffff) goto L_b33;
                    v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                    if (v29 == NULL) goto L_b33;
                    break;
                }
                v11 = ((char *)(v11)) + 4;
            }
            v30 = v29->f0x30_32;
            v31 = (void *)v29->f0x0_64;
            v32 = *(uint32_u *)(v29->f0x28_64 + (v24 << 2));
            if ((((uint32_t)v20 < 3) & (v31 != NULL) & ((((v23 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v30) ^ v30)) == 0) & (v19 < 2)) == 0) break;
            v18 = ((struct s_1400016d0_33 *)(((char *)(v31)) + v29->f0x8_32 * (uint32_t)v24));
            v20 = (uint32_t)(v20 + 1);
        }
    L_b33:
        v9 = (struct s_145454950_0 *)sub_1456f4b90(a2);
        if ((uint8_t)(uint64_t)v9 == 0) {
            return (uint64_t)v9;
        }
        v9 = (struct s_145454950_0 *)local_a0;
        if (local_a8 == (uint64_t)v9) {
            return (uint64_t)v9;
        }
        do {
            v33 = *(uint32_u *)local_a8;
            v34 = (uint64_t)v33 & 0x1ffff;
            if (v34 == 0x1ffff) goto continue_1456f47d7;
            v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
            if (v35 == NULL) goto continue_1456f47d7;
            v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
            if (((v36 >> 17) & 0x3ff) != v33 >> 22) goto continue_1456f47d7;
            v37 = v35->f0x30_32;
            if ((v36 & v37) != v37) goto continue_1456f47d7;
            v38 = (void *)v35->f0x0_64;
            if (v38 == NULL) goto continue_1456f47d7;
            *(uint64_u *)local_88 = local_a8;
            v39 = ((struct s_140291880_0 *)(((char *)(v38)) + (uint32_t)v34 * v35->f0x8_32));
            v40 = 0;
            for (;;) {
                v41 = v39->f0x9c_32;
                v42 = (struct s_1456f4450_39 *)sub_144da10f0(v41);
                if (v42 != NULL) {
                    if ((uint8_t)sub_144db7b40(v41) == 0 && ((v39->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                        v43 = (struct s_1456f4450_40 *)sub_14526f780(v41);
                        if (v43 != NULL && v43->f0x1888_64 == local_98) {
                            v44 = (struct s_1456f4450_43 *)sub_144e59150(v41);
                            if (v44 != NULL) {
                                v45 = *(uint32_u *)(((char *)(sub_144ef6450(v44->f0x15c_16))) + 28);
                                v46 = (struct s_1456f4450_45 *)sub_140d4ef90(v45);
                                if (v46 != NULL && v46->f0x0_8 == 1) {
                                    v47 = *(uint64_u *)&g_146df5b88;
                                    v48 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v48;
                                    if (!((float)(int32_t)((uint32_t)v48 & 0x7fff) * 3.051851e-5f >= v46->f0x4_f32)) {
                                        v49 = (struct s_141312040_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(v42->f0x650_64)), 402);
                                        if (v49 != NULL) {
                                            local_8c = 0;
                                            sub_141312040(v49, &local_8c, 0, 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                local_a8 = local_a8 + 4;
                v9 = (struct s_145454950_0 *)(uint64_t)(uint32_t)(v40 + 1);
                do {
                    if (local_a8 == local_a0) {
                        return (uint64_t)v9;
                    }
                    v50 = *(uint32_u *)local_a8;
                    v51 = (uint64_t)v50 & 0x1ffff;
                    if (v51 != 0x1ffff) {
                        v52 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
                        if (v52 != NULL) {
                            v53 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
                            if (((v53 >> 17) & 0x3ff) == v50 >> 22) {
                                v54 = v52->f0x30_32;
                                if ((v53 & v54) != v54) {
                                    v55 = 0;
                                    goto continue_b55;
                                }
                                v55 = v52->f0x8_32 * (uint32_t)v51 + v52->f0x0_64;
                                goto continue_b55;
                            }
                        }
                    }
                    v55 = 0;
                continue_b55:
                    local_a8 = local_a8 + 4;
                } while (v55 == 0);
                if ((uint32_t)v51 == 0x1ffff) {
                    return (uint64_t)v9;
                }
                v56 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
                if (v56 == NULL) {
                    return (uint64_t)v9;
                }
                v57 = *(uint32_u *)(v56->f0x28_64 + (v51 << 2));
                if (((v57 >> 17) & 0x3ff) != v50 >> 22 || (v58 = v56->f0x30_32, (v57 & v58) != v58)) {
                    return (uint64_t)v9;
                }
                v59 = (void *)v56->f0x0_64;
                if (v59 == NULL) {
                    return (uint64_t)v9;
                }
                v60 = v56->f0x8_32;
                local_a8 = local_a8 - 4;
                if ((uint32_t)v40 < 3) {
                    v39 = ((struct s_140291880_0 *)(((char *)(v59)) + v60 * (uint32_t)v51));
                    v40 = (uint64_t)v9;
                } else {
                    break;
                }
            }
            return (uint64_t)v9;
        continue_1456f47d7:
            v61 = local_a8 + 4;
            local_a8 = v61;
        } while (v61 != local_a0);
        return 0x1ffff;
    continue_b32:
        v11 = ((char *)(v11)) + 4;
        if ((uint64_t)v11 == local_a0) goto L_b33;
    }
}

void class_146661150::vf21()
{
    if (this->f0x11f8_32 == 0) {
        this->f0x11f8_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_1456f4a80(struct s_1452da260_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14109b1e0_0 *v2;
    uint128_t v3, v4, v5;
    float v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_1452da260(a1)));
    if (v1 != 0) {
        v2 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v1)));
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        sub_14109b1c0(v2, 28, 0, f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(v6 * 0.0025f, 0.0f), 1.0f), -6000.0f, 9000.0f)), 5);
        if (16.0f > v6) {
            sub_14101fd30(v2, 70); return;
        }
    }
    return;
}

int32_t sub_1456f4b90(struct s_1456f4b90_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1456f4b90_33 *v2;
    struct s_1456f4b90_34 *v3;
    struct s_1456f4b90_36 *v4;
    struct s_1456f4b90_37 *v5;
    struct s_1456f4b90_38 *v6;
    struct s_1456f4b90_39 *v7;

    v1 = *(uint32_u *)(((char *)(sub_141035530(a1->f0x9c_32))) + 4);
    v2 = (struct s_1456f4b90_33 *)sub_1452f7180(v1);
    if (v2 != NULL) {
        if ((*(uint8_t *)(v2->f0x10_64 + 845) & 0x40) != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_1456f4b90_34 *)sub_1414fc240(a1->f0x9c_32, 0);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x30_8 != 3) {
        return 0;
    }
    v4 = (struct s_1456f4b90_36 *)sub_1450e1520(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1456f4b90_37 *)v4->f0x88_64;
    if (v5 != NULL) {
        v6 = (struct s_1456f4b90_38 *)v5->f0x20_64;
        if (v6 != NULL) {
            v7 = (struct s_1456f4b90_39 *)v6->f0x28_64;
            if (v7 != NULL) {
                if ((*(uint8_t *)(v7->f0x10_64 + 845) & 0x40) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
