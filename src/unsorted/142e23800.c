#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e23800.h"
#include "unsorted/140004220.h"
#include "unsorted/140005030.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a390.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140e4feb0.h"
#include "unsorted/140e50f00.h"
#include "unsorted/142e06fc0.h"
#include "unsorted/142e08680.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/14509a740.h"
#include "unsorted/14517df60.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145229b60.h"
#include "unsorted/1453bc000.h"

void sub_142e23800(void)
{
    uint32_t v1, v2, v4, v12, v19, v25, v32, v48, v50, v65, v72, v88, v90;
    int32_t v3, v56;
    uint64_t v5, v6, v7, v9, v13, v15, v17, v18, v20, v21, v26, v28, v33, v38, v39, v40, v43, v49, v51,
        v52, v53, v54, v57, v63, v66, v68, v73, v78, v79, v80, v83, v89, v91, v92, v93, v94;
    void *v8, *v10, *v11, *v16, *v22, *v23, *v24, *v27, *v29, *v30, *v31, *v34, *v35, *v36, *v37, *v41,
        *v44, *v45, *v46, *v47, *v55, *v59, *v60, *v61, *v67, *v69, *v70, *v71, *v74, *v75, *v76, *v77,
        *v81, *v84, *v85, *v86, *v87, *v95;
    struct s_142e23800_32 *v14;
    v256_t v42, v82;
    int64_t v58;
    struct s_142e23800_33 *v62, *v64;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c7def4;
    v2 = *(uint32_u *)&g_147c749e4;
    v3 = v1 - 1;
    if (v3 < 0) {
        v4 = v2;
    } else if (v2 == *(uint32_u *)g_147c749e0) {
        v4 = v2;
    } else {
        v5 = (uint64_t)(uint32_t)v3 * 2384;
        v6 = v5 + (uint64_t)&g_147c7df20;
        local_48 = v6;
        v7 = (uint32_t)v3;
        v8 = (void *)&g_147c7df38 + v5;
        v9 = 0;
        v10 = (void *)&g_147c7e888 + v5;
        v11 = (void *)&g_147c7e870 + v5;
        do {
            v12 = *(uint32_u *)&g_147c749e4;
            if (v12 == *(uint32_u *)g_147c749e0) goto continue_b39;
            v13 = v7 * 2384;
            local_58 = (uint64_t)v8;
            local_70 = v9;
            local_68 = (uint64_t)v10;
            local_60 = (uint64_t)v11;
            *(uint32_u *)&g_147c749e4 = v12 + 1;
            v14 = (void *)g_147c7df00 + v13;
            v15 = (uint64_t)v12 * 2384;
            v16 = (void *)&g_147c75210 + v15;
            v17 = v15 + (uint64_t)g_147c74a00;
            *(uint64_u *)v17 = 32;
            sub_140e51380(v16);
            *(uint64_u *)(g_147c749f0 + v15) = v14->f0x0_64;
            if (v13 + (uint64_t)g_147c7def0 != v15 + (uint64_t)g_147c749e0) {
                v18 = v15 + (uint64_t)g_147c74a04;
                v19 = *(uint32_u *)v18;
                if (v19 != 0) {
                    v20 = 0;
                    do {
                        v21 = v15 + (uint64_t)&g_147c74a28 + v20;
                        v22 = (void *)(v21 + 1);
                        *(uint8_t *)v22 = *(uint8_t *)v22 & 0xed;
                        v23 = (void *)(v21 - 8);
                        v24 = *(ptr_u *)v23;
                        if (v24 != NULL) {
                            VCALL(v24, 0)(v24, 1);
                            *(uint64_u *)v23 = 0;
                        }
                        v20 = v20 + 64;
                    } while ((uint64_t)v19 << 6 != v20);
                }
                v25 = *(uint32_u *)(g_147c7df14 + v13);
                *(uint32_u *)v18 = 0;
                if (v25 != 0) {
                    if (*(uint32_u *)v17 < v25) {
                        *(uint32_u *)v17 = v25;
                    }
                    memcpy((void *)&g_147c74a10 + v15, v9 * 0xfffffffffffff6b0 + v6, (uint64_t)v25 << 6);
                    *(uint32_u *)v18 = v25;
                }
            }
            sub_14522a0c0(v16, (void *)&g_147c7e720 + v13);
            v26 = *(uint32_u *)&g_147c7def4;
            v27 = (void *)&g_147c7e850 + v13;
            v28 = v26 * 2384 + (uint64_t)g_147c7df00;
            if ((uint64_t)v27 != v28) {
                local_50 = v7;
                v29 = v8;
                v30 = v11;
                v31 = v10;
                do {
                    v14->f0x0_64 = *(uint64_u *)v27;
                    v32 = v14->f0x14_32;
                    if (v32 != 0) {
                        v33 = 0;
                        do {
                            v34 = v29 + v33;
                            v35 = v34 + 1;
                            *(uint8_t *)v35 = *(uint8_t *)v35 & 0xed;
                            v36 = v34 - 8;
                            v37 = *(ptr_u *)v36;
                            if (v37 != NULL) {
                                VCALL(v37, 0)(v37, 1);
                                *(uint64_u *)v36 = 0;
                            }
                            v33 = v33 + 64;
                        } while ((uint64_t)v32 << 6 != v33);
                    }
                    v14->f0x10_64 = 32;
                    v38 = v14->f0x960_64;
                    if ((((uint32_t)v38 > 32) | ((uint32_t)(v38 >> 32) == 0)) != 0) goto continue_b31;
                    if ((uint32_t)(v38 >> 32) >= 33) {
                        v14->f0x10_32 = (uint32_t)(v38 >> 32);
                    }
                    v39 = (uint64_t)(uint32_t)(v38 >> 32) << 6;
                    v40 = 0;
                    do {
                        v41 = v30 + v40;
                        v42 = *(v256_u *)v41;
                        *(v256_u *)(v41 - 2352) = *(v256_u *)(v41 + 32);
                        *(v256_u *)(v41 - 2384) = v42;
                        v40 = v40 + 64;
                    } while (v39 != v40);
                    v43 = 0;
                    do {
                        v44 = v31 + v43;
                        v45 = v44 + 1;
                        *(uint8_t *)v45 = *(uint8_t *)v45 & 0xed;
                        v46 = v44 - 8;
                        v47 = *(ptr_u *)v46;
                        if (v47 != NULL) {
                            VCALL(v47, 0)(v47, 1);
                            *(uint64_u *)v46 = 0;
                        }
                        v43 = v43 + 64;
                    } while (v39 != v43);
                    v38 = v14->f0x960_64;
                continue_b31:
                    v14->f0x10_64 = v38;
                    v14->f0x960_64 = 32;
                    sub_14522a0c0((void *)v14 + 2080, (void *)v14 + 4464);
                    v27 = v27 + 2384;
                    v14 = (void *)v14 + 2384;
                    v29 = v29 + 2384;
                    v30 = v30 + 2384;
                    v31 = v31 + 2384;
                } while ((uint64_t)v27 != v28);
                v26 = *(uint32_u *)&g_147c7def4;
            }
            v48 = (uint32_t)v26 - 1;
            v49 = (uint64_t)v48 * 2384;
            *(uint32_u *)&g_147c7def4 = v48;
            v50 = *(uint32_u *)(g_147c7df14 + v49);
            if (v50 != 0) {
                v51 = 0;
                do {
                    v52 = v49 + (uint64_t)&g_147c7df38 + v51;
                    v53 = v52 + 1;
                    *(uint8_t *)v53 = *(uint8_t *)v53 & 0xed;
                    v54 = v52 - 8;
                    v55 = *(ptr_u *)v54;
                    if (v55 != NULL) {
                        VCALL(v55, 0)(v55, 1);
                        *(uint64_u *)v54 = 0;
                    }
                    v51 = v51 + 64;
                } while ((uint64_t)v50 << 6 != v51);
            }
            *(uint64_u *)(g_147c7df10 + v49) = 32;
        continue_b39:
            v9 = v9 + 1;
            v7 = v7 - 1;
            v8 = v8 - 2384;
            v10 = v10 - 2384;
            v11 = v11 - 2384;
        } while (v9 != v1);
        v4 = *(uint32_u *)&g_147c749e4;
    }
    v56 = v4 - 1;
    if (v56 < 0) {
        return;
    }
    local_78 = 0;
    v57 = (uint64_t)(uint32_t)v56 * 2384;
    v58 = (uint32_t)v56;
    v59 = (void *)&g_147c74a28 + v57;
    v60 = (void *)&g_147c75360 + v57;
    v61 = (void *)&g_147c75378 + v57;
    v62 = NULL;
    for (;;) {
        v63 = v58 * 2384;
        v64 = (void *)g_147c749f0 + v63;
        v65 = *(uint32_u *)(g_147c749f4 + v63);
        if (v65 == 0) {
            local_78 = (uint64_t)v64;
            v62 = v64;
        } else {
            if (v65 != 2) goto continue_b71;
            v66 = *(uint32_u *)&g_147c749e4;
            v67 = (void *)&g_147c75340 + v63;
            local_60 = (uint64_t)v59;
            local_68 = (uint64_t)v60;
            local_70 = (uint64_t)v61;
            v68 = v66 * 2384 + (uint64_t)g_147c749f0;
            local_58 = v68;
            if ((uint64_t)v67 != v68) {
                local_50 = v58;
                v69 = v59;
                v70 = v60;
                v71 = v61;
                do {
                    v64->f0x0_64 = *(uint64_u *)v67;
                    v72 = v64->f0x14_32;
                    if (v72 != 0) {
                        v73 = 0;
                        do {
                            v74 = v69 + v73;
                            v75 = v74 + 1;
                            *(uint8_t *)v75 = *(uint8_t *)v75 & 0xed;
                            v76 = v74 - 8;
                            v77 = *(ptr_u *)v76;
                            if (v77 != NULL) {
                                VCALL(v77, 0)(v77, 1);
                                *(uint64_u *)v76 = 0;
                            }
                            v73 = v73 + 64;
                        } while ((uint64_t)v72 << 6 != v73);
                    }
                    v64->f0x10_64 = 32;
                    v78 = v64->f0x960_64;
                    if ((((uint32_t)v78 > 32) | ((uint32_t)(v78 >> 32) == 0)) != 0) goto continue_b62;
                    if ((uint32_t)(v78 >> 32) >= 33) {
                        v64->f0x10_32 = (uint32_t)(v78 >> 32);
                    }
                    v79 = (uint64_t)(uint32_t)(v78 >> 32) << 6;
                    v80 = 0;
                    do {
                        v81 = v70 + v80;
                        v82 = *(v256_u *)v81;
                        *(v256_u *)(v81 - 2352) = *(v256_u *)(v81 + 32);
                        *(v256_u *)(v81 - 2384) = v82;
                        v80 = v80 + 64;
                    } while (v79 != v80);
                    v83 = 0;
                    do {
                        v84 = v71 + v83;
                        v85 = v84 + 1;
                        *(uint8_t *)v85 = *(uint8_t *)v85 & 0xed;
                        v86 = v84 - 8;
                        v87 = *(ptr_u *)v86;
                        if (v87 != NULL) {
                            VCALL(v87, 0)(v87, 1);
                            *(uint64_u *)v86 = 0;
                        }
                        v83 = v83 + 64;
                    } while (v79 != v83);
                    v78 = v64->f0x960_64;
                continue_b62:
                    v64->f0x10_64 = v78;
                    v64->f0x960_64 = 32;
                    sub_14522a0c0((void *)v64 + 2080, (void *)v64 + 4464);
                    v67 = v67 + 2384;
                    v64 = (void *)v64 + 2384;
                    v69 = v69 + 2384;
                    v70 = v70 + 2384;
                    v71 = v71 + 2384;
                } while ((uint64_t)v67 != v68);
                v66 = *(uint32_u *)&g_147c749e4;
            }
            v88 = (uint32_t)v66 - 1;
            v89 = (uint64_t)v88 * 2384;
            *(uint32_u *)&g_147c749e4 = v88;
            v90 = *(uint32_u *)(g_147c74a04 + v89);
            if (v90 != 0) {
                v91 = 0;
                do {
                    v92 = v89 + (uint64_t)&g_147c74a28 + v91;
                    v93 = v92 + 1;
                    *(uint8_t *)v93 = *(uint8_t *)v93 & 0xed;
                    v94 = v92 - 8;
                    v95 = *(ptr_u *)v94;
                    if (v95 != NULL) {
                        VCALL(v95, 0)(v95, 1);
                        *(uint64_u *)v94 = 0;
                    }
                    v91 = v91 + 64;
                } while ((uint64_t)v90 << 6 != v91);
            }
            *(uint64_u *)(g_147c74a00 + v89) = 32;
        }
    continue_b71:
        if (v58 > 0) {
            v58 = v58 - 1;
            v59 = v59 - 2384;
            v60 = v60 - 2384;
            v61 = v61 - 2384;
        } else {
            break;
        }
    }
    if (v62 != NULL) {
        sub_142e23e40(v62);
        v62->f0x4_32 = 1;
    }
    return;
}

