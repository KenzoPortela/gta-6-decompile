#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540f790.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405c8050.h"
#include "unsorted/1408ce580.h"
#include "unsorted/1408ce590.h"
#include "unsorted/1408ce720.h"
#include "unsorted/1408ce920.h"
#include "unsorted/1408cea00.h"
#include "unsorted/1438d19d0.h"
#include "unsorted/1438d4ce0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456dec80.h"

void *sub_14540f790(struct s_14540f790_0 *a1, struct s_14540f790_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v5, v21, v22, v23, v36, v38, v48, v56, v59, v61, v63, v75, v79, v83, v94, v99, v104;
    struct s_14540f790_33 *v2, *v37;
    uint32_t v4, v6, v8, v11, v12, v19, v24, v27, v28, v31, v32, v33, v34, v35, v39, v40, v41, v43, v44,
        v49, v55, v58, v60, v64, v66, v69, v70, v71, v72, v73, v74, v76, v77, v78, v80, v81, v82, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v100, v101, v102, v103, v105;
    bool v7, v9, v14, v18, v42, v47, v50, v51, v54;
    int64_t v10, v13, v15, v16, v17, v45, v46, v52, v53;
    struct s_1408ce580_0 *v20;
    void *v25, *v29, *v57, *v62, *v67;
    uint128_t v26, v30, v68;
    uint8_t v65;
    uint64_t local_48;

    if (!(a1->f0x48_f32 >= 0.0f)) {
        return NULL;
    }
    if (a2->f0x8_64 != 0) {
        v1 = *(uint64_u *)&g_149090168;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v2->f0x1440_8 = 1;
            v3 = sub_1400063f0();
            v2->f0x1438_64 = v3;
        } else {
            v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v3 != v1) {
            v4 = *(uint32_u *)&g_149090150;
            for (;;) {
            continue_b9:
                v5 = v4;
                if ((v4 & 0x1ff0000) == 0) {
                    v6 = *(uint32_u *)&g_149090150;
                    v7 = v4 == v6;
                    *(uint32_u *)&g_149090150 = v7 ? v4 + 1 : v6;
                    if (v7) break;
                    v4 = v7 ? v5 : (uint64_t)v6;
                } else {
                    v8 = *(uint32_u *)&g_149090150;
                    v9 = v4 == v8;
                    *(uint32_u *)&g_149090150 = v9 ? v4 + 256 : v8;
                    if (v4 != v8) {
                        v4 = v9 ? v5 : (uint64_t)v8;
                        continue;
                    }
                    v10 = *(uint64_u *)&g_149090158;
                    v11 = ((uint32_t)*(uint64_u *)&g_149090158 >> 7) & 0xffffff;
                    v12 = v11;
                    while (v12 != 0) {
                        if (v10 < 4294967296) {
                            pause();
                            v10 = *(uint64_u *)&g_149090158;
                        } else {
                            v13 = *(uint64_u *)&g_149090158;
                            v14 = v10 == v13;
                            *(uint64_u *)&g_149090158 = v14 ? v10 + -4294967296 : v13;
                            v15 = v14 ? v10 : v13;
                            if (v10 == v15) {
                                v4 = v5;
                                goto continue_b9;
                            }
                            v10 = v15;
                        }
                        v12 = v12 - 1;
                    }
                    v16 = *(uint64_u *)&g_149090158;
                    do {
                        local_48 = v16;
                        for (; v16 <= 4294967295; v16 = local_48) {
                            if ((uint8_t)sub_140006180(&g_149090158, 1, &local_48) != 0) {
                                v4 = v5;
                                goto continue_b9;
                            }
                        }
                        v17 = *(uint64_u *)&g_149090158;
                        v18 = v16 == v17;
                        *(uint64_u *)&g_149090158 = v18 ? v16 + -4294967296 : v17;
                        v16 = v18 ? v16 : v17;
                    } while (local_48 != (uint64_t)v16);
                    v4 = v5;
                }
            }
        }
        v19 = *(uint32_u *)&g_14999f048;
        if (v19 == 0) {
            v20 = NULL;
        } else {
            v21 = a2->f0x8_64;
            v22 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
            v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = *(ptr_u *)&g_14999f050;
            v26 = (uint8_t)v24 & 0x7f;
            v27 = v24 >> 7;
            for (;;) {
                v28 = v27 & (v19 - 1);
                v29 = v25 + (uint64_t)v28 * 272;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint64_u *)(v29 + 16 + (v33 << 4)) != v21) goto continue_14540fd53;
                        v34 = (v28 << 4) | v33;
                        if (v34 == -1) {
                            v20 = NULL;
                            goto L_b31;
                        }
                        v20 = *(ptr_u *)(v25 + (uint64_t)(v34 >> 4) * 272 + ((v33 & 0xf) << 4) + 24);
                        goto L_b31;
                    continue_14540fd53:
                        v35 = (v32 - 1) & v32;
                        v32 = v35;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v27 = v28 + 1;
            }
            v20 = NULL;
        }
    L_b31:
        v36 = *(uint64_u *)&g_149090168;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v37->f0x1440_8 = 1;
            v38 = sub_1400063f0();
            v37->f0x1438_64 = v38;
        } else {
            v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v38 != v36) {
            v39 = *(uint32_u *)&g_149090150 - 1;
            *(uint32_u *)&g_149090150 = v39;
            if ((uint8_t)v39 == 0) {
                if ((v39 & 0xff0000) == 0) {
                    if ((v39 & 0xff00) != 0) {
                        v40 = *(uint32_u *)&g_149090150;
                        for (;;) {
                            v41 = *(uint32_u *)&g_149090150;
                            v42 = v40 == v41;
                            *(uint32_u *)&g_149090150 = v42 ? v40 & 0xffff00ff : v41;
                            v43 = v42 ? (uint64_t)v40 : (uint64_t)v41;
                            if (v40 != v41) {
                                v40 = v43;
                            } else {
                                break;
                            }
                        }
                        v44 = (v43 >> 8) & 0xff;
                        if (v44 != 0) {
                            v45 = *(uint64_u *)&g_149090158;
                            local_48 = v45;
                            for (;;) {
                                if (v45 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_149090158, v44, &local_48) != 0) break;
                                    v45 = local_48;
                                } else {
                                    v46 = *(uint64_u *)&g_149090158;
                                    v47 = v45 == v46;
                                    *(uint64_u *)&g_149090158 = v47 ? v45 + ((uint64_t)v44 << 32) : (uint64_t)v46;
                                    v45 = v47 ? v45 : v46;
                                    if (local_48 == (uint64_t)v45) break;
                                    local_48 = v45;
                                }
                            }
                        }
                    }
                } else {
                    v48 = v39;
                    for (;;) {
                        if (((uint32_t)v48 & 0xff0000) == 0) break;
                        v49 = *(uint32_u *)&g_149090150;
                        v50 = (uint32_t)v48 == v49;
                        *(uint32_u *)&g_149090150 = v50 ? (uint32_t)(v48 - 0x10000) : v49;
                        v51 = (uint32_t)v48 != v49;
                        if (v51) {
                            v48 = v50 ? (uint64_t)(uint32_t)v48 : (uint64_t)v49;
                        } else {
                            v52 = *(uint64_u *)&g_149090160;
                            for (;;) {
                                local_48 = v52;
                                for (;;) {
                                    if (v52 > -1) {
                                        v53 = *(uint64_u *)&g_149090160;
                                        v54 = v52 == v53;
                                        *(uint64_u *)&g_149090160 = v54 ? v52 + 4294967296 : v53;
                                        v52 = v54 ? v52 : v53;
                                        if (local_48 == (uint64_t)v52) goto break_b50;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_149090160, 1, &local_48) != 0) goto break_b50;
                                    v52 = local_48;
                                }
                            }
                        }
                    break_b50:
                        if (!v51) break;
                    }
                }
            }
        }
        if (v20 != NULL) {
            sub_1408ce580(v20);
            if (a3 != 0) {
                sub_1408ce920(v20, a1, a2);
            }
            return (void *)v20;
        }
    }
    v20 = (struct s_1408ce580_0 *)sub_144f97130(1200);
    if (v20 == NULL) {
        return NULL;
    }
    sub_1408ce720(v20);
    sub_1408ce590(v20, a1, a2);
    sub_1400fd6e0(&g_149090150);
    v55 = *(uint32_u *)&g_14999f03c;
    if (v55 == *(uint32_u *)&g_14999f038) {
        sub_1456dec80((v55 > 1 ? v55 >> 1 : 1) + v55);
        v56 = *(uint32_u *)&g_14999f03c;
    } else {
        v56 = v55;
    }
    v57 = *(ptr_u *)&g_14999f040;
    *(uint32_u *)&g_14999f03c = v56 + 1;
    *(ptr_u *)(v57 + ((uint64_t)(uint32_t)v56 << 3)) = v20;
    if (a2->f0x8_64 == 0) {
        sub_140522430(&g_149090150);
        return (void *)v20;
    }
    for (;;) {
        v58 = *(uint32_u *)&g_14999f048;
        if (v58 != 0) {
            v59 = a2->f0x8_64;
            v60 = v58 - 1;
            v61 = ((v59 >> 33) ^ v59) * 0xff51afd7ed558ccd;
            v62 = *(ptr_u *)&g_14999f050;
            v63 = ((v61 >> 33) ^ v61) * 0xc4ceb9fe1a85ec53;
            v64 = (v63 >> 33) ^ v63;
            v65 = (uint8_t)v64 & 0x7f;
            v66 = (v64 >> 7) & v60;
            for (;;) {
                v67 = v62 + (uint64_t)v66 * 272;
                v68 = *(uint128_t *)v67;
                v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16((uint128_t)v65, (uint128_t)v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v69 != 0) {
                    v70 = (uint16_t)v69;
                    for (;;) {
                        v71 = ctz32(v70);
                        if (*(uint64_u *)(v67 + 16 + (v71 << 4)) == v59) {
                            v72 = v58 << 4;
                            v73 = v71 | (v66 << 4);
                            if (v73 == v72) {
                                v74 = v72;
                                v75 = v74 >> 4;
                                v76 = v74 & 0xf;
                                *(ptr_u *)(v62 + v75 * 272 + (v76 << 4) + 24) = v20;
                                sub_140522430(&g_149090150);
                                return (void *)v20;
                            }
                            v77 = v73;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v77 >> 4) * 272 + (v77 & 0xf)))) goto continue_14540fe76;
                                v78 = v77;
                                v79 = v78 >> 4;
                                v80 = v78 & 0xf;
                                *(ptr_u *)(v62 + v79 * 272 + (v80 << 4) + 24) = v20;
                                sub_140522430(&g_149090150);
                                return (void *)v20;
                            continue_14540fe76:
                                v81 = v77 + 1;
                                v77 = v81;
                            } while (v72 != v77);
                            v82 = v72;
                            v83 = v82 >> 4;
                            v84 = v82 & 0xf;
                            *(ptr_u *)(v62 + v83 * 272 + (v84 << 4) + 24) = v20;
                            sub_140522430(&g_149090150);
                            return (void *)v20;
                        }
                        v85 = (v70 - 1) & v70;
                        if (v85 == 0) break;
                        v70 = v85;
                    }
                }
                v86 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                if (v86 != 0) break;
                v66 = (v66 + 1) & v60;
            }
            v87 = *(uint32_u *)&g_14999f04c;
            if (v87 == v58 * 1392 / 100) {
                v88 = v87;
                goto continue_b90;
            }
            v89 = ctz32(v86);
            v90 = v58 << 4;
            v91 = (v66 << 4) | v89;
            *(uint8_t *)(v67 + v89) = v65;
            *(uint32_u *)&g_14999f04c = v87 + 1;
            if (v91 == v90) {
                v92 = v90;
                v93 = v92 & 0xf;
                v94 = v92 >> 4;
                *(uint64_u *)(v62 + v94 * 272 + (v93 << 4) + 16) = a2->f0x8_64;
                v95 = v93;
                *(ptr_u *)(v62 + v94 * 272 + (v95 << 4) + 24) = v20;
                break;
            }
            v96 = v91;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v96 >> 4) * 272 + (v96 & 0xf)))) goto continue_14540fe37;
                v97 = v96;
                v98 = v97 & 0xf;
                v99 = v97 >> 4;
                *(uint64_u *)(v62 + v99 * 272 + (v98 << 4) + 16) = a2->f0x8_64;
                v100 = v98;
                *(ptr_u *)(v62 + v99 * 272 + (v100 << 4) + 24) = v20;
                sub_140522430(&g_149090150);
                return (void *)v20;
            continue_14540fe37:
                v101 = v96 + 1;
                v96 = v101;
            } while (v90 != v96);
            v102 = v90;
            v103 = v102 & 0xf;
            v104 = v102 >> 4;
            *(uint64_u *)(v62 + v104 * 272 + (v103 << 4) + 16) = a2->f0x8_64;
            v105 = v103;
            *(ptr_u *)(v62 + v104 * 272 + (v105 << 4) + 24) = v20;
            break;
        }
        v88 = 0;
    continue_b90:
        sub_1408cea00(v88 << 1);
    }
    sub_140522430(&g_149090150);
    return (void *)v20;
}
