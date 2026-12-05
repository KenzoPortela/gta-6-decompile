#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145712ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145744e50.h"

void sub_145712ed0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v14, v20, v32, v36, v37, v38, v42, v48, v52, v54, v55, v61, v88;
    void *v2, *v9, *v19, *v23, *v24, *v30, *v35, *v43, *v50, *v58, *v62, *v69, *v72, *v75, *v79, *v81,
        *v83, *v85, *v89, *v96, *v97, *v99, *v100, *v102;
    int64_t v3, v10, v13, v15, v16, v17, v18, v21, v25;
    uint32_t v11, v12, v22, v26, v27, v28, v29, v31, v33, v34, v39, v40, v41, v44, v45, v46, v47, v49,
        v51, v53, v56, v57, v59, v60, v63, v64, v65, v66, v67, v68, v70, v71, v73, v74, v76, v77, v78,
        v80, v82, v84, v86, v87, v90, v91, v92, v93, v94, v95, v98, v101;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        local_70 = (uint64_t)a1;
        v2 = a2;
        for (;;) {
            v3 = v1 >> 3;
            local_48 = v3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint32_u *)local_68 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > (int64_t)v5) {
                        v7 = v6;
                    } else {
                        v8 = v6;
                        do {
                            v9 = a1 + (v8 << 3);
                            if ((uint8_t)sub_145713740(a4, *(uint32_u *)(v9 + 8), *(uint32_u *)(v9 + 4)) != 0) {
                                v7 = (v8 << 1) + 1;
                            } else {
                                v7 = (v8 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v8 << 2)) = *(uint32_u *)(a1 + (v7 << 2));
                            v8 = v7;
                        } while (v8 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v7 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if ((int64_t)v7 >= v3) {
                        for (;;) {
                            v10 = (int64_t)(v7 - 1) >> 1;
                            v11 = *(uint32_u *)(a1 + (v10 << 2));
                            if ((uint8_t)sub_145713740(a4, v11, *(uint32_u *)local_68) == 0) break;
                            *(uint32_u *)(a1 + (v7 << 2)) = v11;
                            if (v10 < v3) {
                                v7 = v10;
                                goto continue_b79;
                            }
                            v7 = v10;
                        }
                    }
                continue_b79:
                    *(uint32_u *)(a1 + (v7 << 2)) = *(uint32_u *)local_68;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = a2 - 4;
                    v12 = *(uint32_u *)a1;
                    *(uint32_u *)local_68 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = v12;
                    v13 = (uint64_t)a2 - (uint64_t)a1;
                    v14 = v13 >> 2;
                    v15 = v14 - 1;
                    v16 = v15 >> 1;
                    if (v16 < 1) {
                        v17 = 0;
                    } else {
                        v18 = 0;
                        do {
                            v19 = a1 + (v18 << 3);
                            if ((uint8_t)sub_145713740(a4, *(uint32_u *)(v19 + 8), *(uint32_u *)(v19 + 4)) != 0) {
                                v17 = (v18 << 1) + 1;
                            } else {
                                v17 = (v18 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v18 << 2)) = *(uint32_u *)(a1 + (v17 << 2));
                            v18 = v17;
                        } while (v18 < v16);
                    }
                    if (((uint8_t)v13 & 4) == 0 && v17 == v16) {
                        *(uint32_u *)(a1 + (v16 << 2)) = *(uint32_u *)(a1 + (v14 << 2) - 4);
                        v17 = v15;
                    }
                    if (v17 < 1) goto continue_b97;
                    for (;;) {
                        v20 = v17 - 1;
                        v21 = v20 >> 1;
                        v22 = *(uint32_u *)(a1 + (v21 << 2));
                        if ((uint8_t)sub_145713740(a4, v22, *(uint32_u *)local_68) == 0) break;
                        *(uint32_u *)(a1 + (v17 << 2)) = v22;
                        if (v20 <= 1) {
                            v17 = 0;
                            break;
                        }
                        v17 = v21;
                    }
                continue_b97:
                    *(uint32_u *)(a1 + (v17 << 2)) = *(uint32_u *)local_68;
                } while (v13 > 4);
                return;
            }
            v23 = a2 - 4;
            v24 = a1 + (v3 << 2);
            v25 = (int64_t)((uint64_t)v23 - (uint64_t)a1) >> 2;
            if (v25 < 41) {
                v26 = *(uint32_u *)v24;
                v27 = *(uint32_u *)a1;
                if ((uint8_t)sub_145713740(a4, v26, v27) != 0) {
                    *(uint32_u *)v24 = v27;
                    *(uint32_u *)a1 = v26;
                    v28 = *(uint32_u *)v24;
                } else {
                    v28 = v26;
                }
                v29 = *(uint32_u *)v23;
                if ((uint8_t)sub_145713740(a4, v29, v28) == 0) {
                    v30 = v24;
                    goto L_b25;
                }
                *(uint32_u *)v23 = v28;
                *(uint32_u *)v24 = v29;
                v31 = *(uint32_u *)a1;
                v32 = sub_145713740(a4, v29, v31);
                local_60 = (uint64_t)a1;
                v33 = v31;
                v34 = v29;
                v35 = a1;
            } else {
                v36 = v25 + 1;
                v37 = v36 >> 3;
                v38 = v37 << 2;
                v35 = a1 + v38;
                v39 = *(uint32_u *)a1;
                v40 = *(uint32_u *)v35;
                local_60 = (uint64_t)v35;
                if ((uint8_t)sub_145713740(a4, v40, v39) != 0) {
                    *(uint32_u *)v35 = v39;
                    *(uint32_u *)a1 = v40;
                    v41 = *(uint32_u *)v35;
                } else {
                    v41 = v40;
                }
                v42 = v36 & 0xfffffffffffffff8;
                v43 = a1 + v42;
                v44 = *(uint32_u *)v43;
                if ((uint8_t)sub_145713740(a4, v44, v41) != 0) {
                    *(uint32_u *)v43 = v41;
                    *(uint32_u *)v35 = v44;
                    v45 = *(uint32_u *)a1;
                    if ((uint8_t)sub_145713740(a4, v44, v45) != 0) {
                        *(uint32_u *)v35 = v45;
                        *(uint32_u *)a1 = v44;
                    }
                }
                v46 = *(uint32_u *)v24;
                *(uint64_u *)local_68 = -v37;
                v47 = *(uint32_u *)(v24 - v38);
                if ((uint8_t)sub_145713740(a4, v46, v47) != 0) {
                    v48 = *(uint64_u *)local_68;
                    *(uint32_u *)v24 = v47;
                    *(uint32_u *)(v24 + (v48 << 2)) = v46;
                    v49 = *(uint32_u *)v24;
                } else {
                    v49 = v46;
                }
                v50 = v24 + v38;
                v51 = *(uint32_u *)v50;
                if ((uint8_t)sub_145713740(a4, v51, v49) != 0) {
                    v52 = *(uint64_u *)local_68;
                    *(uint32_u *)v50 = v49;
                    *(uint32_u *)v24 = v51;
                    v53 = *(uint32_u *)(v24 + (v52 << 2));
                    if ((uint8_t)sub_145713740(a4, v51, v53) != 0) {
                        v54 = *(uint64_u *)local_68;
                        *(uint32_u *)v24 = v53;
                        *(uint32_u *)(v24 + (v54 << 2)) = v51;
                    }
                }
                v55 = -(v37 << 1);
                v56 = *(uint32_u *)(v23 - v42);
                v57 = *(uint32_u *)(v23 + (*(uint64_u *)local_68 << 2));
                if ((uint8_t)sub_145713740(a4, v57, v56) != 0) {
                    v58 = v23 + (*(uint64_u *)local_68 << 2);
                    *(uint32_u *)v58 = v56;
                    *(uint32_u *)(v23 + (v55 << 2)) = v57;
                    v59 = *(uint32_u *)v58;
                } else {
                    v59 = v57;
                }
                v60 = *(uint32_u *)v23;
                if ((uint8_t)sub_145713740(a4, v60, v59) != 0) {
                    v61 = *(uint64_u *)local_68;
                    *(uint32_u *)v23 = v59;
                    *(uint32_u *)(v23 + (v61 << 2)) = v60;
                    v62 = v23 + (v55 << 2);
                    v63 = *(uint32_u *)v62;
                    if ((uint8_t)sub_145713740(a4, v60, v63) != 0) {
                        *(uint32_u *)(v23 + (*(uint64_u *)local_68 << 2)) = v63;
                        *(uint32_u *)v62 = v60;
                    }
                }
                v64 = *(uint32_u *)v24;
                v65 = *(uint32_u *)v35;
                if ((uint8_t)sub_145713740(a4, v64, v65) != 0) {
                    *(uint32_u *)v24 = v65;
                    *(uint32_u *)v35 = v64;
                    v66 = *(uint32_u *)v24;
                } else {
                    v66 = v64;
                }
                v67 = *(uint32_u *)(v23 + (*(uint64_u *)local_68 << 2));
                if ((uint8_t)sub_145713740(a4, v67, v66) == 0) {
                    v30 = v24;
                    goto L_b25;
                }
                *(uint32_u *)(v23 + (*(uint64_u *)local_68 << 2)) = v66;
                *(uint32_u *)v24 = v67;
                v68 = *(uint32_u *)v35;
                v32 = sub_145713740(a4, v67, v68);
                v33 = v68;
                v34 = v67;
            }
            if ((uint8_t)v32 == 0) {
                v30 = v24;
            } else {
                *(uint32_u *)v24 = v33;
                *(uint32_u *)v35 = v34;
                v30 = v24;
            }
        L_b25:
            while ((uint64_t)v30 > (uint64_t)a1) {
                v69 = v30 - 4;
                v70 = *(uint32_u *)v69;
                v71 = *(uint32_u *)v30;
                if ((uint8_t)sub_145713740(a4, v70, v71) != 0) break;
                if ((uint8_t)sub_145713740(a4, v71, v70) != 0) break;
                v30 = v69;
            }
            v72 = v24 + 4;
            while ((uint64_t)v72 < (uint64_t)a2) {
                v73 = *(uint32_u *)v72;
                v74 = *(uint32_u *)v30;
                if ((uint8_t)sub_145713740(a4, v73, v74) != 0) break;
                if ((uint8_t)sub_145713740(a4, v74, v73) != 0) break;
                v72 = v72 + 4;
            }
            *(ptr_u *)local_68 = v30;
            v75 = v72;
            for (;;) {
                if ((uint64_t)v72 < (uint64_t)a2) {
                    v76 = *(uint32_u *)v30;
                    v77 = *(uint32_u *)v72;
                    if ((uint8_t)sub_145713740(a4, v76, v77) == 0) {
                        if ((uint8_t)sub_145713740(a4, v77, v76) != 0) goto L_b40;
                        if (v72 != v75) {
                            v78 = *(uint32_u *)v75;
                            *(uint32_u *)v75 = v77;
                            *(uint32_u *)v72 = v78;
                        }
                        v75 = v75 + 4;
                    }
                    v72 = v72 + 4;
                    continue;
                }
            L_b40:
                if (*(uint64_u *)local_68 > (uint64_t)a1) {
                    do {
                        v79 = *(ptr_u *)local_68;
                        v80 = *(uint32_u *)v30;
                        v81 = v79 - 4;
                        v82 = *(uint32_u *)v81;
                        *(ptr_u *)local_68 = v81;
                        if ((uint8_t)sub_145713740(a4, v82, v80) == 0) {
                            if ((uint8_t)sub_145713740(a4, v80, v82) != 0) {
                                *(ptr_u *)local_68 = v79;
                                goto L_b49;
                            }
                            v83 = v30 - 4;
                            if (v79 == v30) {
                                v30 = v83;
                            } else {
                                v84 = *(uint32_u *)v83;
                                v85 = *(ptr_u *)local_68;
                                *(uint32_u *)v83 = v82;
                                *(uint32_u *)v85 = v84;
                                v30 = v83;
                            }
                        }
                    } while (*(uint64_u *)local_68 > (uint64_t)a1);
                }
            L_b49:
                if (v72 == a2 && *(uint64_u *)local_68 == (uint64_t)a1) break;
                if (*(uint64_u *)local_68 == (uint64_t)a1) {
                    v86 = *(uint32_u *)v30;
                    if (v75 == v72) {
                        v87 = v86;
                    } else {
                        *(uint32_u *)v30 = *(uint32_u *)v75;
                        *(uint32_u *)v75 = v86;
                        v87 = *(uint32_u *)v30;
                    }
                    *(uint32_u *)v30 = *(uint32_u *)v72;
                    *(uint32_u *)v72 = v87;
                    v72 = v72 + 4;
                    v30 = v30 + 4;
                    v75 = v75 + 4;
                } else {
                    v88 = *(uint64_u *)local_68 - 4;
                    if (v72 == a2) {
                        v89 = v30 - 4;
                        v90 = *(uint32_u *)v89;
                        if (*(uint64_u *)local_68 == (uint64_t)v30) {
                            v91 = v90;
                        } else {
                            v92 = *(uint32_u *)v88;
                            *(uint32_u *)v88 = v90;
                            *(uint32_u *)v89 = v92;
                            v91 = v92;
                        }
                        v75 = v75 - 4;
                        v93 = *(uint32_u *)v75;
                        *(uint64_u *)local_68 = v88;
                        *(uint32_u *)v89 = v93;
                        *(uint32_u *)v75 = v91;
                        v30 = v89;
                    } else {
                        v94 = *(uint32_u *)v72;
                        v95 = *(uint32_u *)v88;
                        *(uint64_u *)local_68 = v88;
                        *(uint32_u *)v72 = v95;
                        *(uint32_u *)v88 = v94;
                        v72 = v72 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            local_58 = a3;
            if ((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v75)) {
                sub_145712ed0(v75, a2, a3, a4);
                local_50 = (uint64_t)v30;
                a2 = v30;
                v75 = a1;
                v2 = v30;
            } else {
                sub_145712ed0(a1, v30, a3, a4);
                local_70 = (uint64_t)v75;
                local_50 = (uint64_t)a2;
                a1 = v75;
                v2 = a2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v75;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v96 = a1 + 4;
    if (v96 == a2) {
        return;
    }
    v97 = a1;
    for (;;) {
        v98 = *(uint32_u *)(v97 + 4);
        if ((uint8_t)sub_145713740(a4, v98, *(uint32_u *)a1) != 0) {
            sub_145744e50(a1, v96, v97 + 8);
            v99 = a1;
        } else {
            v99 = v96;
            for (;;) {
                v100 = v99 - 4;
                v101 = *(uint32_u *)v100;
                if ((uint8_t)sub_145713740(a4, v98, v101) == 0) break;
                *(uint32_u *)v99 = v101;
                v99 = v100;
            }
        }
        v102 = v96 + 4;
        *(uint32_u *)v99 = v98;
        if (v102 == a2) {
            return;
        }
        v97 = v96;
        v96 = v102;
    }
}

int32_t sub_145713740(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v9;
    struct s_145713740_32 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_145713740_33 *v5;
    void *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v1 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    if (a3 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14abbe8c8;
    v6 = a3 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (a3 & 0xfffe0000)) {
        if (v1 == 0) {
            return 0;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = v6 * v5->f0x8_32;
        local_68 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_68, &local_88);
        v10 = *(uint128_t *)a1;
        v11 = v_fsub32x4(local_88, v10);
        local_78 = *(uint128_t *)(v8 + v9 + 112);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        sub_144dc3790(&local_78, &local_88);
        v14 = v_fsub32x4(local_88, v10);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        return (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
    }
    return 0;
}