void sub_142e23e40(void *a1)
{
    struct s_144eb6c10_0 *v1;
    int32_t v2, v40, v42, v45, v67, v133;
    uint64_t v3, v31, v37, v39, v71, v106, v108, v109, v120, v121, v122, v125, v126, v127, v134, v136,
        v137;
    uint32_t v4, v8, v9, v14, v15, v29, v32, v36, v38, v68, v70, v107;
    int64_t v5, v16;
    struct s_142e23e40_32 *v6;
    struct s_142e23e40_33 *v7;
    struct s_142e23e40_34 *v10;
    struct s_142e23e40_35 *v11;
    float v12, v13, v22, v23, v24, v27, v28, v76, v110, v135;
    struct s_142e23e40_36 *v17;
    void *v18, *v19, *v33, *v69, *v72, *v73, *v105, *v116;
    uint8_t v20, v25, v26;
    int8_t v21;
    uint128_t v30, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v113, v115, v117,
        v118, v119;
    struct s_144eb5520_1 *v34;
    struct s_142e24b70_1 *v35;
    struct s_142e23e40_37 *v41;
    v256_t v43, v44, v111, v112, v114, v123, v124, v128, v129, v130, v131, v132;
    uint32_t local_f98;
    uint32_t local_f94;
    uint32_t local_f90;
    uint8_t local_f8c[20];
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint8_t local_eb8[85];
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[24];
    uint8_t local_e08[368];

    v1 = a1 + 2080;
    *(uint64_u *)&local_e28[16] = 35;
    v2 = (uint32_t)sub_144eb6c10(v1);
    if (v2 < 2) {
        return;
    }
    *(ptr_u *)&local_f8c[4] = a1;
    local_f98 = 0xffffffff;
    *(ptr_u *)&local_f8c[12] = v1;
    local_f90 = v2 - 1;
    v3 = 0;
    v4 = 0xffffffff;
    for (;;) {
        v5 = (uint32_t)v3;
        v6 = (struct s_142e23e40_32 *)sub_144eb7050(v1, (uint32_t)v3);
        v7 = (struct s_142e23e40_33 *)sub_14509acd0(v1, (uint32_t)v3);
        v8 = v3 + 1;
        v9 = v8;
        v10 = (struct s_142e23e40_34 *)sub_144eb7050(v1, v8);
        if (v6 == NULL) {
            v9 = v4;
            break;
        }
        if (v7 == NULL) {
            v9 = v4;
            break;
        }
        if (v10 == NULL) {
            v9 = v4;
            break;
        }
        if ((uint32_t)(v3 - 3) <= 27) {
            if (v10->f0x2c_8 >= 3) {
                v11 = (struct s_142e23e40_35 *)sub_14509acd0(v1, v8);
                if (v11 == NULL) {
                    v9 = v4;
                    break;
                }
                v12 = v7->f0x10_f32;
                if (v12 != -1.5f) {
                    v13 = v11->f0x10_f32;
                    if (v13 != -1.5f) goto L_b28;
                }
                v14 = local_f98;
                v15 = v3 + 2;
                v16 = v15;
                local_f98 = v14 == -1 ? v8 : v14;
                v17 = (struct s_142e23e40_36 *)sub_144eb7050(v1, v15);
                if (v17 == NULL) break;
                v18 = (void *)v1 + (v5 << 3);
                if (*(uint16_u *)v18 == 0xffff) {
                    local_f94 = 0;
                } else {
                    local_f94 = ((uint64_t)v5 & 0xffffffffffffff00) | *(uint8_t *)(v18 + 6);
                }
                v19 = (void *)v1 + (v16 << 3);
                if (*(uint16_u *)v19 == 0xffff) {
                    v20 = 0;
                } else {
                    v20 = *(uint8_t *)(v19 + 6);
                }
                sub_144e2cc80(local_eb8);
                if ((uint8_t)sub_142e24ab0(v6->f0x14_32, (uint8_t)local_f94, v10->f0x14_32, v17->f0x14_32, v20, local_eb8) == 0) {
                    v4 = v9;
                    v1 = *(ptr_u *)&local_f8c[12];
                    goto L_b28;
                }
                v21 = v7->f0x14_32;
                if ((v21 & 0x20) != 0) {
                    v22 = 0.5f * v7->f0x8_f32;
                    v23 = v22;
                } else {
                    v24 = v7->f0x8_f32;
                    v25 = v7->f0x1b_8;
                    v26 = v7->f0x1a_8;
                    if (v25 == 0) {
                        v27 = (float)(int32_t)(uint32_t)v26;
                    } else {
                        if (v26 != 0) {
                            v28 = 0.5f * v7->f0xc_f32;
                            v22 = f32_fma(v24, (float)(int32_t)(uint32_t)v26, v28);
                            v23 = f32_fma(v24, (float)(int32_t)(uint32_t)v25, v28);
                            goto L_b33;
                        }
                        v27 = (float)(int32_t)(uint32_t)v25;
                    }
                    v22 = v27 * 0.5f * v24;
                    v23 = v22;
                }
            L_b33:
                if (v21 < 0) {
                    v22 = v22 + 2.0f;
                    v23 = v23 + 2.0f;
                }
                v29 = *(uint32_u *)&local_e28[20];
                local_ec8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                *(uint32_u *)&local_e28[20] = v29 + 1;
                sub_144e2cfb0(local_eb8, &local_f78, &local_ec8);
                v30 = local_f78;
                local_ed8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v31 = (uint64_t)local_e08 + (uint64_t)v29 * 96;
                *(uint128_t *)(v31 + 80) = 0;
                *(uint128_t *)v31 = v30;
                *(uint128_t *)(v31 + 64) = *(uint128_t *)v31;
                sub_142e24b40(local_eb8, &local_f78, &local_ed8);
                v1 = *(ptr_u *)&local_f8c[12];
                *(uint128_t *)(v31 + 16) = local_f78;
                *(uint128_t *)(v31 + 32) = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
                *(uint128_t *)(v31 + 48) = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
                v4 = v9;
                v32 = v9;
                v9 = v16;
                goto continue_b35;
            }
        }
        if ((uint32_t)v3 == 0) {
            v33 = *(ptr_u *)&g_14a9e88c0;
            v34 = (struct s_144eb5520_1 *)sub_1451b68d0(v33, v6->f0x14_32, v10->f0x14_32);
            if (v34 != NULL) {
                v35 = (struct s_142e24b70_1 *)sub_144eb5520(v33, v34, v6);
                v36 = *(uint32_u *)&local_e28[20];
                *(uint32_u *)&local_e28[20] = v36 + 1;
                v37 = (uint64_t)local_e08 + (uint64_t)v36 * 96;
                *(v256_u *)(v37 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v37 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v37 = v256(0, 0, 0, 0);
                sub_142e24b70(v34, v35, v6, v37);
            }
        }
    L_b28:
        v38 = *(uint32_u *)&local_e28[20];
        *(uint32_u *)&local_e28[20] = v38 + 1;
        v39 = (uint64_t)local_e08 + (uint64_t)v38 * 96;
        *(v256_u *)(v39 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v39 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v39 = v256(0, 0, 0, 0);
        sub_142e24b70(v6, v7, v10, v39);
        v32 = v4;
    continue_b35:
        if ((int32_t)v9 >= (int32_t)local_f90) {
            v9 = v32;
            break;
        }
        v3 = v9;
    }
    v40 = *(uint32_u *)&local_e28[20];
    v41 = *(ptr_u *)&local_f8c[4];
    if (v40 < 4) {
        return;
    }
    v42 = local_f98;
    if (v42 != -1) {
        v43 = *(v256_u *)&g_147c74980;
        v44 = *(v256_u *)&g_147c74960;
        v45 = v9 + 4;
        *(v256_u *)&g_147c74940 = *(v256_u *)&g_147c749a0;
        *(v256_u *)&g_147c74920 = v43;
        *(v256_u *)&g_147c74900 = v44;
        sub_140e507b0(local_e08, (uint32_t)(v40 < v45 ? v40 : v45), (uint32_t)((v42 > 3 ? v42 : 3) - 3), 0);
    }
    v46 = *(uint128_t *)&local_e08[64];
    v47 = *(uint128_t *)&local_e08[160];
    v48 = *(uint128_t *)&local_e08[256];
    *(uint128_t *)local_e28 = *(uint128_t *)&local_e08[352];
    local_e38 = v48;
    local_e48 = v47;
    local_e58 = v46;
    sub_1451bc7f0(local_eb8, &local_e58, &local_e48, &local_e38, local_e28, 0, 0);
    v49 = *(uint128_t *)&local_eb8[16];
    v50 = *(uint128_t *)&local_eb8[32];
    v51 = v_fsub32x4(v49, v50);
    v52 = v_fsub32x4(*(uint128_t *)local_eb8, v49);
    v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
    v58 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fsub32x4(*(uint128_t *)&local_eb8[48], v50);
    *(uint128_t *)local_eb8 = v_fmuladd32x4(v57, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v52), v49);
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    *(uint128_t *)&local_eb8[48] = v_fmuladd32x4(v57, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62), v50);
    *(uint8_t *)&local_eb8[84] = 1;
    v67 = v41->f0x14_32;
    if (v67 < 1) {
        return;
    }
    v68 = *(uint32_u *)&local_e28[20];
    v69 = (void *)v41 + 32;
    v70 = 0;
    v71 = 4;
    do {
        v72 = v69 + ((uint64_t)v70 << 6);
        v73 = v72 + 28;
        *(uint32_u *)v73 = 0xbf800000;
        v74 = *(uint128_t *)v72;
        v75 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v72 + 50) << 4));
        v76 = 0.0625f * (float)(int32_t)(uint32_t)*(uint8_t *)(v72 + 46);
        v77 = v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), v74);
        v78 = (uint128_t)as_u32(f32_fma(0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)(v72 + 47), v76));
        v79 = v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v75);
        local_f48 = v_fadd32x4(v79, v77);
        local_f38 = v_fmuladd32x4(v79, 0, v77);
        if ((uint8_t)sub_142e24d40(local_eb8, &local_f38, &local_f48, local_f8c) == 0) {
            if ((uint32_t)v71 == v68) {
                v80 = __clobbered_xmm4;
                break;
            }
            local_f58 = 0;
            sub_1451bccc0(local_eb8, &local_f78, &local_f58);
            local_f68 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
            sub_1451bccc0(local_eb8, &local_ee8, &local_f68);
            v81 = local_f78;
            v82 = v_fmul32x4(v_fsub32x4(local_ee8, v81), v_fsub32x4(v74, v81));
            v83 = (uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v84 = *(uint128_t *)(local_e08 + (uint64_t)(uint32_t)(v71 - 1) * 96 + 64);
                v85 = *(uint128_t *)(local_e08 + (uint64_t)(uint32_t)(v71 - 2) * 96 + 64);
                local_ef8 = *(uint128_t *)(local_e08 + (uint64_t)(uint32_t)v71 * 96 + 64);
                local_f08 = v84;
                v86 = *(uint128_t *)(local_e08 + (uint64_t)(uint32_t)(v71 - 3) * 96 + 64);
                local_f18 = v85;
                local_f28 = v86;
                sub_144dc7a60(local_eb8, &local_f28, &local_f18, &local_f08, &local_ef8, 0, 1);
                v87 = *(uint128_t *)&local_eb8[16];
                v88 = *(uint128_t *)&local_eb8[32];
                v89 = v_fsub32x4(v87, v88);
                v90 = v_fsub32x4(*(uint128_t *)local_eb8, v87);
                v91 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = rsqrtps(v93);
                v95 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93);
                v96 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = rsqrtps(v98);
                v100 = v_fsub32x4(*(uint128_t *)&local_eb8[48], v88);
                *(uint128_t *)local_eb8 = v_fmuladd32x4(v95, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v90), v87);
                v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v80 = rsqrtps(v103);
                *(uint128_t *)&local_eb8[48] = v_fmuladd32x4(v95, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v100), v88);
                *(uint8_t *)&local_eb8[84] = 1;
                v71 = (uint32_t)v71 + 1;
                continue;
            }
        } else {
            *(uint32_u *)v73 = *(uint32_u *)local_f8c;
        }
        v70 = v70 + 1;
        v80 = __clobbered_xmm4;
    } while ((int32_t)v70 < v67);
    v104 = v_eq32x4(v80, v80);
    v105 = (void *)(*(uint64_u *)&local_f8c[4] + 508);
    v106 = 0;
    v107 = 0xffffffff;
    v108 = 7;
    do {
        v109 = (uint64_t)v69 + (v106 << 6) + 28;
        v110 = *(float_u *)v109;
        if (v110 != -1.0f) {
            if (v107 == -1) {
                if (v106 == 0) {
                    v107 = 0;
                    goto continue_b84;
                }
                v111 = zext256_64(v106 - 1);
                v112 = v_shuffle64x4(v111, v111, 0, 0, 0, 0);
                v113 = trunc128_256(v112) ^ u128(0x8000000000000000, 0x8000000000000000);
                v114 = xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v115 = u128(0x1, 0x0);
                v116 = v105;
                v117 = u128(0x3, 0x2);
                v118 = u128(0x5, 0x4);
                v119 = u128(0x7, 0x6);
                v120 = v108 & 0xfffffffffffffff8;
                do {
                    v121 = v_truncsats32to16x4(v_sgt64x2(v115 ^ u128(0x8000000000000000, 0x8000000000000000), v113));
                    v122 = v_truncsats32to16x4((((uint128_t)v121 << 64) | v121) ^ v104);
                    if (((uint8_t)v122 & 1) != 0) {
                        *(float_u *)(v116 - 448) = v110;
                    }
                    if (((uint8_t)(v122 >> 16) & 1) != 0) {
                        *(float_u *)(v116 - 384) = v110;
                    }
                    v123 = concat256_128(v117, v115);
                    v124 = concat256_128(0x8000, v_truncsats32to16x8(v_sgt64x4(xor256(v123, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v114)));
                    v125 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), 128) ^ v104);
                    if (((uint8_t)v125 & 1) != 0) {
                        *(float_u *)(v116 - 320) = v110;
                    }
                    if (((uint8_t)(v125 >> 16) & 1) != 0) {
                        *(float_u *)(v116 - 256) = v110;
                    }
                    v126 = v_truncsats32to16x4(v_sgt64x2(v118 ^ u128(0x8000000000000000, 0x8000000000000000), v113));
                    v127 = v_truncsats32to16x4((((uint128_t)v126 << 64) | v126) ^ v104);
                    if (((uint8_t)(v127 >> 32) & 1) != 0) {
                        *(float_u *)(v116 - 192) = v110;
                    }
                    if (((uint8_t)(v127 >> 48) & 1) != 0) {
                        *(float_u *)(v116 - 128) = v110;
                    }
                    v128 = concat256_128(v119, v118);
                    v129 = v_sgt64x4(xor256(v128, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v114);
                    v130 = concat256_128(v_truncsats32to16x8(v129), 0x8000);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 128) ^ v104) >> 32) & 1) != 0) {
                        *(float_u *)(v116 - 64) = v110;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v129, v129, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v104) >> 48) & 1) != 0) {
                        *(float_u *)v116 = v110;
                    }
                    v131 = v_add64x4(v123, v256(0x8, 0x8, 0x8, 0x8));
                    v132 = v_add64x4(v128, v256(0x8, 0x8, 0x8, 0x8));
                    v115 = trunc128_256(v131);
                    v116 = v116 + 512;
                    v117 = extract128_256(v131, 128);
                    v118 = trunc128_256(v132);
                    v119 = extract128_256(v132, 128);
                    v120 = v120 - 8;
                } while (v120 != 0);
            } else {
                v133 = (uint32_t)v106 - v107;
                if (v133 >= 2) {
                    v134 = v107;
                    v135 = *(float_u *)(v69 + (v134 << 6) + 28);
                    v136 = 1;
                    do {
                        v137 = v136 + 1;
                        *(float_u *)(v69 + ((uint64_t)(uint32_t)(v134 + v136) << 6) + 28) = f32_fma(1.0f / (float)v133, (v110 - v135) * (float)(int32_t)v136, v135);
                        v136 = v137;
                    } while ((uint32_t)v133 != v136);
                }
            }
            v107 = v106;
        } else if (v107 != -1) {
            *(uint32_u *)v109 = *(uint32_u *)(v69 + ((uint64_t)v107 << 6) + 28);
        }
    continue_b84:
        v106 = v106 + 1;
        v108 = v108 + 1;
    } while (v106 != (uint64_t)v67);
    return;
}

