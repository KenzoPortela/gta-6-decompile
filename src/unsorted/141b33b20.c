#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b33b20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140018d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/140196dd0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1413a8250.h"
#include "unsorted/14170f350.h"
#include "unsorted/141910af0.h"
#include "unsorted/141abd610.h"
#include "unsorted/141b820e0.h"
#include "unsorted/1437c6c90.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/1458528a0.h"

void sub_141b33b20(uint64_t a1, uint128_t a2)
{
    struct s_141b33b20_32 *v1;
    struct s_141b33b80_0 *v2;

    v1 = (struct s_141b33b20_32 *)sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_141b33b80_0 *)sub_144eb7510(v1->f0x650_64, 139);
        if (v2 != NULL) {
            sub_141b33b80(v2, a2); return;
        }
    }
    return;
}

void sub_141b33b80(struct s_141b33b80_0 *a1, float a2)
{
    struct s_141b33b80_32 *v1;
    struct s_141b33b80_33 *v2, *v3;
    uint64_t v4, v6, v14, v15, v47;
    struct s_141b33b80_35 *v5, *v13, *v21, *v40, *v44;
    float v7, v27, v35;
    uint32_t v8, v11, v25, v26, v37, v39, v45, v48;
    struct s_141b33b80_38 *v9;
    void *v10;
    bool v12, v20;
    uint8_t v16, v17, v18, v19, v22, v23, v24, v36, v38, v41, v42, v43;
    uint128_t v28, v29, v30, v31, v32, v33, v34;
    struct s_141b33b80_37 *v46;
    struct s_141b33b80_34 *v49;
    struct s_141b33b80_36 *v50;
    struct s_141b33b80_40 *v51;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a1->f0x5f0_64 == 0) {
        return;
    }
    v1 = (struct s_141b33b80_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14501bbd0(a1->f0x220_32, a1->f0x270_8) == 0) {
        v2 = (struct s_141b33b80_33 *)a1->f0x7d0_64;
        if ((uint8_t)VCALL(v2, 3)(v2)   == 0) {
            return;
        }
    }
    v3 = (struct s_141b33b80_33 *)a1->f0x7d0_64;
    if ((uint8_t)VCALL(v3, 3)(v3)   == 0) {
        v4 = sub_1458528a0(a1, v1->f0x9c_32);
        if (v4 == 0) {
            return;
        }
        local_100 = v4;
        v5 = (struct s_141b33b80_35 *)a1->f0x5f0_64;
        if ((v5->f0x38_8 & 8) != 0) {
            v6 = 0;
            v7 = v5->f0x60_f32;
        } else {
            v7 = v5->f0x50_f32;
            v6 = v5->f0x410_64;
            if (!f32_lessgreater(v7, -1.0f)) {
                if (!f32_unordered(v7, -1.0f)) {
                    v7 = v5->f0x60_f32;
                }
            }
        }
        if (v6 == 0) {
            v8 = a1->f0x500_32;
            if (v8 == 0) {
                v6 = 0;
            } else {
                v9 = *(ptr_u *)&g_14ab73ae8;
                v10 = (void *)v9->f0x28_64;
                v11 = (uint32_t)sub_141abd610(v9->f0x20_32, v10, v8);
                v12 = v11 == -1;
                if (v12) {
                    v6 = 0;
                } else {
                    v13 = (struct s_141b33b80_35 *)a1->f0x128_64;
                    if (v13 == NULL) {
                        *(uint32_u *)local_f8 = 0;
                    } else {
                        sub_141b820e0(v13->f0x58_64, v13->f0x60_16, local_f8, 0);
                    }
                    v6 = sub_1403854c0((v12 ? 0 : ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v10) + 16) + 4, local_f8);
                }
            }
        }
        v14 = sub_141711360(a1, __noarg, __noarg, __noarg);
        if ((uint8_t)v14 == 0) {
            v15 = v14;
            v16 = 0;
        } else {
            v17 = a1->f0xa9a_8;
            if ((v17 & 1) == 0) {
                v18 = v17 | 1;
                a1->f0xa9a_8 = v18;
                v15 = (v14 & 0xffffffffffffff00) | v18;
                v16 = 1;
            } else {
                v15 = (v14 & 0xffffffffffffff00) | v17;
                v16 = 0;
            }
        }
        v19 = a1->f0x450_8;
        v20 = (v19 & 1) != 0;
        if (v20) {
            v21 = (struct s_141b33b80_35 *)a1->f0x5f0_64;
            if (v21 == NULL || (v21->f0x3a_8 & 2) == 0) {
                v22 = 0;
            } else {
                v23 = a1->f0xa99_8 & 0x10;
                v21 = (struct s_141b33b80_35 *)(((uint64_t)v21 & 0xffffffffffffff00) | v23);
                v24 = (v23 >> 4) ^ 1;
                v22 = v24;
                if (v23 == 0) {
                    v21 = (struct s_141b33b80_35 *)local_100;
                    if ((v21->f0x41_8 & 0x40) == 0) {
                        v21 = (struct s_141b33b80_35 *)a1->f0x128_64;
                        if ((v21->f0x78_8 & 8) != 0) {
                            v25 = a1->f0x220_32;
                            local_104 = v25;
                            v21 = (struct s_141b33b80_35 *)sub_144de7c70(v25);
                            if (v21 != NULL && v21->f0x30_8 == 3) {
                                v26 = *(uint32_u *)(sub_144de7c70(local_104) + 156);
                                v21 = (struct s_141b33b80_35 *)sub_144d9f7c0(v26);
                                if (v21 != NULL) {
                                    v27 = v21->f0xf04_f32;
                                    if (v27 > 1.501f) {
                                        local_c8 = *(uint128_t *)(sub_144de7c70(local_104) + 112);
                                        sub_144dc3790(&local_c8, local_f8);
                                        local_d8 = *(uint128_t *)((void *)v1 + 112);
                                        sub_144dc3790(&local_d8, &local_e8);
                                        v28 = v_fsub32x4(*(uint128_t *)local_f8, local_e8);
                                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                        v32 = rsqrtps(v31);
                                        v21 = (struct s_141b33b80_35 *)sub_144de7c70(local_104);
                                        v33 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v_fmul32x4(v28, *(uint128_u *)&v21->f0x50_32)), 0, 0, 1, 2, 7);
                                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > -0.5f) {
                                            v35 = a1->f0x9f4_f32;
                                            v21 = NULL;
                                            v22 = f32_fma(v27, v27, -(v35 * v35)) > 0.95f ? 0 : (uint32_t)v24;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v36 = a1->f0xa99_8;
            v37 = ((uint64_t)v21 & 0xffffffffffffff00) | v36;
            v38 = v36 & 0x20;
            v39 = ((uint64_t)v37 & 0xffffffffffffff00) | v38;
            if (v38 == 0) {
                if (v20) {
                    v40 = (struct s_141b33b80_35 *)a1->f0x5f0_64;
                    if (v40 != NULL) {
                        if ((v36 & 0x10) == 0 && (v40->f0x3a_8 & 2) != 0) goto L_b52;
                        v41 = 0;
                        goto L_b56;
                    }
                }
                v41 = 0;
                goto L_b56;
            }
        } else {
            v42 = a1->f0xa99_8;
            v37 = (v15 & 0xffffffffffffff00) | v42;
            v43 = v42 & 0x20;
            if (v43 == 0) {
                v41 = 0;
                v22 = 0;
                goto L_b56;
            }
            v22 = 0;
            v39 = ((uint64_t)v37 & 0xffffffffffffff00) | v43;
        }
    L_b52:
        if ((v19 & 2) != 0) {
            v41 = v39;
        } else if (v22 != 0) {
            v41 = v39;
        } else {
            a1->f0x450_8 = v19 | 2;
            v41 = v39;
        }
    L_b56:
        v44 = (struct s_141b33b80_35 *)a1->f0x5f0_64;
        v45 = v44->f0x64_32;
        local_b8 = *(uint128_t *)((void *)v44 + 192);
        sub_1437c6c90(local_100, v1, (void *)a1 + 448, (void *)a1 + 1328, (void *)a1 + 1360, (void *)a1 + 1376, &local_b8, (void *)a1 + 1388, v6, v7, v45, v22, v41 != 0, (uint8_t)v14, ((uint8_t)v37 & 0x40) >> 6, v16 & (uint8_t)v14, a2);
        a1->f0xa99_8 = (a1->f0xa99_8 & 0xdf) | (v22 << 5);
        v46 = (struct s_141b33b80_37 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
        v47 = sub_144e52850(v1->f0x9c_32);
        if (((uint8_t)v14 | v22) != 1 || (uint8_t)v47 == 0 || v46 == NULL) {
            return;
        }
    } else {
        if (*(uint8_t *)(a1->f0x7d0_64 + 311) != 1 || (a1->f0xa98_8 & 4) != 0) {
            return;
        }
        v48 = v1->f0x9c_32;
        v49 = (struct s_141b33b80_34 *)sub_144eda700(v48);
        v50 = (struct s_141b33b80_36 *)sub_141910af0(a1->f0x128_64, a1->f0x5e0_32);
        if (v49 == NULL || (v49->f0x10_8 & 2) != 0 || (v50 != NULL && (int8_t)v50->f0x44_8 < 0)) {
            return;
        }
        v46 = (struct s_141b33b80_37 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
        if (((v46 == NULL) | ((uint8_t)sub_144e52850(v48) ^ 1)) != 0) {
            return;
        }
    }
    v51 = (struct s_141b33b80_40 *)sub_144fa1860(v46->f0x9c_32);
    if (v51 != NULL) {
        v51->f0xe5d_8 = v51->f0xe5d_8 | 0x10;
    }
    return;
}
