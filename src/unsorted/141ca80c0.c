#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca80c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14007a980.h"
#include "unsorted/140164480.h"
#include "unsorted/1410f5fd0.h"
#include "unsorted/141ca8c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f85630.h"
#include "unsorted/145503b80.h"

void sub_141ca80c0(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v9, v15, v21, v26, v29, v34, v36, v40, v43, v48, v49, v50, v51, v54, v55,
        v57, v58, v59, v60, v61, v64, v65, v66, v68, v71, v72, v73, v75, v76, v80, v83, v84, v87, v89,
        v90, v91, v95, v99, v104, v106, v107, v110, v111, v114, v115, v116, v117, v120, v121, v122, v123,
        v125, v126, v127, v132;
    struct s_141ca80c0_32 *v2;
    void *v5, *v17, *v42, *v56, *v62, *v69, *v79, *v98, *v102, *v105, *v112, *v124, *v129, *v130, *v131,
        *v134, *v136, *v137;
    struct s_141ca80c0_33 *v7;
    struct s_141ca80c0_34 *v8;
    uint64_t v10, v12, v14, v16, v20, v22, v28, v30, v37, v47, v67, v74, v78, v81, v85, v88, v92, v94,
        v97, v100, v101, v108, v113, v128, v133, v135;
    bool v11, v77;
    int32_t v13, v18;
    uint8_t v19, v27, v35, v41, v44, v52, v86, v93;
    struct s_141ca80c0_36 *v23;
    struct s_141ca80c0_35 *v24;
    uint16_t v25, v33, v39, v109;
    struct s_141ca80c0_38 *v31;
    struct s_141ca80c0_37 *v32;
    struct s_141ca80c0_39 *v38;
    struct s_141ca80c0_40 *v45;
    struct s_141ca80c0_41 *v46;
    uint128_t v53, v63, v70, v103, v118, v119;
    struct s_141ca80c0_43 *v82;
    struct s_141ca80c0_42 *v96;
    uint8_t local_bd0[8];
    uint32_t local_bc8;
    uint32_t local_bc4;
    uint8_t local_bc0[8];
    uint64_t local_bb8;
    uint64_t local_bb0;
    uint64_t local_ba8;
    uint64_t local_ba0;
    uint8_t local_b98[37];
    uint8_t local_b68[8];
    uint64_t local_b60;
    uint8_t local_b58[41];

    local_ba8 = (uint64_t)a2;
    v1 = *(uint32_u *)a2;
    local_bb0 = a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_141ca80c0_33 *)sub_144e24670(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_141ca80c0_34 *)sub_144f85630(v6);
    if (v8 == NULL) {
        v9 = 0xffffffff;
    } else if ((uint8_t)sub_144eb5740(v8->f0x0_16, v8->f0x8_16) == 0) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v8 + ((int64_t)(int16_t)v8->f0x118_16 << 3));
    }
    v10 = v7->f0x1700_64;
    v11 = v10 == 0;
    v12 = v11 ? v10 : v10 + 164;
    if (v11) {
        return;
    }
    v13 = *(uint32_u *)(v10 + 968);
    if (v13 < 1) {
        return;
    }
    v14 = local_ba8;
    v15 = v13 - 1;
    local_bc4 = v9;
    local_bb8 = v13;
    local_bc8 = v15;
    local_ba0 = v14 + 4;
    v16 = 0;
    v17 = *(ptr_u *)&g_14a9e88c0;
    v18 = v15;
    v19 = 0;
    v20 = v13;
    do {
        v21 = *(uint32_u *)(v12 + (v16 << 2));
        v22 = (uint64_t)v21 & 0xffff;
        if (v22 == 0xffff) {
            v23 = NULL;
        } else if ((uint32_t)v22 > 4799) {
            v23 = NULL;
        } else {
            v24 = *(ptr_u *)(v17 + (v22 << 3) + 3120);
            if (v24 == NULL) {
                v23 = NULL;
            } else {
                v25 = v24->f0x8_16;
                v26 = v21 >> 16;
                v27 = v24->f0x48_16 != 0;
                if (v26 >= v25) {
                    v23 = NULL;
                } else if (((v25 != 0) | v27) == 0) {
                    v23 = NULL;
                } else {
                    v23 = (struct s_141ca80c0_36 *)((uint64_t)v26 * 52 + v24->f0x0_64);
                }
            }
        }
        v28 = v16 + 1;
        v29 = *(uint32_u *)(v12 + ((int64_t)(int32_t)((int32_t)v28 < v18 ? (uint32_t)v28 : (uint32_t)v18) << 2));
        v30 = (uint64_t)v29 & 0xffff;
        if (v30 == 0xffff) {
            v31 = NULL;
        } else if ((uint32_t)v30 > 4799) {
            v31 = NULL;
        } else {
            v32 = *(ptr_u *)(v17 + (v30 << 3) + 3120);
            if (v32 == NULL) {
                v31 = NULL;
            } else {
                v33 = v32->f0x8_16;
                v34 = v29 >> 16;
                v35 = v32->f0x48_16 != 0;
                if (v34 >= v33) {
                    v31 = NULL;
                } else if (((v33 != 0) | v35) == 0) {
                    v31 = NULL;
                } else {
                    v31 = (struct s_141ca80c0_38 *)((uint64_t)v34 * 52 + v32->f0x0_64);
                }
            }
        }
        v36 = *(uint32_u *)(v12 + ((uint64_t)((uint32_t)v16 == 0 ? 0 : (uint32_t)v16 - 1) << 2));
        v37 = (uint64_t)v36 & 0xffff;
        if (v37 == 0xffff || (uint32_t)v37 > 4799) {
            return;
        }
        v38 = *(ptr_u *)(v17 + (v37 << 3) + 3120);
        if (v38 == NULL) {
            return;
        }
        v39 = v38->f0x8_16;
        v40 = v36 >> 16;
        v41 = v38->f0x48_16 != 0;
        if (v40 >= v39) {
            return;
        }
        if (((v39 != 0) | v41) == 0 || v23 == NULL || v31 == NULL) {
            return;
        }
        v42 = (void *)v38->f0x0_64;
        if (v42 == NULL) {
            return;
        }
        v43 = v23->f0x14_32;
        v44 = v19 | (v43 == v9);
        if ((v44 & 1) == 0) goto continue_b34;
        if (v31->f0x2c_8 <= 2 && *(uint8_t *)(v42 + (uint64_t)v40 * 52 + 44) <= 2) goto continue_b34;
        v45 = (struct s_141ca80c0_40 *)local_ba0;
        v46 = (struct s_141ca80c0_41 *)local_bb0;
        v47 = *(uint32_u *)local_ba8;
        *(uint64_u *)&local_b98[29] = v45->f0x1d_64;
        v48 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
        v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
        *(v256_u *)local_b98 = *(v256_u *)v45;
        v50 = v46->f0x0_32;
        v51 = (v49 >> 16) ^ v49;
        v52 = (uint8_t)v51 & 0x7f;
        v53 = v_shuffle8x16((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        if (v50 == 0) {
            v54 = (uint16_t)v43;
        } else {
            v55 = v43 & 0xffff;
            if (v55 != 0xffff) {
                v56 = (void *)v46->f0x8_64;
                v57 = v50 - 1;
                v58 = v51 >> 7;
                *(uint32_u *)local_bd0 = v57;
                v59 = v58;
                v60 = v57;
                for (;;) {
                    v61 = v59 & v60;
                    v62 = v56 + (uint64_t)v61 * 0xb190;
                    v63 = *(uint128_t *)v62;
                    v64 = movemask8x16(v_eq8x16(v63, v53));
                    if (v64 != 0) {
                        *(uint64_u *)local_bc0 = v47;
                        v65 = (uint16_t)v64;
                        for (;;) {
                            v66 = ctz32(v65);
                            v67 = (uint64_t)v62 + 16 + (uint64_t)v66 * 2840;
                            if (*(uint16_u *)v67 != 0xffff && *(uint32_u *)v67 == v43) {
                                if ((v66 | (v61 << 4)) == -1) {
                                    v47 = *(uint64_u *)local_bc0;
                                    v46 = (struct s_141ca80c0_41 *)local_bb0;
                                    v54 = v55;
                                    goto L_b38;
                                }
                                v9 = local_bc4;
                                v20 = local_bb8;
                                v18 = local_bc8;
                                for (;;) {
                                    v68 = v58 & *(uint32_u *)local_bd0;
                                    v69 = v56 + (uint64_t)v68 * 0xb190;
                                    v70 = *(uint128_t *)v69;
                                    v71 = movemask8x16(v_eq8x16(v70, v53));
                                    if (v71 != 0) {
                                        v72 = (uint16_t)v71;
                                        for (;;) {
                                            v73 = ctz32(v72);
                                            v74 = (uint64_t)v69 + 16 + (uint64_t)v73 * 2840;
                                            if (*(uint16_u *)v74 != 0xffff && *(uint32_u *)v74 == v43) {
                                                v75 = v73 | (v68 << 4);
                                                goto break_b84;
                                            }
                                            v76 = (v72 - 1) & v72;
                                            if (v76 == 0) break;
                                            v72 = v76;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) {
                                        v75 = 0xffffffff;
                                        break;
                                    }
                                    v58 = v68 + 1;
                                }
                            break_b84:
                                v77 = v75 == -1;
                                v78 = v77 ? 0 : (v77 ? 0 : (uint64_t)(v75 & 0xf) * 2840 + ((uint64_t)v56 + (uint64_t)(v75 >> 4) * 0xb190) + 16) + 8;
                                v79 = (void *)(v78 + 4);
                                v80 = *(uint32_u *)v79;
                                *(uint64_u *)local_bd0 = *(uint64_u *)(v78 + 8);
                                if (v80 == 0) {
                                    v81 = *(uint64_u *)local_bd0;
                                    *(uint32_u *)v79 = v80 + 1;
                                    if (v81 == 0) {
                                        v17 = *(ptr_u *)&g_14a9e88c0;
                                        goto continue_b34;
                                    }
                                } else {
                                    v82 = *(ptr_u *)&g_14abbe8c8;
                                    v83 = *(uint64_u *)local_bc0;
                                    v84 = v83 & 0x1ffff;
                                    v85 = 0;
                                    v86 = 0;
                                    do {
                                        v87 = *(uint32_u *)(*(uint64_u *)local_bd0 + v85);
                                        if (v87 == 0x1ffff) {
                                            v88 = 0;
                                        } else {
                                            v89 = v87 & 0x1ffff;
                                            v90 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v89 << 2));
                                            if ((~v90 & v82->f0x30_32) != 0) {
                                                v88 = 0;
                                            } else if ((v90 & 0x7fe0000) != (v87 & 0xfffe0000)) {
                                                v88 = 0;
                                            } else {
                                                v88 = v89 * v82->f0x8_32 + v82->f0x0_64;
                                            }
                                        }
                                        if (*(uint32_u *)local_bc0 != 0x1ffff) {
                                            v91 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v84 << 2));
                                            if ((~v91 & v82->f0x30_32) == 0) {
                                                if ((v91 & 0x7fe0000) != (v83 & 0xfffe0000)) {
                                                    v92 = 0;
                                                    goto continue_b94;
                                                }
                                                v92 = v82->f0x8_32 * v84 + v82->f0x0_64;
                                                goto continue_b94;
                                            }
                                        }
                                        v92 = 0;
                                    continue_b94:
                                        v9 = local_bc4;
                                        v18 = local_bc8;
                                        v85 = v85 + 44;
                                        v93 = v86 | (v88 == v92);
                                        v86 = v93;
                                    } while ((uint64_t)v80 * 44 != v85);
                                    v20 = local_bb8;
                                    if ((v93 & 1) != 0) {
                                        v17 = *(ptr_u *)&g_14a9e88c0;
                                        goto continue_b34;
                                    }
                                    *(uint32_u *)v79 = v80 + 1;
                                }
                                v94 = *(uint64_u *)local_bd0 + (uint64_t)v80 * 44;
                                *(uint32_u *)v94 = *(uint64_u *)local_bc0;
                                *(v256_u *)(v94 + 4) = *(v256_u *)local_b98;
                                *(uint64_u *)(v94 + 33) = *(uint64_u *)&local_b98[29];
                                v17 = *(ptr_u *)&g_14a9e88c0;
                                goto continue_b34;
                            }
                            v95 = (v65 - 1) & v65;
                            if (v95 == 0) {
                                v47 = *(uint64_u *)local_bc0;
                                break;
                            }
                            v65 = v95;
                        }
                    }
                    if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
                    v59 = v61 + 1;
                    v60 = *(uint32_u *)local_bd0;
                }
                v46 = (struct s_141ca80c0_41 *)local_bb0;
                v54 = v55;
            } else {
                v54 = v55;
            }
        }
    L_b38:
        v96 = (struct s_141ca80c0_42 *)local_ba0;
        local_b60 = (uint64_t)local_b58;
        *(uint64_u *)local_b68 = 0x100000040;
        *(uint32_u *)local_b58 = v47;
        *(uint64_u *)&local_b58[33] = v96->f0x1d_64;
        *(v256_u *)&local_b58[4] = *(v256_u *)v96;
        v97 = v50;
        for (;;) {
            if ((uint32_t)v97 != 0) {
                v98 = (void *)v46->f0x8_64;
                v99 = v97 - 1;
                v100 = (v51 >> 7) & v99;
                if (v54 != 0xffff) {
                    for (;;) {
                        v101 = (uint32_t)v100;
                        v102 = v98 + v101 * 0xb190;
                        v103 = *(uint128_t *)v102;
                        v104 = movemask8x16(v_eq8x16(v103, v53));
                        if (v104 != 0) {
                            v105 = v102 + 16;
                            v106 = (uint16_t)v104;
                            for (;;) {
                                *(uint32_u *)local_bc0 = v106;
                                v107 = ctz32(v106);
                                v108 = (uint64_t)v107 * 2840;
                                v109 = *(uint16_u *)(v105 + v108);
                                *(uint64_u *)local_bd0 = v108;
                                if (v109 != 0xffff && *(uint32_u *)(v105 + *(uint64_u *)local_bd0) == v43) {
                                    v110 = (uint32_t)v97 << 4;
                                    v111 = v107 | ((uint32_t)v100 << 4);
                                    if (v111 == v110) {
                                        v112 = (void *)local_b60;
                                        goto break_b56;
                                    }
                                    v113 = v111;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v98 + (uint64_t)((uint32_t)v113 >> 4) * 0xb190 + ((uint32_t)v113 & 0xf)))) {
                                            v112 = (void *)local_b60;
                                            goto break_b56;
                                        }
                                        if (v110 - 1 != (uint32_t)v113) {
                                            v113 = (uint32_t)(v113 + 1);
                                        } else {
                                            break;
                                        }
                                    }
                                    v112 = (void *)local_b60;
                                    goto break_b56;
                                }
                                v114 = *(uint32_u *)local_bc0;
                                v115 = (v114 - 1) & v114;
                                if (v115 == 0) break;
                                v106 = v115;
                            }
                        }
                        v116 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                        if (v116 != 0) break;
                        v100 = ((uint32_t)v100 + 1) & v99;
                    }
                    v46 = (struct s_141ca80c0_41 *)local_bb0;
                    v117 = v116;
                } else {
                    v118 = *(uint128_t *)(v98 + v100 * 0xb190);
                    v117 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                    v101 = v100;
                    while (v117 == 0) {
                        v100 = ((uint32_t)v100 + 1) & v99;
                        v119 = *(uint128_t *)(v98 + v100 * 0xb190);
                        v117 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                        v101 = v100;
                    }
                }
                v120 = v46->f0x4_32;
                if (v120 == (uint32_t)v97 * 1392 / 100) {
                    v121 = v120;
                    goto continue_b82;
                }
                v122 = ctz32(v117);
                *(uint8_t *)(v98 + v101 * 0xb190 + v122) = v52;
                v46->f0x4_32 = v46->f0x4_32 + 1;
                v123 = ((uint32_t)v100 << 4) | v122;
                v124 = (void *)v46->f0x8_64;
                v125 = v46->f0x0_32 << 4;
                if (v123 == v125) {
                    v126 = v123;
                } else {
                    v126 = v123;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v124 + (uint64_t)(v126 >> 4) * 0xb190 + (v126 & 0xf)))) break;
                        v127 = v126 + 1;
                        if (v125 == v127) {
                            v126 = v125;
                            break;
                        }
                        v126 = v127;
                    }
                }
                v128 = (uint64_t)(v126 & 0xf) * 2840 + ((uint64_t)v124 + (uint64_t)(v126 >> 4) * 0xb190);
                v129 = (void *)(v128 + 40);
                *(uint32_u *)(v128 + 16) = v43;
                v130 = (void *)(v128 + 32);
                *(ptr_u *)v130 = v129;
                v131 = (void *)(v128 + 24);
                *(uint64_u *)v131 = 64;
                v112 = (void *)local_b60;
                v132 = *(uint32_u *)&local_b68[4];
                if (v132 == 0) break;
                v133 = (uint64_t)v132 * 44;
                if (v132 > 64) {
                    v134 = (void *)sub_144d9c140(4, v133);
                    if (v134 == NULL) {
                        v134 = v129;
                    }
                    *(ptr_u *)v130 = v134;
                    *(uint32_u *)v131 = v132;
                    v129 = v134;
                }
                v135 = 0;
                do {
                    v136 = v112 + v135;
                    v137 = v129 + v135;
                    *(uint32_u *)v137 = *(uint32_u *)v136;
                    *(v256_u *)(v137 + 4) = *(v256_u *)(v136 + 4);
                    *(uint64_u *)(v137 + 33) = *(uint64_u *)(v136 + 33);
                    v135 = v135 + 44;
                } while ((uint64_t)v136 + 44 != v133 + (uint64_t)v112);
                *(uint32_u *)(v128 + 28) = v132;
                v112 = (void *)local_b60;
                break;
            }
            v121 = 0;
        continue_b82:
            sub_141ca8a10(v46, v121 << 1);
            v97 = v46->f0x0_32;
        }
    break_b56:
        v9 = local_bc4;
        v20 = local_bb8;
        v18 = local_bc8;
        *(uint32_u *)&local_b68[4] = 0;
        if ((void *)local_b58 != v112) {
            if (v112 == NULL) {
                v17 = *(ptr_u *)&g_14a9e88c0;
            } else {
                sub_144d9c130(v112);
                v17 = *(ptr_u *)&g_14a9e88c0;
            }
        } else {
            v17 = *(ptr_u *)&g_14a9e88c0;
        }
    continue_b34:
        v16 = v28;
        v19 = v44;
    } while (v16 != v20);
    return;
}

void sub_141ca8a10(struct s_141ca8a10_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v27, *v28, *v29;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v8, v11, v17, v24;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 0xb190;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 0xb190;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b11;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 2840;
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 0xb190;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 0xb190;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            v25 = (void *)(v11 + 8);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v26 = v18 + v24 * 2840;
            v27 = v26 + 24;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v11;
            *(ptr_u *)(v26 + 32) = v26 + 40;
            *(uint64_u *)v27 = 64;
            sub_141ca8c00(v27, v25);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)(v11 + 12) = 0;
            v28 = (void *)(v11 + 16);
            v29 = *(ptr_u *)v28;
            if (v11 + 24 != (uint64_t)v29 && v29 != NULL) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)v25 = 64;
            *(uint64_u *)v28 = 0;
        continue_b11:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 0xb190;
    } while ((uint64_t)v7 != (uint64_t)v2 * 0xb190 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