int8_t sub_142e24ab0(uint32_t a1, uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2;
    v256_t v3, v4;
    void *v5;
    uint8_t local_a8[17];
    uint8_t local_88[80];

    v1 = a5;
    sub_144e2cc80(local_88);
    *(uint32_u *)&local_a8[4] = a1;
    *(uint8_t *)&local_a8[8] = a2;
    *(uint32_u *)local_a8 = a3;
    *(uint32_u *)&local_a8[12] = a4;
    *(uint8_t *)&local_a8[16] = v1;
    v2 = sub_1453bc000(local_a8);
    if ((uint8_t)v2 != 0) {
        v3 = *(v256_u *)local_88;
        v4 = *(v256_u *)&local_88[32];
        v5 = (void *)a6;
        *(v256_u *)(v5 + 48) = *(v256_u *)&local_88[48];
        *(v256_u *)(v5 + 32) = v4;
        *(v256_u *)v5 = v3;
    }
    return v2;
}

void sub_142e24b40(struct s_142e24b40_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_142e25360(a2, a1, a1->f0x48_8, &local_18);
    return;
}

void sub_142e24b70(void *a1, struct s_142e24b70_1 *a2, void *a3, void *a4)
{
    uint128_t xmm5;
    uint128_t xmm2;
    void *v1, *v2;
    float v3, v7, v11, v23, v24, v25, v26;
    uint128_t v4, v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    int8_t v5;
    uint8_t v8, v9;
    int32_t v10;

    v1 = a4 + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = a4 + 32;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    if (a2 == NULL) {
        return;
    }
    v3 = a2->f0x10_f32;
    v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 == -1.5f) & (uint128_t)as_u32(v3);
    v5 = a2->f0x14_32;
    if ((v5 & 0x20) != 0) {
        v6 = (uint128_t)as_u32(a2->f0x8_f32 * 0.5f);
    } else {
        v7 = a2->f0x8_f32;
        v8 = a2->f0x1b_8;
        v9 = a2->f0x1a_8;
        if (v8 == 0) {
            v10 = v9;
        } else {
            if (v9 != 0) {
                v11 = a2->f0xc_f32 * 0.5f;
                v6 = insert128(xmm5, as_u32(f32_fma(v7, (float)(int32_t)(uint32_t)v9, v11)), 0, 32);
                v12 = insert128(xmm5, as_u32(f32_fma(v7, (float)(int32_t)(uint32_t)v8, v11)), 0, 32);
                goto L_b9;
            }
            v10 = v8;
        }
        v6 = insert128(xmm2, as_u32((float)v10 * 0.5f * v7), 0, 32);
    }
    v12 = v6;
