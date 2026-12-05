#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415cbc10.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140077680.h"
#include "unsorted/14026db50.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1411cd990.h"
#include "unsorted/1415cb380.h"
#include "unsorted/1415cc2e0.h"
#include "unsorted/142068e30.h"
#include "unsorted/142aa4720.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451e3ee0.h"
#include "unsorted/1451fcd00.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213f90.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14544b420.h"
#include "unsorted/145ec0e50.h"

void sub_1415cbc10(struct class_1465fab90 *a1, struct s_1415cbc10_1 *a2, struct s_1415cbc10_2 *a3, struct s_1415cbc10_3 *a4)
{
    uint32_t v1, v5, v6, v15, v19, v20, v21, v23, v27, v28, v30, v32, v33, v36, v37, v38, v41, v42, v44,
        v48, v49, v51, v52, v54, v57, v58, v60, v63, v64;
    uint64_t v2, v16, v18, v26, v34, v35, v39, v45, v47, v55, v56, v61;
    struct s_1415cbc10_36 *v3;
    uint128_t v4, v9, v10, v11, v12, v29, v50;
    void *v7, *v22, *v24, *v43, *v65, *v66;
    struct s_14026db50_1 *v8;
    float v13, v14;
    struct s_1415cbc10_37 *v17;
    struct s_1415cbc10_38 *v25;
    struct s_1451fcd90_0 *v31, *v53;
    struct s_1415cbc10_33 *v40;
    struct s_1415cbc10_39 *v46;
    struct s_1415cbc10_32 *v59;
    struct s_1415cbc10_34 *v62;
    struct s_1415cbc10_35 *v67;
    struct s_1452e2b10_0 *v68;
    uint64_t local_7c8;
    uint64_t local_7c0;
    uint64_t local_7b8;
    uint64_t local_7b0;
    uint128_t local_7a8;
    uint8_t local_798[752];
    uint8_t local_41e[38];
    uint8_t local_3f8[752];
    uint8_t local_7e[30];

    v1 = a3->f0x70_32;
    local_7c8 = (uint64_t)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0x3f800000;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22 || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
                v4 = 0x3f800000;
            } else {
                v7 = (void *)v3->f0x0_64;
                if (v7 == NULL) {
                    v4 = 0x3f800000;
                } else {
                    v8 = *(ptr_u *)(v7 + (uint32_t)v2 * v3->f0x8_32 + 56);
                    if (v8 == NULL) {
                        v4 = 0x3f800000;
                    } else {
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
                        sub_14026db50(&local_7a8, v8, (uint32_t)(uint16_t)v9 | 0x10000);
                        v10 = local_7a8;
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                        v14 = as_f32(rsqrtss(as_u32(v13)));
                        v4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
                    }
                }
            }
        }
    } else {
        v4 = 0x3f800000;
    }
    sub_1452b3070(local_3f8);
    v15 = a3->f0x70_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            v18 = 0;
            v19 = v15;
        } else {
            v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v20 >> 17) & 0x3ff) != v15 >> 22) {
                v18 = 0;
                v19 = v15;
            } else {
                v21 = v17->f0x30_32;
                if ((v20 & v21) != v21) {
                    v18 = 0;
                    v19 = v15;
                } else {
                    v22 = (void *)v17->f0x0_64;
                    if (v22 == NULL) {
                        v18 = 0;
                        v19 = v15;
                    } else {
                        v18 = sub_1452ccf50(v22 + v17->f0x8_32 * (uint32_t)v16);
                        v23 = a3->f0x70_32;
                        v16 = v23 & 0x1ffff;
                        v19 = v23;
                    }
                }
            }
        }
    } else {
        v18 = 0;
        v19 = v15;
    }
    *(uint64_u *)&local_3f8[744] = v18;
    v24 = (void *)a3 + 32;
    *(uint128_t *)local_3f8 = *(uint128_t *)v24;
    sub_14544b920(local_3f8, 0x3614d99c, v4, 1);
    sub_14544b920(local_3f8, 0x50032cdc, a4->f0x7c_32, 1);
    sub_14544b920(local_3f8, 0xf997622b, a3->f0xc0_32, 1);
    sub_14544b920(local_3f8, 0x6ff3ad59, a3->f0xc4_32, 1);
    if ((uint32_t)v16 != 0x1ffff) {
        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v27 = v25->f0x30_32;
            v28 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(uint32_t)v16 << 2));
            v26 = (((v19 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? (uint32_t)v16 * v25->f0x8_32 + v25->f0x0_64 : 0;
        }
    } else {
        v26 = 0;
    }
    if (v26 == *(uint64_u *)&g_14ab56e38) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xb8284ddf,   &v29);
        *(uint32_u *)&local_7e[18] = v29;
        *(uint8_t *)&local_7e[29] = *(uint8_t *)&local_7e[29] | 4;
    }
    v30 = a3->f0xe4_32;
    v31 = (struct s_1451fcd90_0 *)a2->f0x0_64;
    v32 = v30 != 1 ? (v30 == 2 ? (uint32_t)0x982be0dc : 0x7efc1c37) : 0x83b5f97b;
    v33 = (uint32_t)sub_1451fcdb0(v31);
    if (v33 == 0) {
        local_7b8 = 0xffffffffffffffff;
    } else if (v31 == NULL) {
        local_7b8 = 0xffffffffffffffff;
    } else {
        v34 = 0;
        v35 = v33 - 1;
        do {
            v36 = (uint32_t)(v34 + v35) >> 1;
            v37 = (uint32_t)sub_1451fcd90(v31, v36);
            if (v37 < v32) {
                v34 = v36 + 1;
            } else {
                if (v37 <= v32) {
                    sub_145213f90(&local_7b8, v31, a2->f0xc_32, v36);
                    goto L_b16;
                }
                v35 = v36 - 1;
            }
        } while ((int32_t)v34 <= (int32_t)v35);
        local_7b8 = 0xffffffffffffffff;
    }
