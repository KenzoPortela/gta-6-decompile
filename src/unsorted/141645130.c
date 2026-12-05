#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141645130.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140096e60.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490100.h"
#include "unsorted/145f1b5e0.h"

void sub_141645130(struct s_141645130_0 *a1, struct s_141645130_1 *a2, struct s_141645130_2 *a3, uint32_t a4)
{
    uint8_t v1, v2;
    uint32_t v3, v5, v6, v7, v8, v10, v12, v13, v14, v15, v16, v17, v31, v48, v54, v55, v57, v62, v67,
        v68, v76, v78, v80, v85, v89, v96, v102, v103, v104;
    struct s_141645130_32 *v4, *v38, *v45;
    uint64_t v9, v11, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37,
        v39, v40, v41, v44, v46, v47, v50, v52, v59, v60, v64, v65, v69, v70, v71, v72, v73, v74, v75,
        v82, v83, v87, v88, v90, v92, v94, v98;
    void *v18, *v22, *v30, *v42, *v43, *v51, *v53, *v56, *v58, *v61, *v63, *v77, *v79, *v81, *v84, *v86,
        *v91, *v93, *v97, *v99, *v100, *v101;
    struct s_141645130_35 *v49;
    struct s_141645130_38 *v66;
    struct s_141645130_34 *v95;
    uint8_t local_89;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = a4 == 4;
    v2 = v1;
    a2->f0x18_32 = a2->f0x18_32 + 1;
    v3 = a2->f0x1c_32 & 0xffffff;
    v4 = (struct s_141645130_32 *)a1->f0x30_64;
    if ((void *)v4 == &g_149e312b0) {
        v5 = 8;
    } else {
        if (v4->f0x18_32 > v4->f0x8_32) {
            v6 = v3;
            goto L_b2;
        }
        v7 = v4->f0x30_32 << 1;
        v8 = v7 + 2;
        if (v7 == -2) {
            sub_145f1b5e0((void *)a1 + 48);
            v4 = (struct s_141645130_32 *)a1->f0x30_64;
            v6 = v3;
            goto L_b2;
        }
        if (v8 <= 7) {
            local_89 = v1;
            *(uint32_u *)&local_80[28] = v3;
            *(ptr_u *)&local_80[16] = (void *)a1 + 48;
            v9 = 6;
            v10 = 8;
            v11 = v4->f0x0_64;
            goto L_b22;
        }
        v5 = v8;
    }
    v12 = v5 - 1;
    *(ptr_u *)&local_80[16] = (void *)a1 + 48;
    *(uint32_u *)&local_80[28] = v3;
    local_89 = v1;
    v13 = (v12 >> 1) | v12;
    v14 = (v13 >> 2) | v13;
    v15 = (v14 >> 4) | v14;
    v16 = (v15 >> 8) | v15;
    v17 = (v16 >> 16) | v16;
    v10 = v17 + 1;
    v9 = (uint32_t)(((uint64_t)v17 << 2) + 4) / 5;
    if ((void *)v4 != &g_149e312b0) {
        v11 = v4->f0x0_64;
    } else {
        v18 = *(ptr_u *)&g_14abcc310;
        v11 = VCALL(v18, 15)(v18, (void *)a1 + 48);
    }
L_b22:
    *(ptr_u *)&local_80[40] = a3;
    *(ptr_u *)&local_80[48] = a2;
    if (v11 == 0) {
        v11 = *(uint64_u *)&g_14abcc310;
    }
    v19 = *(uint64_u *)(v11 + 64);
    v20 = (uint32_t)v9;
    *(uint64_u *)&local_80[8] = v9;
    v21 = v10;
    v22 = *(ptr_u *)v11;
    local_88 = v21;
    v23 = v21 << 4;
    v24 = ((uint32_t)(v9 + 64) >> 3) & 0xfffffff8;
    v25 = v20 << 4;
    v26 = v20 << 5;
    v27 = v19 << 1;
    v28 = v20 << 3;
    v29 = ((v25 + ((((v24 + v27 + 71) & 0xfffffffffffffff8) + v28 + 15) & 0xfffffffffffffff0) + 31) & 0xffffffffffffffe0) + v26 + v23;
    v4 = (struct s_141645130_32 *)VTCALL(v22, 9)(v11, v29, v27, 0);
    memset(v4, 0, v29);
    v30 = *(ptr_u *)&local_80[16];
    if (v4 != NULL) {
        v31 = *(uint64_u *)&local_80[8];
        v4->f0x0_64 = v11;
        v4->f0x8_64 = 0;
        v32 = local_88;
        v33 = (uint64_t)v4 + v24 + 64;
        v4->f0x10_64 = v33;
        v34 = (v28 + v33 + 15) & 0xfffffffffffffff0;
        v4->f0x18_32 = v31;
        v4->f0x20_64 = v34;
        v35 = (v34 + v25 + 31) & 0xffffffffffffffe0;
        v36 = v26 + v35;
        v4->f0x28_64 = v35;
        v4->f0x30_32 = v32 - 1;
        v4->f0x38_64 = v36;
        if (v32 != 0 && v35 != 0) {
            v37 = 0;
            for (;;) {
                if (v36 != 0) {
                    *(uint128_u *)(v36 + v37) = v_eq32x4(__clobbered_xmm0, __clobbered_xmm0);
                }
                if (v23 - 16 == v37) break;
                v36 = v4->f0x38_64;
                v37 = v37 + 16;
            }
        }
        v4->f0x40_64 = 0;
    }
    v38 = *(ptr_u *)v30;
    a2 = *(ptr_u *)&local_80[48];
    a3 = *(ptr_u *)&local_80[40];
    if ((void *)v38 != &g_149e312b0) {
        v39 = v38->f0x40_64;
        v40 = (int64_t)(v38->f0x10_64 - (uint64_t)&v38->f0x40_64) >> 3;
        if (v39 != 0) {
            local_88 = v39;
            v41 = 0;
        } else {
            v41 = 0;
            do {
                if (v40 - 1 + (v40 == 0) == v41) {
                    v42 = *(ptr_u *)&g_14abcc310;
                    VCALL(v42, 12)(v42, v38);
                    v43 = *(ptr_u *)&local_80[16];
                    goto L_b89;
                }
                v44 = *(uint64_u *)((void *)v38 + (v41 << 3) + 72);
                v41 = v41 + 1;
                local_88 = v44;
            } while (v44 == 0);
        }
        *(ptr_u *)&local_80[32] = v38;
        if (v41 >= v40) {
            v45 = *(ptr_u *)&local_80[32];
            a2 = *(ptr_u *)&local_80[48];
            a3 = *(ptr_u *)&local_80[40];
        } else {
            v46 = local_88;
            v47 = -v46 & v46;
            v48 = ((uint32_t)((v47 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v47 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v47 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v47 >> 32 != 0) << 3) + ((uint64_t)((v47 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
            *(uint64_u *)&local_80[8] = ((v47 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v48;
            *(uint64_u *)&local_80[56] = v40 - 1;
            for (;;) {
                v49 = *(ptr_u *)&local_80[32];
                v50 = *(uint64_u *)&local_80[8];
                v51 = (void *)((v50 << 5) + ((v41 << 11) + v49->f0x28_64));
                v52 = (v50 << 4) + ((v41 << 10) + v49->f0x20_64);
                v53 = (void *)(v52 + 8);
                v54 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_80[16] + 32) + (((v41 << 6) + v50) << 4) + 8) + 28);
                sub_141645990(v4, local_80, *(uint32_u *)v52, *(uint64_u *)v53, v51);
                v55 = v4->f0x30_32;
                v56 = (void *)v4->f0x38_64;
                v57 = v55 & v54 & 0xffffff;
                v58 = v56 + (v57 << 4);
                v59 = *(uint64_u *)v58;
                if (v59 != -1) {
                    v60 = v57;
                    do {
                        v60 = v55 & ((uint32_t)v60 + 1);
                        v61 = v56 + (v60 << 4);
                    } while (*(uint64_u *)v61 != -1);
                    v62 = v55 & *(uint32_u *)(*(uint64_u *)(v4->f0x20_64 + (v59 << 4) + 8) + 28) & 0xffffff;
                    if (v57 == v62) {
                        *(uint64_u *)v61 = *(uint64_u *)local_80;
                        v63 = v58 + 8;
                        *(uint64_u *)(v61 + 8) = *(uint64_u *)v63;
                        *(uint64_u *)v63 = v60;
                        goto L_b55;
                    }
                    v64 = v62;
                    do {
                        v65 = (uint64_t)v56 + (v64 << 4) + 8;
                        v64 = *(uint64_u *)v65;
                    } while (v64 != v57);
                    *(uint128_u *)v61 = *(uint128_u *)v58;
                    *(uint64_u *)v65 = v60;
                }
                *(uint64_u *)v58 = *(uint64_u *)local_80;
                *(uint64_u *)(v58 + 8) = 0xffffffffffffffff;
            L_b55:
                v66 = *(ptr_u *)v53;
                v67 = v66->f0x18_32;
                v66->f0x18_32 = v67 - 1;
                if (v67 == 1) {
                    sub_140d0a190(v66, v56);
                }
                v68 = *(uint32_u *)v51;
                if ((v68 & 0x1e) >= 10) {
                    if ((v68 >> 9) & 1) {
                        sub_141a1bbd0(v51);
                    } else {
                        sub_145282af0(v51);
                    }
                }
                v69 = *(uint64_u *)&local_80[8];
                if (v69 > 62) {
                    v70 = v41 + 1;
                    if (v70 >= v40) {
                        *(uint64_u *)&local_80[8] = 63;
                        v41 = v70;
                        goto continue_b64;
                    }
                    v71 = *(uint64_u *)((void *)v38 + 64 + (v41 << 3) + 8);
                    v41 = v70;
                } else {
                    v71 = local_88 & ~((uint64_t)1 << (v69 & 0x3f));
                }
                local_88 = v71;
                if (v71 == 0) {
                    v72 = v41 + 1;
                    if (v72 >= v40) {
                        local_88 = 0;
                        v41 = v72;
                        goto continue_b64;
                    }
                    for (;;) {
                        v73 = *(uint64_u *)(*(uint64_u *)&local_80[32] + (v41 << 3) + 72);
                        v41 = v41 + 1;
                        local_88 = v73;
                        if (v73 != 0) break;
                        if (*(uint64_u *)&local_80[56] == v41) {
                            v45 = *(ptr_u *)*(uint64_u *)&local_80[16];
                            goto break_b84;
                        }
                    }
                }
                v74 = local_88;
                v75 = -v74 & v74;
                v76 = ((uint32_t)((v75 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v75 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v75 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v75 >> 32 != 0) << 3) + ((uint64_t)((v75 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
                *(uint64_u *)&local_80[8] = ((v75 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v76;
            continue_b64:
                if (v41 >= v40) {
                    v45 = *(ptr_u *)*(uint64_u *)&local_80[16];
                    break;
                }
            }
        break_b84:
            a2 = *(ptr_u *)&local_80[48];
            a3 = *(ptr_u *)&local_80[40];
        }
        v77 = *(ptr_u *)&g_14abcc310;
        VCALL(v77, 12)(v77, v45);
        v43 = *(ptr_u *)&local_80[16];
    L_b89:
        v6 = *(uint32_u *)&local_80[28];
        v2 = local_89;
        *(ptr_u *)v43 = v4;
    } else {
        v6 = *(uint32_u *)&local_80[28];
        v2 = local_89;
        *(ptr_u *)v30 = v4;
    }
L_b2:
    v78 = v4->f0x30_32;
    v79 = (void *)v4->f0x38_64;
    v80 = v78 & v6;
    v81 = v79 + (v80 << 4);
    v82 = *(uint64_u *)v81;
    if (v82 == -1) {
        sub_141645990(v4, local_80, v2, a2, a3);
        *(uint64_u *)v81 = *(uint64_u *)local_80;
        *(uint64_u *)(v81 + 8) = 0xffffffffffffffff;
        v83 = __clobbered_rdx;
    } else {
        v84 = (void *)v4->f0x20_64;
        v85 = v78 & *(uint32_u *)(*(uint64_u *)(v84 + (v82 << 4) + 8) + 28) & 0xffffff;
        if (v80 != v85) {
            v83 = v85;
            for (;;) {
                v86 = (void *)v4->f0x38_64;
                v87 = (uint64_t)v86 + (v83 << 4) + 8;
                v88 = *(uint64_u *)v87;
                if (v88 != v80) {
                    v83 = v88;
                } else {
                    v89 = v4->f0x30_32;
                    v90 = v80;
                    do {
                        v90 = ((uint32_t)v90 + 1) & v89;
                        v91 = v86 + (v90 << 4);
                    } while (*(uint64_u *)v91 != -1);
                    *(uint128_u *)v91 = *(uint128_u *)v81;
                    *(uint64_u *)v87 = v90;
                    sub_141645990(v4, local_80, v2, a2, a3);
                    *(uint64_u *)v81 = *(uint64_u *)local_80;
                    *(uint64_u *)(v81 + 8) = 0xffffffffffffffff;
                }
                if (v88 == v80) break;
            }
        } else {
            v92 = v80;
            for (;;) {
                v93 = v79 + (v92 << 4);
                v94 = *(uint64_u *)v93;
                v95 = *(ptr_u *)(v84 + (v94 << 4) + 8);
                if ((((void *)v95 != a2) | ((v95->f0x1c_32 & 0xffffff) != v6)) == 0) break;
                v92 = *(uint64_u *)(v93 + 8);
                if (v92 == -1) {
                    sub_141645990(v4, local_80, v2, a2, a3);
                    v96 = v4->f0x30_32;
                    v97 = (void *)v4->f0x38_64;
                    v98 = v80;
                    do {
                        v98 = ((uint32_t)v98 + 1) & v96;
                        v83 = v98 << 4;
                        v99 = v97 + v83;
                    } while (*(uint64_u *)v99 != -1);
                    *(uint64_u *)v99 = *(uint64_u *)local_80;
                    v100 = v81 + 8;
                    *(uint64_u *)(v99 + 8) = *(uint64_u *)v100;
                    *(uint64_u *)v100 = v98;
                    goto L_b16;
                }
            }
            v101 = (void *)(v4->f0x28_64 + (v94 << 5));
            v102 = *(uint32_u *)v101;
            if ((v102 & 0x1e) < 10) {
                v83 = 0xffffff;
            } else if ((v102 >> 9) & 1) {
                sub_141a1bbd0(v101);
                v83 = __clobbered_rdx;
            } else {
                sub_145282af0(v101);
                v83 = __clobbered_rdx;
            }
            *(uint32_u *)v101 = a3->f0x0_32;
            *(uint64_u *)(v101 + 8) = a3->f0x8_64;
            *(uint128_u *)(v101 + 16) = *(uint128_u *)((void *)a3 + 16);
            v103 = a3->f0x0_32;
            if ((v103 & 0x1e) >= 10) {
                if ((v103 >> 9) & 1) {
                    sub_140d069b0(a3->f0x8_64);
                } else {
                    sub_145490100(a3);
                    v83 = __clobbered_rdx;
                }
            }
        }
    }
L_b16:
    v104 = a2->f0x18_32;
    a2->f0x18_32 = v104 - 1;
    if (v104 == 1) {
        sub_140d0a190(a2, v83); return;
    }
    return;
}

void sub_141645990(struct s_141645990_0 *a1, void *a2, uint32_t a3, struct s_141645990_3 *a4, uint64_t a5)
{
    struct s_141645990_32 *v1;
    uint32_t v2, v11, v15;
    uint64_t v3, v4, v5, v6, v7, v12, v13, v14, v16;
    uint128_t v8, v9, v10;

    v1 = (struct s_141645990_32 *)a5;
    v2 = a1->f0xc_32;
    v3 = (uint64_t)v2 + 1;
    v4 = (((a1->f0x10_64 - (uint64_t)a1) << 3) - 449) >> 6;
    v5 = v3 >> 6;
    if (v5 < v4) {
        v6 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v3 & 0x3f)) | *(uint64_u *)((void *)a1 + (v5 << 3) + 64);
        do {
            if (v6 != -1) {
                v7 = ~v6 & (v6 + 1);
                v8 = v_shuffle64x2((uint128_t)v7, (uint128_t)v7, 0, 0);
                v9 = v_shlv64x2(v_shuffle64x2((uint128_t)(uint32_t)(((v7 & 0xffff0000ffff0000) != 0) + ((uint64_t)(v7 >> 32 != 0) << 1)), (uint128_t)v5, 0, 2), u128(0x6, 0x2)) | (~v_eq64x2(v8 & u128(0xcccccccccccccccc, 0xff00ff00ff00ff00), 0) & u128(0x2, 0x2));
                v10 = v_sub64x2(v_add64x2(v9, v_eq64x2(v8 & u128(0xaaaaaaaaaaaaaaaa, 0xf0f0f0f0f0f0f0f0), 0)), v_eq32x4(v9, v9));
                v11 = (uint32_t)(v10 >> 64) | ((uint32_t)v10 << 2);
                goto L_b4;
            }
            v12 = v5 + 1;
            v6 = *(uint64_u *)((void *)a1 + (v5 << 3) + 72);
            v5 = v12;
        } while (v4 != v5);
    }
    v11 = v2;
L_b4:
    a1->f0xc_32 = v11;
    *(uint64_u *)a2 = v2;
    v13 = a1->f0x20_64 + ((uint64_t)v2 << 4);
    *(uint32_u *)v13 = a3;
    *(ptr_u *)(v13 + 8) = a4;
    a4->f0x18_32 = a4->f0x18_32 + 1;
    v14 = a1->f0x28_64 + ((uint64_t)v2 << 5);
    *(uint32_u *)v14 = v1->f0x0_32;
    *(uint64_u *)(v14 + 8) = v1->f0x8_64;
    *(uint128_u *)(v14 + 16) = *(uint128_u *)((void *)v1 + 16);
    v15 = v1->f0x0_32;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_140d069b0(v1->f0x8_64);
        } else {
            sub_145490100(v1);
        }
    }
    v16 = (uint64_t)a1 + ((uint64_t)(v2 >> 6) << 3) + 64;
    *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << ((uint8_t)v2 & 0x3f));
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}