L_b9:
    if (v5 < 0) {
        v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + 2.0f), 0, 32);
        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + 2.0f), 0, 32);
    }
    v13 = *(uint128_u *)a1;
    v14 = v_fsub32x4(*(uint128_u *)a3, v13);
    v15 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), v6, v12)) * as_f32((uint32_t)v4));
    v22 = v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000), v13));
    *(uint128_t *)a4 = v22;
    *(uint128_t *)v1 = v22;
    *(uint128_t *)(a4 + 16) = v20;
    if (as_f32((uint32_t)v4) >= 0.0f) {
        v23 = as_f32((uint32_t)v12) * as_f32((uint32_t)v4);
        v24 = v23 + as_f32((uint32_t)v6);
        v25 = as_f32((uint32_t)v12) - v23;
    } else {
        v26 = as_f32((uint32_t)v6) * as_f32((uint32_t)v4);
        v24 = as_f32((uint32_t)v6) - v26;
        v25 = as_f32((uint32_t)v12) + v26;
    }
    *(uint128_t *)v2 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
    *(uint128_t *)(a4 + 48) = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
    return;
}

int8_t sub_142e24d40(void *a1, struct s_142e24d40_1 *a2, struct s_142e24d40_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    float v18, v19;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_98 = 0;
    sub_1451bccc0(a1, local_158, &local_98);
    v1 = *(uint128_t *)local_158;
    v2 = *(uint32_u *)&local_158[4];
    local_a8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1451bccc0(a1, local_158, &local_a8);
    v3 = *(uint128_t *)local_158;
    local_b8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_1451bccc0(a1, local_158, &local_b8);
    v4 = *(uint128_t *)local_158;
    v5 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v3, 0, 5, 2, 3), v4, 0, 1, 5, 7);
    local_c8 = u128(0x3f4000003f400000, 0x3f4000003f400000);
    sub_1451bccc0(a1, local_158, &local_c8);
    v6 = *(uint128_t *)local_158;
    v7 = *(uint128_t *)(a1 + 32);
    v8 = a3->f0x4_32;
    v9 = a3->f0x0_32;
    v10 = a2->f0x4_32;
    v11 = v_shuffle32x4(insert128(v_shuffle32x4(v1, v3, 0, 4, 1, 5), (uint64_t)v4, 64, 64), v6, 0, 1, 2, 4);
    v12 = a2->f0x0_32;
    local_e8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v13 = v_shuffle32x4(v11, v7, 4, 1, 2, 3);
    local_d8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_f8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    local_108 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    local_118 = v11;
    local_128 = v_shuffle32x4(v5, v6, 0, 1, 2, 5);
    local_138 = v_shuffle32x4(v13, v13, 1, 2, 7, 4);
    local_148 = v_shuffle32x4(v5, v_shuffle32x4(v7, v6, 1, 1, 5, 5), 1, 2, 6, 4);
    sub_14517e410(&local_88, local_158, &local_d8, &local_e8, &local_f8, &local_108, &local_118, &local_128, &local_138, &local_148, 0);
    v14 = local_88;
    v15 = v_select32x4(v14, *(uint128_u *)local_158, 0);
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    *(uint32_u *)a4 = (uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18);
    return v14 != 0;
}

