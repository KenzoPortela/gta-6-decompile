#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452804d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14044b1c0.h"
#include "unsorted/14044b290.h"
#include "unsorted/141e01130.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/143b4bcc0.h"
#include "unsorted/143b500e0.h"
#include "unsorted/144d9a260.h"

void sub_1452804d0(void)
{
    uint32_t v1, v3, v4, v5, v6, v11, v13, v15, v16, v17, v22, v25, v28, v30, v32, v33, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v67, v68, v72, v77, v79, v84,
        v91, v92, v94, v98, v99, v100, v102, v103, v104, v110, v112, v118;
    void *v2, *v14, *v21, *v26, *v29, *v34, *v62, *v64, *v65, *v70, *v74, *v75, *v76, *v78, *v80, *v81,
        *v83, *v85, *v87, *v89, *v90, *v93, *v95, *v101, *v108, *v109, *v111, *v113, *v115, *v116;
    uint64_t v7, v8, v9, v10, v18, v19, v20, v24, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63,
        v66, v69, v73, v82, v86, v88, v96, v97, v105, v106, v107, v114, v117;
    struct s_1452804d0_32 *v12;
    struct s_1452804d0_33 *v23;
    bool v27;
    uint8_t v31;
    uint128_t v35, v71;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (*(uint32_u *)&g_14928da18 * 1392 <= 399) {
        sub_14044b290(&g_14928da18, 4);
    }
    v1 = *(uint32_u *)&g_149ab13b8;
    v2 = *(ptr_u *)&g_149ab13c0;
    local_a0 = (uint64_t)v2;
    v3 = v1 << 4;
    local_bc = v3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) {
                v4 = v5;
                goto L_b6;
            }
            v6 = v5 + 1;
            v5 = v6;
        } while (v3 != v5);
        v4 = v3;
    }