L_b16:
    sub_1404a75b0(local_7c8, local_7b8, 0, local_3f8);
    v38 = a3->f0x70_32;
    v39 = (uint64_t)v38 & 0x1ffff;
    if (v39 != 0x1ffff) {
        v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
        if (v40 != NULL) {
            v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
            if (((v41 >> 17) & 0x3ff) == v38 >> 22) {
                v42 = v40->f0x30_32;
                if ((v41 & v42) == v42) {
                    v43 = (void *)v40->f0x0_64;
                    if (v43 != NULL && *(uint8_t *)(v43 + (uint32_t)v39 * v40->f0x8_32 + 48) == 2 && a3->f0xf1_8 == 1) {
                        sub_1451fcd00(a2->f0x0_64, a2->f0xc_32, &local_7b0, 0x7b42316);
                        sub_1404a75b0(local_7c8, local_7b0, 0, local_3f8);
                    }
                }
            }
        }
    }
    if (a3->f0xe4_32 != 0) {
        sub_1452b3070(local_798);
        v44 = a3->f0x70_32;
        v45 = (uint64_t)v44 & 0x1ffff;
        if (v45 != 0x1ffff) {
            v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3));
            if (v46 == NULL) {
                v47 = 0;
            } else {
                v48 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                if (((v48 >> 17) & 0x3ff) != v44 >> 22 || (v49 = v46->f0x30_32, (v48 & v49) != v49) || v46->f0x0_64 == 0) {
                    v47 = 0;
                } else {
                    v47 = sub_1452ccf50(sub_145ec0e50(v44));
                }
            }
        } else {
            v47 = 0;
        }
        *(uint64_u *)&local_798[744] = v47;
        v50 = (uint32_t)sub_1415cc2e0(a4->f0x18_64, a4->f0x78_32);
        *(uint128_t *)local_798 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_t *)((void *)a3 + 80), *(uint128_u *)v24);
        v51 = a3->f0xe4_32;
        v52 = v51 != 1 ? (v51 == 2 ? (uint32_t)0x6ce5e416 : 0) : 0x6901b72;
        v53 = (struct s_1451fcd90_0 *)a2->f0x0_64;
        v54 = (uint32_t)sub_1451fcdb0(v53);
        if (v54 == 0) {
            local_7c0 = 0xffffffffffffffff;
        } else if (v53 == NULL) {
            local_7c0 = 0xffffffffffffffff;
        } else {
            v55 = 0;
            v56 = v54 - 1;
            do {
                v57 = (uint32_t)(v55 + v56) >> 1;
                v58 = (uint32_t)sub_1451fcd90(v53, v57);
                if (v58 < v52) {
                    v55 = v57 + 1;
                } else {
                    if (v58 <= v52) {
                        sub_145213f90(&local_7c0, v53, a2->f0xc_32, v57);
                        goto L_b30;
                    }
                    v56 = v57 - 1;
                }
            } while ((int32_t)v55 <= (int32_t)v56);
            local_7c0 = 0xffffffffffffffff;
        }
    L_b30:
        sub_1404a75b0(local_7c8, local_7c0, 0, local_798);
        sub_144de1380(local_41e);
    }
    v59 = (struct s_1415cbc10_32 *)a4->f0x18_64;
    if (v59 == NULL) {
        sub_144de1380(local_7e);
        return;
    }
    if (v59->f0x28_8 != 1) {
        sub_144de1380(local_7e);
        return;
    }
    v60 = a3->f0x70_32;
    v61 = (uint64_t)v60 & 0x1ffff;
    if (v61 == 0x1ffff) {
        sub_144de1380(local_7e);
        return;
    }
    v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3));
    if (v62 == NULL) {
        sub_144de1380(local_7e);
        return;
    }
    v63 = *(uint32_u *)(v62->f0x28_64 + (v61 << 2));
    if (((v63 >> 17) & 0x3ff) != v60 >> 22) {
        sub_144de1380(local_7e);
        return;
    }
    v64 = v62->f0x30_32;
    if ((v63 & v64) != v64) {
        sub_144de1380(local_7e);
        return;
    }
    v65 = (void *)v62->f0x0_64;
    if (v65 == NULL) {
        sub_144de1380(local_7e);
        return;
    }
    v66 = v65 + (uint32_t)v61 * v62->f0x8_32;
    if (*(uint8_t *)(v66 + 48) == 3) {
        v67 = (struct s_1415cbc10_35 *)sub_144dd30d0(*(uint32_u *)(v66 + 156));
        if (v67 != NULL) {
            sub_142aa7000(local_798);
            *(uint32_u *)&local_798[24] = 11;
            sub_142068e30(v67->f0x8_64, v67->f0x60_64, local_798);
            v68 = *(ptr_u *)&local_798[8];
            if (v68 != NULL) {
                sub_1452e2b10(v68, *(uint16_u *)local_798);
            }
        }
    }
    sub_144de1380(local_7e);
    return;
}