uint128_t sub_142e24fb0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11;
    void *v9, *v10, *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(a3 + 64);
    v2 = *(uint128_t *)(a1 + 64);
    local_58 = *(uint128_t *)(a2 + 64);
    local_48 = v2;
    local_68 = v1;
    sub_142e25170(&local_38, &local_48, &local_58, &local_68);
    v3 = local_38;
    v4 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = (v3 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v6 = v_fcmp_uge32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fmax_x86_32x4(0, v_select32x4(v_fcmp_oeq32x4(v3, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v4, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))));
    if ((v_fcmp_uge32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v7 = *(uint128_t *)(a4 + 16);
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)(a2 + 32), *(uint128_u *)(a2 + 48)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), *(uint128_u *)a4), v6), v7 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
    v9 = a2 + 80;
    *(uint128_t *)v9 = v_fmuladd32x4(v8, *(uint128_t *)(a2 + 16), *(uint128_u *)v9);
    v10 = a1 + 80;
    *(uint128_t *)v10 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v8, *(uint128_u *)(a4 + 32))), *(uint128_t *)(a1 + 16), *(uint128_u *)v10);
    v11 = v_fmul32x4(v8, *(uint128_u *)(a4 + 48));
    v12 = a3 + 80;
    *(uint128_t *)v12 = v_fmuladd32x4(v_fneg32x4(v11), *(uint128_t *)(a3 + 16), *(uint128_u *)v12);
    return v11;
}

uint128_t sub_142e25170(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_fsub32x4(*(uint128_t *)a4, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = v_fmul32x4(v3, v3);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v7);
    v11 = rsqrtps(v9);
    v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v13 = v_fmul32x4(v12, v2);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v3);
    v15 = v_fmul32x4(v14, v13);
    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v17, v17);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v23 = (uint64_t)v14;
    v24 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v13, v13, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v2), v12, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    v25 = v_fmul32x4(v_shuffle64x2(v24, v24, 0, 0), v_shuffle64x2(v23, v23, 0, 0));
    v26 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0);
    v27 = v_fmuladd32x4(v_fmul32x4(v21, v21), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v28 = v_select32x4(v17, v_fmuladd32x4(v_fneg32x4(v27), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v22));
    if ((v26 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v29 = v_fmuladd32x4(v_fneg32x4(v28), u128(0x42652ee142652ee1, 0x42652ee142652ee1), u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v29 = v_fmul32x4(v28, u128(0x42652ee142652ee1, 0x42652ee142652ee1));
    }
    *(uint128_t *)a1 = v29;
    return v26;
}

void sub_142e25360(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a4;
    sub_1451ba8d0(&local_28, a2, a3, &local_38);
    v1 = local_28;
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)));
    return;
}