L_b6:
    local_a4 = v4;
    v7 = (uint64_t)(v1 & 0xfffffff) * 272;
    local_88 = v7;
    v8 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v8 != v7) {
        v9 = v7 + 16;
        local_88 = v9;
        v10 = v8 + 16;
        v11 = v4;
        do {
            v12 = *(ptr_u *)&g_14928da10;
            v13 = v12->f0x10_32;
            v14 = (void *)v12->f0x18_64;
            local_b8 = (uint64_t)v14;
            v15 = v13 << 4;
            if (v15 == 0) {
                v16 = 0;
            } else {
                v16 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) break;
                    v17 = v16 + 1;
                    if (v15 == v17) {
                        v16 = v15;
                        break;
                    }
                    v16 = v17;
                }
            }
            v18 = (uint64_t)(v13 & 0xfffffff) * 528;
            local_80 = v18;
            v19 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5);
            if (v19 != v18) {
                v20 = v18 + 16;
                local_80 = v20;
                local_90 = v15;
                v21 = v2 + v10;
                v22 = *(uint32_u *)v21;
                v23 = *(ptr_u *)(v21 + 8);
                local_94 = v22;
                local_78 = (uint64_t)v23;
                v24 = v19 + 16;
                do {
                    local_8c = v16;
                    for (;;) {
                        v25 = *(uint32_u *)&g_14928da18;
                        v26 = *(ptr_u *)&g_14928da20;
                        v27 = v25 == 0;
                        if (v27) {
                            v28 = 0;
                        } else {
                            v29 = v14 + v24;
                            v30 = *(uint32_u *)v29;
                            v31 = (uint8_t)v30 & 0x7f;
                            v32 = v30 >> 7;
                            for (;;) {
                                v33 = v32 & (v25 - 1);
                                v34 = v26 + (uint64_t)v33 * 400;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v36 != 0) {
                                    v37 = (uint16_t)v36;
                                    do {
                                        v38 = ctz32(v37);
                                        if (*(uint32_u *)(v34 + 16 + (uint64_t)v38 * 24) != v30) goto continue_145280712;
                                        v39 = v25 << 4;
                                        v40 = v38 | (v33 << 4);
                                        if (v40 == v39) {
                                            v41 = v39;
                                            goto break_b49;
                                        }
                                        v42 = v40;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) {
                                                v41 = v42;
                                                goto break_b49;
                                            }
                                            v43 = v42 + 1;
                                            v42 = v43;
                                        } while (v39 != v42);
                                        v41 = v39;
                                        goto break_b49;
                                    continue_145280712:
                                        v44 = (v37 - 1) & v37;
                                        v37 = v44;
                                    } while (v37 != 0);
                                }
                                v45 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                if (v45 != 0) break;
                                v32 = v33 + 1;
                            }
                            v46 = *(uint32_u *)&g_14928da1c;
                            if (v46 != v25 * 1392 / 100) {
                                v47 = ctz32(v45);
                                *(uint8_t *)(v34 + v47) = v31;
                                *(uint32_u *)&g_14928da1c = *(uint32_u *)&g_14928da1c + 1;
                                v48 = (v33 << 4) | v47;
                                v26 = *(ptr_u *)&g_14928da20;
                                v49 = *(uint32_u *)&g_14928da18 << 4;
                                if (v48 == v49) {
                                    v41 = v48;
                                } else {
                                    v41 = v48;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v41 >> 4) * 400 + (v41 & 0xf)))) break;
                                        v50 = v41 + 1;
                                        if (v49 == v50) {
                                            v41 = v49;
                                            break;
                                        }
                                        v41 = v50;
                                    }
                                }
                                v51 = (uint64_t)(v41 >> 4) * 400 + (uint64_t)v26 + (uint64_t)(v41 & 0xf) * 24;
                                *(uint32_u *)(v51 + 16) = *(uint32_u *)v29;
                                *(uint128_u *)(v51 + 24) = 0;
                                break;
                            }
                            v28 = v46;
                        }
                        v52 = v28 << 1;
                        local_70 = (uint64_t)v26;
                        v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
                        v54 = (v53 >> 1) | v53;
                        v55 = (v54 >> 2) | v54;
                        v56 = (v55 >> 4) | v55;
                        v57 = (v56 >> 8) | v56;
                        v58 = ((v57 >> 16) | v57) + 1;
                        v59 = (v58 >> 4) * 400;
                        v60 = sub_144d9c140(16, v59);
                        *(uint64_u *)&g_14928da20 = v60;
                        *(uint32_u *)&g_14928da18 = (uint32_t)(v58 >> 4);
                        v61 = 0;
                        do {
                            *(uint64_u *)(v60 + v61) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v60 + v61) + 8) = 0x8080808080808080;
                            v61 = v61 + 400;
                        } while (v59 != v61);
                        if (!v27) {
                            v62 = v26;
                            do {
                                v63 = 0;
                                do {
                                    v64 = v62 + v63;
                                    if (sub_overflow_s8(0, *(uint8_t *)v64)) goto continue_b36;
                                    v65 = *(ptr_u *)&g_14928da20;
                                    v66 = (uint64_t)v62 + 16 + v63 * 24;
                                    v67 = *(uint32_u *)v66;
                                    v68 = *(uint32_u *)&g_14928da18 - 1;
                                    v69 = (v67 >> 7) & v68;
                                    for (;;) {
                                        v70 = v65 + v69 * 400;
                                        v71 = *(uint128_t *)v70;
                                        v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                                        if (v72 != 0) break;
                                        v69 = ((uint32_t)v69 + 1) & v68;
                                    }
                                    v73 = ctz32(v72);
                                    *(uint8_t *)(v70 + v73) = (uint8_t)v67 & 0x7f;
                                    v74 = v70 + v73 * 24;
                                    *(uint32_u *)(v74 + 16) = *(uint32_u *)v66;
                                    v75 = v74 + 24;
                                    *(uint128_u *)v75 = 0;
                                    v76 = (void *)(v66 + 12);
                                    v77 = *(uint32_u *)v76;
                                    v78 = (void *)(v66 + 8);
                                    v79 = *(uint32_u *)v78;
                                    if (((v79 != 0) | (v77 == 0)) == 1) {
                                        *(uint32_u *)v75 = v79;
                                        *(uint32_u *)(v74 + 28) = v77;
                                        *(uint32_u *)v76 = 0;
                                    } else {
                                        v80 = (void *)sub_144d9c140(4, (uint64_t)v77 << 2);
                                        v81 = v74 + 32;
                                        *(ptr_u *)v81 = v80;
                                        if (v80 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v75 = v77;
                                        memcpy(v80, *(uint64_u *)(v66 + 16), (uint64_t)*(uint32_u *)v76 << 2);
                                        v82 = *(uint64_u *)v81;
                                        *(uint64_u *)v75 = *(uint64_u *)v78;
                                        *(uint64_u *)v78 = 0;
                                        if (v82 != 0) {
                                            sub_144d9c130(v82);
                                        }
                                    }
                                    v83 = v74 + 32;
                                    *(uint64_u *)v83 = 0;
                                    *(uint64_u *)v83 = *(uint64_u *)(v66 + 16);
                                    *(uint8_t *)v64 = 128;
                                    *(uint128_u *)v78 = 0;
                                continue_b36:
                                    v63 = v63 + 1;
                                } while (v63 != 16);
                                v62 = v62 + 400;
                            } while ((uint64_t)v62 != (uint64_t)v25 * 400 + (uint64_t)v26);
                        }
                        if (v26 != NULL) {
                            sub_144d9c130(v26);
                        }
                    }
                break_b49:
                    v84 = *(uint32_u *)(v29 + 12);
                    if (v84 != 0 && v23 != NULL) {
                        v85 = *(ptr_u *)(v29 + 16);
                        v86 = (uint64_t)v26 + (uint64_t)(v41 >> 4) * 400 + (uint64_t)(v41 & 0xf) * 24;
                        v87 = (void *)(v86 + 24);
                        v88 = 0;
                        do {
                            v89 = v85 + v88;
                            if ((uint8_t)sub_14044b1c0(*(uint32_u *)(v89 + 4), *(uint64_u *)(v89 + 8), v23->f0xc_32, v23->f0x10_64) == 0) goto continue_b53;
                            v90 = (void *)(v86 + 28);
                            v91 = *(uint32_u *)v90;
                            if (v91 == *(uint32_u *)v87) {
                                v92 = (v91 < 2 ? 1 : v91 >> 1) + v91;
                                v93 = (void *)sub_144d9c140(4, (uint64_t)v92 << 2);
                                v94 = *(uint32_u *)v90;
                                if (v94 != 0) {
                                    memcpy(v93, *(uint64_u *)(v86 + 32), (uint64_t)v94 << 2);
                                }
                                v95 = (void *)(v86 + 32);
                                v96 = *(uint64_u *)v95;
                                if (v96 != 0) {
                                    sub_144d9c130(v96);
                                }
                                *(ptr_u *)v95 = v93;
                                *(uint32_u *)v87 = v92;
                                v97 = *(uint32_u *)v90;
                            } else {
                                v97 = v91;
                                v93 = *(ptr_u *)(v86 + 32);
                            }
                            *(uint32_u *)v90 = v97 + 1;
                            *(uint32_u *)(v93 + ((uint64_t)(uint32_t)v97 << 2)) = v22;
                        continue_b53:
                            v88 = v88 + 24;
                        } while (((uint64_t)v84 << 3) + ((uint64_t)v84 << 4) != v88);
                    }
                    if (v16 == v15) {
                        v98 = v15;
                        goto continue_b59;
                    }
                    v98 = v16 + 1;
                    for (;;) {
                        if (v98 >= v15) {
                            if (v98 == v15) {
                                v98 = v15;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v98 >> 4) * 528 + (v98 & 0xf)))) break;
                        v98 = v98 + 1;
                    }
                continue_b59:
                    v24 = (uint64_t)(v98 >> 4) * 528 + ((v98 & 0xf) << 5) + 16;
                    local_b0 = v24;
                    v16 = v98;
                } while (v24 != v20);
            }
            if (v11 == v3) {
                v99 = v3;
                goto continue_b79;
            }
            v99 = v11 + 1;
            for (;;) {
                if (v99 >= v3) {
                    if (v99 == v3) {
                        v99 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v99 >> 4) * 272 + (v99 & 0xf)))) break;
                v99 = v99 + 1;
            }
        continue_b79:
            local_a4 = v99;
            v10 = (uint64_t)(v99 >> 4) * 272 + (uint8_t)(v99 << 4) + 16;
            v11 = v99;
        } while (v10 != v9);
    }
    v100 = *(uint32_u *)&g_14928da18;
    v101 = *(ptr_u *)&g_14928da20;
    v102 = v100 << 4;
    if (v102 == 0) {
        v103 = 0;
    } else {
        v103 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v101 + (uint64_t)(v103 >> 4) * 400 + (v103 & 0xf)))) break;
            v104 = v103 + 1;
            if (v102 == v104) {
                v103 = v102;
                break;
            }
            v103 = v104;
        }
    }
    v105 = (uint64_t)(v100 & 0xfffffff) * 400;
    v106 = (uint64_t)(v103 >> 4) * 400 + (v103 & 0xf) * 24;
    if (v106 == v105) {
        return;
    }
    v107 = v106 + 16;
    do {
        v108 = v101 + v107;
        v109 = v108 + 8;
        v110 = *(uint32_u *)v109;
        if (v110 != 0) {
            v111 = v108 + 12;
            v112 = *(uint32_u *)v111;
            if (v110 > v112) {
                if (v112 == 0) {
                    v113 = v108 + 16;
                    v114 = *(uint64_u *)v113;
                    if (v114 != 0) {
                        sub_144d9c130(v114);
                    }
                    *(uint64_u *)v113 = 0;
                } else {
                    v115 = (void *)sub_144d9c140(4, (uint64_t)v112 << 2);
                    v116 = v108 + 16;
                    memcpy(v115, *(uint64_u *)v116, (uint64_t)*(uint32_u *)v111 << 2);
                    v117 = *(uint64_u *)v116;
                    if (v117 != 0) {
                        sub_144d9c130(v117);
                    }
                    *(ptr_u *)v116 = v115;
                }
                *(uint32_u *)v109 = v112;
            }
        }
        if (v103 == v102) {
            v118 = v102;
            goto continue_b100;
        }
        v118 = v103 + 1;
        for (;;) {
            if (v118 >= v102) {
                if (v118 == v102) {
                    v118 = v102;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v101 + (uint64_t)(v118 >> 4) * 400 + (v118 & 0xf)))) break;
            v118 = v118 + 1;
        }
    continue_b100:
        v107 = (uint64_t)(v118 >> 4) * 400 + (v118 & 0xf) * 24 + 16;
        v103 = v118;
    } while (v107 != v105 + 16);
    return;
}
