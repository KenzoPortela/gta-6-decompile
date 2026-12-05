#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d4220.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140053840.h"
#include "unsorted/1400f6200.h"
#include "unsorted/140669640.h"
#include "unsorted/1406f0740.h"
#include "unsorted/140a88df0.h"
#include "unsorted/140d6a300.h"
#include "unsorted/1411c8e60.h"
#include "unsorted/1415ad1e0.h"
#include "unsorted/14206b0c0.h"
#include "unsorted/143a01440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

uint64_t sub_1416d4220(struct s_1416d4220_0 *a1)
{
    void *v1;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1 + 16;
    local_38 = 0;
    sub_1411c9200(v1, &local_48, 1, &local_38);
    *(uint128_t *)((void *)a1 + 208) = v_shuffle32x4(v_fadd32x4(local_38, *(uint128_u *)v1), local_48, 0, 1, 2, 7);
    sub_1411c9200(v1, local_68, 0, 0);
    a1->f0x108_32 = *(uint32_u *)local_68;
    sub_1406f5e70(v1, local_68, 1);
    *(uint128_t *)((void *)a1 + 224) = *(uint128_t *)local_68;
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)&local_68[16];
    return sub_1416d42d0(a1);
}

uint64_t sub_1416d42d0(void *a1)
{
    uint128_t v1, v5, v10, v70, v89;
    uint64_t v2, v6, v12, v13, v15, v33, v34, v44, v51, v52, v54, v68, v79, v81, v87, v92, v106;
    int32_t v3, v4, v7, v8, v11, v31, v71, v113, v114, v115;
    float v9;
    uint32_t v14, v16, v18, v20, v22, v29, v35, v36, v37, v39, v40, v45, v53, v55, v57, v59, v61, v69,
        v74, v75, v76, v78, v85, v90, v91, v94, v95, v97, v98, v99, v101, v102, v107;
    bool v17, v19, v24, v28, v38, v43, v46, v47, v50, v56, v58, v63, v67, v96, v100, v105, v108, v109,
        v112;
    int64_t v21, v23, v25, v26, v27, v41, v42, v48, v49, v60, v62, v64, v65, v66, v103, v104, v110, v111;
    struct s_140a88e20_0 *v30;
    struct s_1416d42d0_34 *v32;
    struct s_1416d42d0_35 *v72;
    struct s_140a88df0_0 *v73;
    void *v77, *v80, *v84, *v86;
    struct s_1416d42d0_37 *v82, *v83;
    struct s_1416d42d0_36 *v88;
    uint8_t v93;
    uint8_t local_d8[16];
    uint8_t local_c4[8];
    uint8_t local_bc[20];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)(a1 + 224);
    local_98 = *(uint128_t *)(a1 + 240);
    local_88 = v1;
    v2 = sub_143a04330(&local_88, &local_98, local_a8, local_bc, local_c4);
    v3 = *(uint32_u *)local_bc;
    if (v3 < 1) {
        return v2;
    }
    v4 = *(uint32_u *)local_c4;
    if (v4 < 1) {
        return (uint32_t)v4;
    }
    v5 = *(uint128_t *)local_a8;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_bc[12] = a1;
    *(uint64_u *)&local_d8[8] = v6 + 5176;
    v2 = (uint32_t)v4;
    v7 = 0;
    v8 = v3;
    do {
        v9 = *(float_u *)&local_a8[4];
        v10 = v_shuffle32x4(v5, (uint128_t)as_u32(v9), 0, 4, 2, 3);
        if ((int32_t)v2 < 1) goto continue_b148;
        *(uint32_u *)&local_c4[4] = v7;
        v11 = 0;
        do {
            v12 = *(uint64_u *)&g_14ab509a8;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v13 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_d8[8] = v13;
            } else {
                v13 = *(uint64_u *)*(uint64_u *)&local_d8[8];
            }
            if (v13 != v12) {
                v14 = *(uint32_u *)&g_14ab50990;
                for (;;) {
                continue_b9:
                    v15 = v14;
                    if ((v14 & 0x1ff0000) == 0) {
                        v16 = *(uint32_u *)&g_14ab50990;
                        v17 = v14 == v16;
                        *(uint32_u *)&g_14ab50990 = v17 ? v14 + 1 : v16;
                        if (v14 == v16) break;
                        v14 = v17 ? v15 : (uint64_t)v16;
                    } else {
                        v18 = *(uint32_u *)&g_14ab50990;
                        v19 = v14 == v18;
                        *(uint32_u *)&g_14ab50990 = v19 ? v14 + 256 : v18;
                        if (v14 != v18) {
                            v14 = v19 ? v15 : (uint64_t)v18;
                            continue;
                        }
                        v20 = ((uint32_t)*(uint64_u *)&g_14ab50998 >> 7) & 0xffffff;
                        v21 = *(uint64_u *)&g_14ab50998;
                        v22 = v20;
                        while (v22 != 0) {
                            if (v21 < 4294967296) {
                                pause();
                                v21 = *(uint64_u *)&g_14ab50998;
                            } else {
                                v23 = *(uint64_u *)&g_14ab50998;
                                v24 = v21 == v23;
                                *(uint64_u *)&g_14ab50998 = v24 ? v21 + -4294967296 : v23;
                                v25 = v24 ? v21 : v23;
                                if (v21 == v25) {
                                    v14 = v15;
                                    goto continue_b9;
                                }
                                v21 = v25;
                            }
                            v22 = v22 - 1;
                        }
                        v26 = *(uint64_u *)&g_14ab50998;
                        do {
                            *(uint64_u *)local_d8 = v26;
                            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_d8) {
                                if ((uint8_t)sub_140006180(&g_14ab50998, 1, local_d8) != 0) {
                                    v14 = v15;
                                    goto continue_b9;
                                }
                            }
                            v27 = *(uint64_u *)&g_14ab50998;
                            v28 = v26 == v27;
                            *(uint64_u *)&g_14ab50998 = v28 ? v26 + -4294967296 : v27;
                            v26 = v28 ? v26 : v27;
                        } while (*(uint64_u *)local_d8 != (uint64_t)v26);
                        v14 = v15;
                    }
                }
            }
            v29 = *(uint32_u *)&g_14ab509c0;
            if (v29 == 0) {
                v30 = NULL;
            } else {
                v31 = f32_to_i32_trunc(as_f32((uint32_t)v10));
                v32 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v31 >> 4) % v29) << 3));
                if (v32 == NULL) {
                    v30 = NULL;
                } else {
                    for (;;) {
                        if ((f32_to_i32_trunc(v32->f0x0_f32) ^ v31) <= 15 && (f32_to_i32_trunc(v32->f0x4_f32) ^ f32_to_i32_trunc(v9)) < 16) {
                            v30 = (struct s_140a88e20_0 *)v32->f0x10_64;
                            break;
                        }
                        v32 = (struct s_1416d42d0_34 *)v32->f0x18_64;
                        if (v32 == NULL) {
                            v30 = NULL;
                            break;
                        }
                    }
                }
            }
            v33 = *(uint64_u *)&g_14ab509a8;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v34 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_d8[8] = v34;
            } else {
                v34 = *(uint64_u *)*(uint64_u *)&local_d8[8];
            }
            if (v34 != v33) {
                v35 = *(uint32_u *)&g_14ab50990 - 1;
                *(uint32_u *)&g_14ab50990 = v35;
                if ((uint8_t)v35 == 0) {
                    if ((v35 & 0xff0000) == 0) {
                        if ((v35 & 0xff00) != 0) {
                            v36 = *(uint32_u *)&g_14ab50990;
                            for (;;) {
                                v37 = *(uint32_u *)&g_14ab50990;
                                v38 = v36 == v37;
                                *(uint32_u *)&g_14ab50990 = v38 ? v36 & 0xffff00ff : v37;
                                v39 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                                if (v36 != v37) {
                                    v36 = v39;
                                } else {
                                    break;
                                }
                            }
                            v40 = (v39 >> 8) & 0xff;
                            if (v40 != 0) {
                                v41 = *(uint64_u *)&g_14ab50998;
                                *(uint64_u *)local_d8 = v41;
                                for (;;) {
                                    if (v41 < 0) {
                                        if ((uint8_t)sub_1400062d0(&g_14ab50998, v40, local_d8) != 0) break;
                                        v41 = *(uint64_u *)local_d8;
                                    } else {
                                        v42 = *(uint64_u *)&g_14ab50998;
                                        v43 = v41 == v42;
                                        *(uint64_u *)&g_14ab50998 = v43 ? v41 + ((uint64_t)v40 << 32) : (uint64_t)v42;
                                        v41 = v43 ? v41 : v42;
                                        if (*(uint64_u *)local_d8 == (uint64_t)v41) break;
                                        *(uint64_u *)local_d8 = v41;
                                    }
                                }
                            }
                        }
                    } else {
                        v44 = v35;
                        for (;;) {
                            if (((uint32_t)v44 & 0xff0000) == 0) break;
                            v45 = *(uint32_u *)&g_14ab50990;
                            v46 = (uint32_t)v44 == v45;
                            *(uint32_u *)&g_14ab50990 = v46 ? (uint32_t)(v44 - 0x10000) : v45;
                            v47 = (uint32_t)v44 != v45;
                            if (v47) {
                                v44 = v46 ? (uint64_t)(uint32_t)v44 : (uint64_t)v45;
                            } else {
                                v48 = *(uint64_u *)&g_14ab509a0;
                                for (;;) {
                                    *(uint64_u *)local_d8 = v48;
                                    for (;;) {
                                        if (v48 > -1) {
                                            v49 = *(uint64_u *)&g_14ab509a0;
                                            v50 = v48 == v49;
                                            *(uint64_u *)&g_14ab509a0 = v50 ? v48 + 4294967296 : v49;
                                            v48 = v50 ? v48 : v49;
                                            if (*(uint64_u *)local_d8 == (uint64_t)v48) goto break_b73;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(&g_14ab509a0, 1, local_d8) != 0) goto break_b73;
                                        v48 = *(uint64_u *)local_d8;
                                    }
                                }
                            }
                        break_b73:
                            if (!v47) break;
                        }
                    }
                }
            }
            if (v30 == NULL) {
                v51 = *(uint64_u *)&g_14ab509a8;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v52 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_d8[8] = v52;
                } else {
                    v52 = *(uint64_u *)*(uint64_u *)&local_d8[8];
                }
                if (v52 == v51) {
                    *(uint8_t *)&g_14ab509b0 = *(uint8_t *)&g_14ab509b0 + 1;
                } else {
                    v53 = *(uint32_u *)&g_14ab50990;
                    for (;;) {
                    continue_b45:
                        v54 = v53;
                        if ((v53 & 0x10000ff) == 0) {
                            v55 = *(uint32_u *)&g_14ab50990;
                            v56 = v53 == v55;
                            *(uint32_u *)&g_14ab50990 = v56 ? v53 | 0x1000000 : v55;
                            if (v53 == v55) break;
                            v53 = v56 ? v54 : (uint64_t)v55;
                        } else {
                            v57 = *(uint32_u *)&g_14ab50990;
                            v58 = v53 == v57;
                            *(uint32_u *)&g_14ab50990 = v58 ? v53 + 0x10000 : v57;
                            if (v53 != v57) {
                                v53 = v58 ? v54 : (uint64_t)v57;
                                continue;
                            }
                            v59 = ((uint32_t)*(uint64_u *)&g_14ab509a0 >> 7) & 0xffffff;
                            v60 = *(uint64_u *)&g_14ab509a0;
                            v61 = v59;
                            while (v61 != 0) {
                                if (v60 < 4294967296) {
                                    pause();
                                    v60 = *(uint64_u *)&g_14ab509a0;
                                } else {
                                    v62 = *(uint64_u *)&g_14ab509a0;
                                    v63 = v60 == v62;
                                    *(uint64_u *)&g_14ab509a0 = v63 ? v60 + -4294967296 : v62;
                                    v64 = v63 ? v60 : v62;
                                    if (v60 == v64) {
                                        v53 = v54;
                                        goto continue_b45;
                                    }
                                    v60 = v64;
                                }
                                v61 = v61 - 1;
                            }
                            v65 = *(uint64_u *)&g_14ab509a0;
                            do {
                                *(uint64_u *)local_d8 = v65;
                                for (; v65 <= 4294967295; v65 = *(uint64_u *)local_d8) {
                                    if ((uint8_t)sub_140006180(&g_14ab509a0, 1, local_d8) != 0) {
                                        v53 = v54;
                                        goto continue_b45;
                                    }
                                }
                                v66 = *(uint64_u *)&g_14ab509a0;
                                v67 = v65 == v66;
                                *(uint64_u *)&g_14ab509a0 = v67 ? v65 + -4294967296 : v66;
                                v65 = v67 ? v65 : v66;
                            } while (*(uint64_u *)local_d8 != (uint64_t)v65);
                            v53 = v54;
                        }
                    }
                    *(uint8_t *)&g_14ab509b0 = 1;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v68 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_d8[8] = v68;
                    } else {
                        v68 = *(uint64_u *)*(uint64_u *)&local_d8[8];
                    }
                    *(uint64_u *)&g_14ab509a8 = v68;
                }
                v69 = *(uint32_u *)&g_14ab509c0;
                v70 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
                if (v69 != 0) {
                    v71 = f32_to_i32_trunc(as_f32((uint32_t)v10));
                    v72 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v71 >> 4) % v69) << 3));
                    while (v72 != NULL) {
                        if ((f32_to_i32_trunc(v72->f0x0_f32) ^ v71) <= 15 && (f32_to_i32_trunc(v72->f0x4_f32) ^ f32_to_i32_trunc(as_f32((uint32_t)v70))) < 16) {
                            v30 = (struct s_140a88e20_0 *)v72->f0x10_64;
                            if (v30 != NULL) goto L_b92;
                            break;
                        }
                        v72 = (struct s_1416d42d0_35 *)v72->f0x18_64;
                    }
                }
                v73 = (struct s_140a88df0_0 *)sub_140d6a590(&g_14ab4e850);
                if (v73 == NULL) {
                    v30 = NULL;
                } else {
                    sub_143a043d0(v73);
                    sub_140a88df0(v73, a1);
                    *(uint128_t *)((void *)v73 + 16) = v10;
                    v74 = *(uint32_u *)&g_14ab509c0;
                    if (v74 == 0) {
                        sub_14206b0c0(10, 1);
                        v75 = *(uint32_u *)&g_14ab509c0;
                    } else {
                        v75 = v74;
                    }
                    v76 = *(uint32_u *)&g_14ab509c8 + 1;
                    *(uint32_u *)&g_14ab509c8 = v76;
                    if (v76 != v75 || *(uint8_t *)&g_14ab509cf == 0) {
                        v77 = *(ptr_u *)&g_14ab509b8;
                    } else {
                        v78 = (uint32_t)sub_1400f6200(v75);
                        v79 = (uint64_t)v78 << 3;
                        *(uint64_u *)&local_bc[4] = v79;
                        v77 = (void *)sub_144f97130((int32_t)v78 < 0 ? 0xffffffffffffffff : v79);
                        memset(v77, 0, *(uint64_u *)&local_bc[4]);
                        v80 = *(ptr_u *)&g_14ab509b8;
                        if (v75 != 0) {
                            v81 = 0;
                            do {
                                v82 = *(ptr_u *)(v80 + (v81 << 3));
                                while (v82 != NULL) {
                                    v83 = (struct s_1416d42d0_37 *)v82->f0x18_64;
                                    v84 = v77 + ((uint64_t)(((int32_t)f32_to_i32_trunc(v82->f0x0_f32) >> 4) % v78) << 3);
                                    v82->f0x18_64 = *(uint64_u *)v84;
                                    *(ptr_u *)v84 = v82;
                                    v82 = v83;
                                }
                                v81 = v81 + 1;
                            } while (v81 != v75);
                        }
                        *(uint32_u *)&g_14ab509c0 = v78;
                        if (v80 == NULL) {
                            v85 = v78;
                        } else {
                            sub_144d9c130(v80);
                            v85 = *(uint32_u *)&g_14ab509c0;
                        }
                        *(ptr_u *)&g_14ab509b8 = v77;
                        v75 = v85;
                    }
                    v86 = v77 + ((uint64_t)(((int32_t)f32_to_i32_trunc(as_f32((uint32_t)v10)) >> 4) % v75) << 3);
                    v87 = *(uint64_u *)v86;
                    v88 = (struct s_1416d42d0_36 *)sub_144f97130(32);
                    if (v88 != NULL) {
                        v89 = v_shuffle32x4(v10, v10, 1, 2, 7, 7);
                        v88->f0x0_32 = v10;
                        v88->f0xc_32 = (uint32_t)(v89 >> 64);
                        v88->f0x4_64 = v89;
                        v88->f0x10_64 = (uint64_t)v73;
                        v88->f0x18_64 = v87;
                    }
                    *(ptr_u *)v86 = v88;
                    v90 = (uint32_t)(((uint64_t)v73 - *(uint64_u *)&g_14ab4e860) >> 4) * 0xb6db6db7;
                    v91 = *(uint32_u *)&g_14ab4e880 <= v90 ? 0xffffffff : v90;
                    v92 = *(uint64_u *)&g_14ab4e868 + ((uint64_t)(v91 >> 5) << 2);
                    *(uint32_u *)v92 = *(uint32_u *)v92 | ((uint32_t)1 << ((uint8_t)v91 & 0x1f));
                    v30 = NULL;
                    a1 = *(ptr_u *)&local_bc[12];
                }
            L_b92:
                v93 = *(uint8_t *)&g_14ab509b0;
                *(uint8_t *)&g_14ab509b0 = v93 - 1;
                if (v93 == 1) {
                    *(uint64_u *)&g_14ab509a8 = 0xffffffffffffffff;
                    v94 = *(uint32_u *)&g_14ab50990;
                    for (;;) {
                        v95 = *(uint32_u *)&g_14ab50990;
                        v96 = v94 == v95;
                        *(uint32_u *)&g_14ab50990 = v96 ? v94 & 0xfeffffff : v95;
                        v97 = v96 ? (uint64_t)v94 : (uint64_t)v95;
                        if (v94 != v95) {
                            v94 = v97;
                        } else {
                            break;
                        }
                    }
                    if ((v97 & 0xff0000) == 0) {
                        if ((v97 & 0xff00) != 0) {
                            v98 = *(uint32_u *)&g_14ab50990;
                            for (;;) {
                                v99 = *(uint32_u *)&g_14ab50990;
                                v100 = v98 == v99;
                                *(uint32_u *)&g_14ab50990 = v100 ? v98 & 0xffff00ff : v99;
                                v101 = v100 ? (uint64_t)v98 : (uint64_t)v99;
                                if (v98 != v99) {
                                    v98 = v101;
                                } else {
                                    break;
                                }
                            }
                            v102 = (v101 >> 8) & 0xff;
                            if (v102 != 0) {
                                v103 = *(uint64_u *)&g_14ab50998;
                                *(uint64_u *)local_d8 = v103;
                                for (;;) {
                                    if (v103 < 0) {
                                        if ((uint8_t)sub_1400062d0(&g_14ab50998, v102, local_d8) != 0) break;
                                        v103 = *(uint64_u *)local_d8;
                                    } else {
                                        v104 = *(uint64_u *)&g_14ab50998;
                                        v105 = v103 == v104;
                                        *(uint64_u *)&g_14ab50998 = v105 ? v103 + ((uint64_t)v102 << 32) : (uint64_t)v104;
                                        v103 = v105 ? v103 : v104;
                                        if (*(uint64_u *)local_d8 == (uint64_t)v103) break;
                                        *(uint64_u *)local_d8 = v103;
                                    }
                                }
                            }
                        }
                    } else {
                        v106 = v97 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v106 & 0xff0000) == 0) break;
                            v107 = *(uint32_u *)&g_14ab50990;
                            v108 = (uint32_t)v106 == v107;
                            *(uint32_u *)&g_14ab50990 = v108 ? (uint32_t)(v106 - 0x10000) : v107;
                            v109 = (uint32_t)v106 != v107;
                            if (v109) {
                                v106 = v108 ? (uint64_t)(uint32_t)v106 : (uint64_t)v107;
                            } else {
                                v110 = *(uint64_u *)&g_14ab509a0;
                                for (;;) {
                                    *(uint64_u *)local_d8 = v110;
                                    for (;;) {
                                        if (v110 > -1) {
                                            v111 = *(uint64_u *)&g_14ab509a0;
                                            v112 = v110 == v111;
                                            *(uint64_u *)&g_14ab509a0 = v112 ? v110 + 4294967296 : v111;
                                            v110 = v112 ? v110 : v111;
                                            if (*(uint64_u *)local_d8 == (uint64_t)v110) goto break_b111;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(&g_14ab509a0, 1, local_d8) != 0) goto break_b111;
                                        v110 = *(uint64_u *)local_d8;
                                    }
                                }
                            }
                        break_b111:
                            if (!v109) break;
                        }
                    }
                }
                if (v30 == NULL) goto continue_b95;
            } else {
                v70 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
            }
            sub_140a88e20(v30, a1);
        continue_b95:
            v9 = as_f32((uint32_t)v70) + 16.0f;
            v113 = *(uint32_u *)local_c4;
            v114 = v11 + 1;
            v10 = v_shuffle32x4(v10, insert128(v70, as_u32(v9), 0, 32), 0, 4, 2, 3);
            v11 = v114;
        } while (v11 < v113);
        v7 = *(uint32_u *)&local_c4[4];
        v8 = *(uint32_u *)local_bc;
        v2 = (uint32_t)v113;
    continue_b148:
        v115 = v7 + 1;
        v5 = insert128(v10, as_u32(as_f32((uint32_t)v10) + 16.0f), 0, 32);
        v7 = v115;
    } while (v7 < v8);
    return v2;
}
