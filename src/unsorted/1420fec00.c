#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fec00.h"
#include "unsorted/140007340.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/1414d7930.h"
#include "unsorted/141f69bc0.h"
#include "unsorted/14503d800.h"
#include "unsorted/145f1a3a0.h"

int32_t sub_1420fec00(struct s_1420fec00_0 *a1, struct s_1420fec00_1 *a2, uint64_t a3)
{
    struct s_1420fec00_32 *v1, *v2, *v3, *v8, *v16, *v36, *v37, *v46, *v47, *v54, *v55;
    int32_t v4, v73;
    uint64_t v5, v10, v14, v15, v21, v24, v25, v26, v27, v28, v30, v33, v34, v38, v40, v49, v57, v75;
    void *v6, *v11, *v29, *v31, *v32, *v41, *v50, *v58, *v63, *v65, *v70, *v71;
    uint8_t v7, v51, v52, v78, v79, v81, v82;
    uint32_t v9, v12, v13, v17, v18, v19, v20, v23, v39, v42, v43, v45, v48, v53, v56, v59, v60, v61,
        v74, v76;
    struct s_1420fec00_0 *v22;
    struct s_1420fec00_33 *v35;
    float v44, v62;
    struct s_14503e5b0_0 *v64;
    struct s_14503e5c0_0 *v66;
    struct s_1420fec00_35 *v67;
    struct s_1420fec00_36 *v68;
    struct s_1420fec00_34 *v69;
    struct s_14503e5c0_0 *v72;
    struct s_1420fec00_38 *v77, *v80;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_ac[4];
    uint8_t local_a8[40];
    uint64_t local_80;

    v1 = (struct s_1420fec00_32 *)a2->f0x418_64;
    v2 = (void *)a2 + 80;
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)v3->f0x50_32 <= v4) {
        sub_1407d5f90(v3);
        v5 = v3->f0x4c_32;
        v1 = (struct s_1420fec00_32 *)a2->f0x418_64;
        a3 = (uint32_t)a3;
    } else {
        v5 = (uint32_t)v4;
    }
    v6 = (void *)v3->f0x60_64;
    v3->f0x4c_32 = v5 + 1;
    v7 = *(uint8_t *)(v6 + (uint32_t)v5);
    if (v7 == 255) {
        v8 = v1 == NULL ? v2 : v1;
        v8->f0x29_8 = 0;
        v9 = v8->f0x4c_32;
        if ((int32_t)(v8->f0x50_32 - v9) > 1) {
            v10 = v9;
        } else {
            sub_1407d6ce0(v8, 2);
            v10 = v8->f0x4c_32;
            v1 = (struct s_1420fec00_32 *)a2->f0x418_64;
        }
        v11 = (void *)v8->f0x60_64;
        v12 = *(uint8_t *)(v11 + (uint32_t)(v10 + 1));
        v13 = *(uint8_t *)(v11 + (uint32_t)v10);
        v8->f0x4c_32 = (uint32_t)v10 + 2;
        v14 = (v12 << 8) | v13;
        a3 = (uint32_t)a3;
    } else {
        v14 = v7;
    }
    v15 = a1->f0x30_64;
    v16 = v1 == NULL ? v2 : v1;
    v17 = v16->f0x54_32;
    v18 = v16->f0x4c_32;
    v19 = v16->f0x50_32;
    v20 = v15 + v14;
    v21 = v15 - v20;
    if (v15 > v20) {
        local_c8 = (uint64_t)a2;
        local_b8 = (uint64_t)a1;
        local_cc = a3;
        sub_141f69bc0((uint64_t)v20 * 40 + a1->f0x28_64, v21);
        v22 = (struct s_1420fec00_0 *)local_b8;
        if (v22->f0x38_64 >> 1 <= v20) {
            v23 = v17;
            a3 = local_cc;
            a2 = (struct s_1420fec00_1 *)local_c8;
        } else {
            sub_145f1a3a0((void *)a1 + 40, v20);
            v22 = (struct s_1420fec00_0 *)local_b8;
            v23 = v17;
            a3 = local_cc;
            a2 = (struct s_1420fec00_1 *)local_c8;
        }
    } else {
        v24 = a1->f0x38_64;
        if (v24 < v20) {
            v25 = (v20 >> 2) + (uint64_t)v20;
            if (v24 == v25) {
                v22 = a1;
                v23 = v17;
            } else {
                local_c8 = (uint64_t)a2;
                v26 = a1->f0x28_64;
                local_bc = v17;
                local_b8 = (uint64_t)a1;
                local_cc = a3;
                v27 = (v25 + 3) & 0xfffffffffffffffc;
                v28 = (v27 << 3) + (v27 << 5);
                if (v26 != 0) {
                    v29 = *(ptr_u *)&g_14abcc310;
                    v30 = VCALL(v29, 11)(v29, v26, v28);
                } else {
                    v31 = *(ptr_u *)&g_14abcc310;
                    *(uint32_u *)local_a8 = 259;
                    v30 = VCALL(v31, 10)(v31, v28, local_a8);
                }
                v22 = (struct s_1420fec00_0 *)local_b8;
                a3 = local_cc;
                a2 = (struct s_1420fec00_1 *)local_c8;
                v22->f0x28_64 = v30;
                v23 = local_bc;
                v22->f0x38_64 = v27;
            }
        } else {
            v22 = a1;
            v23 = v17;
        }
    }
    v22->f0x30_64 = v20;
    if (v15 < v20) {
        v32 = (void *)(v15 * 40 + a1->f0x28_64);
        v33 = v20 - v15;
        for (;;) {
            if (v32 != NULL) {
                *(uint128_u *)(v32 + 24) = 0;
            }
            if (v33 == 1) break;
            v32 = v32 + 40;
            v33 = v33 - 1;
        }
    }
    if ((uint32_t)v14 == 0) {
        return v23 - v19 + v18;
    }
    local_bc = v23;
    local_b8 = (uint64_t)v22;
    local_cc = a3;
    v34 = (uint32_t)v14;
    v35 = (void *)a1 + 40;
    for (;;) {
        v36 = (struct s_1420fec00_32 *)a2->f0x418_64;
        *(uint64_u *)&local_a8[16] = v34;
        v37 = v36 == NULL ? v2 : v36;
        v38 = (uint64_t)(uint32_t)v15 * 40 + v35->f0x0_64;
        v37->f0x29_8 = 0;
        v39 = v37->f0x4c_32;
        if ((int32_t)(v37->f0x50_32 - v39) < 2) {
            local_c8 = (uint64_t)a2;
            sub_1407d6ce0(v37, 2);
            v40 = v37->f0x4c_32;
            a3 = local_cc;
            a2 = (struct s_1420fec00_1 *)local_c8;
        } else {
            v40 = v39;
        }
        v41 = (void *)v37->f0x60_64;
        v42 = *(uint8_t *)(v41 + (uint32_t)v40);
        v43 = *(uint8_t *)(v41 + (uint32_t)(v40 + 1));
        v37->f0x4c_32 = (uint32_t)v40 + 2;
        *(uint32_u *)local_ac = (v43 << 8) | v42;
        if ((uint32_t)a3 != 83) {
            v44 = 3.0f;
            v45 = 0;
        } else {
            v46 = (struct s_1420fec00_32 *)a2->f0x418_64;
            *(ptr_u *)&local_a8[32] = v35;
            v47 = v46 == NULL ? v2 : v46;
            v47->f0x29_8 = 0;
            v48 = v47->f0x4c_32;
            if ((int32_t)(v47->f0x50_32 - v48) < 2) {
                local_c8 = (uint64_t)a2;
                sub_1407d6ce0(v47, 2);
                v49 = v47->f0x4c_32;
                a2 = (struct s_1420fec00_1 *)local_c8;
            } else {
                v49 = v48;
            }
            v50 = (void *)v47->f0x60_64;
            v51 = *(uint8_t *)(v50 + (uint32_t)v49);
            v52 = *(uint8_t *)(v50 + (uint32_t)(v49 + 1));
            v47->f0x4c_32 = (uint32_t)v49 + 2;
            if ((v51 & 0x20) == 0) {
                v53 = v51;
                v44 = 3.0f;
            } else {
                v54 = (struct s_1420fec00_32 *)a2->f0x418_64;
                *(uint32_u *)&local_a8[28] = v51;
                v55 = v54 == NULL ? v2 : v54;
                v55->f0x29_8 = 0;
                v56 = v55->f0x4c_32;
                if ((int32_t)(v55->f0x50_32 - v56) < 2) {
                    local_c8 = (uint64_t)a2;
                    sub_1407d6ce0(v55, 2);
                    v57 = v55->f0x4c_32;
                    a2 = (struct s_1420fec00_1 *)local_c8;
                } else {
                    v57 = v56;
                }
                v58 = (void *)v55->f0x60_64;
                v59 = *(uint8_t *)(v58 + (uint32_t)v57);
                v60 = *(uint8_t *)(v58 + (uint32_t)(v57 + 1));
                v55->f0x4c_32 = (uint32_t)v57 + 2;
                v53 = *(uint32_u *)&local_a8[28];
                v44 = (float)(int32_t)((v60 << 8) | v59) * 0.00390625f;
            }
            v61 = ((uint32_t)v52 << 8) | v53;
            if (((uint8_t)v61 & 8) != 0) {
                *(uint64_u *)&local_a8[8] = 0;
                local_80 = (uint64_t)local_a8;
                sub_1414d7d10(&local_80, a2, 83);
                v62 = (float)(int32_t)(uint32_t)*(uint16_u *)local_ac;
                v63 = (void *)(v38 + 16);
                *(uint32_u *)v63 = *(uint32_u *)local_a8;
                *(float_u *)(v38 + 12) = v44;
                *(float_u *)v38 = v62;
                v64 = *(ptr_u *)&local_a8[8];
                if (v64 != NULL) {
                    sub_14503e5b0(v64);
                }
                v65 = (void *)(v38 + 24);
                v66 = *(ptr_u *)v65;
                if (v66 != NULL) {
                    sub_14503e5c0(v66);
                }
                v67 = *(ptr_u *)&local_a8[8];
                *(ptr_u *)v65 = v67;
                if (v67 == NULL) {
                    *(uint32_u *)v63 = *(uint32_u *)local_a8;
                } else {
                    v68 = (struct s_1420fec00_36 *)v67->f0x18_64;
                    if (v68 != NULL && v68->f0x1c_16 != 0) {
                        *(uint32_u *)v63 = *(uint32_u *)(v68->f0x20_64 + 4);
                    }
                    sub_14503e5c0(v67);
                }
                v45 = v61;
                v69 = *(ptr_u *)v65;
                v70 = (void *)local_b8;
                v35 = *(ptr_u *)&local_a8[32];
                a3 = local_cc;
                v23 = local_bc;
                goto L_b18;
            }
            a3 = 83;
            v45 = v61;
            v35 = *(ptr_u *)&local_a8[32];
        }
        sub_1407d5de0(a2, local_a8, a3);
        *(uint32_u *)(v38 + 16) = *(uint32_u *)local_a8;
        *(float_u *)(v38 + 12) = v44;
        v71 = (void *)(v38 + 24);
        v72 = *(ptr_u *)v71;
        if (v72 != NULL) {
            sub_14503e5c0(v72);
        }
        v73 = *(uint16_u *)local_ac;
        a3 = local_cc;
        v70 = (void *)local_b8;
        *(uint64_u *)v71 = 0;
        v23 = local_bc;
        *(float_u *)v38 = (float)v73;
        v69 = NULL;
    L_b18:
        *(uint32_u *)(v38 + 4) = 0x3d4ccccd;
        v74 = v45 & 0x3f8;
        v75 = *(uint64_u *)&local_a8[16];
        *(uint32_u *)(v38 + 8) = (((uint8_t)~v45 & 6) == 0 ? 6 : v45 & 7) | v74;
        if (v69 != NULL) {
            v76 = v69->f0x40_32;
            if (v69->f0x10_64 != 0) {
                v77 = *(ptr_u *)v70;
                v78 = v77->f0x18_8 | 1;
                v77->f0x18_8 = v78;
                v75 = *(uint64_u *)&local_a8[16];
                if (v76 != -1) {
                    v79 = v78;
                    v77->f0x18_8 = v79 | 4;
                }
            } else {
                v75 = *(uint64_u *)&local_a8[16];
                if (v76 != -1) {
                    v80 = *(ptr_u *)v70;
                    v81 = v80->f0x18_8 | 1;
                    v80->f0x18_8 = v81;
                    v82 = v81;
                    v80->f0x18_8 = v82 | 4;
                }
            }
        }
        if (v75 == 1) break;
        v15 = v15 + 1;
        v34 = v75 - 1;
    }
    return v23 - v19 + v18;
}
