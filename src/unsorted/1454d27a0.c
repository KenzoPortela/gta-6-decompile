#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d27a0.h"
#include "unsorted/140301860.h"
#include "unsorted/144d9a260.h"

void sub_1454d27a0(struct s_1454d27a0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v10;
    struct s_1454d28b0_0 *v2, *v8;

    v1 = a3;
    if (a3 != 0) {
        v2 = *(ptr_u *)a2;
        sub_1454d28b0(v2, (void *)v2 + (v1 << 4), v1);
    }
    a1->f0x20_16 = 0;
    v3 = (int32_t)a3;
    if (a1->f0x22_16 < a3) {
        v4 = a1->f0x18_64;
        v5 = sub_144d9c140(8, v3 << 3);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x22_16 = a3;
        a1->f0x18_64 = v5;
    }
    a1->f0x20_16 = a3;
    a1->f0x10_16 = 0;
    if (a1->f0x12_16 >= a3) {
        a1->f0x10_16 = a3;
        if (a3 == 0) {
            return;
        }
    } else {
        v6 = a1->f0x8_64;
        v7 = sub_144d9c140(4, v3 << 2);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x12_16 = a3;
        a1->f0x8_64 = v7;
        a1->f0x10_16 = a3;
    }
    v8 = *(ptr_u *)a2;
    v9 = 0;
    for (;;) {
        v10 = v9 << 2;
        *(uint64_u *)(a1->f0x18_64 + (v9 << 1)) = *(uint64_u *)((void *)v8 + v10 + 8);
        v8 = *(ptr_u *)a2;
        *(uint32_u *)(a1->f0x8_64 + v9) = *(uint32_u *)((void *)v8 + v10);
        if (v1 == 1) {
            return;
        }
        v9 = v9 + 4;
        v1 = v1 - 1;
    }
}

void sub_1454d28b0(struct s_1454d28b0_0 *a1, struct s_1454d28b0_0 *a2, uint64_t a3)
{
    uint64_t v1, v13, v14, v19, v20, v28, v61, v64, v69, v71, v88, v94;
    struct s_1454d28b0_0 *v2, *v5, *v12, *v46, *v47, *v48, *v49, *v55, *v59, *v60, *v80, *v99, *v100,
        *v104, *v105;
    void *v3, *v15, *v25, *v32, *v34, *v65, *v72, *v74, *v77, *v79, *v90, *v92, *v96, *v98;
    int64_t v4, v62, v63, v68, v70, v76, v83, v84, v85, v86, v87, v89, v95;
    int32_t v6, v7, v8, v9, v10, v11, v16, v17, v18, v21, v22, v23, v24, v26, v27, v29, v30, v31, v33,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v54, v56, v67, v73, v75, v78,
        v81, v91, v93, v97, v102, v103, v106;
    uint16_t v52, v53, v57, v58, v66, v82, v101;
    uint8_t local_68[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = v5->f0x0_32;
                    v7 = a1->f0x0_32;
                    if (v6 < v7 || (v6 <= v7 && v5->f0x4_16 < a1->f0x4_16)) {
                        *(uint128_t *)local_68 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                        v8 = v5->f0x0_32;
                    } else {
                        v8 = v6;
                    }
                    v9 = *(uint32_u *)v3;
                    if (v9 < v8 || (v9 <= v8 && *(uint16_u *)((void *)a2 - 12) < v5->f0x4_16)) {
                        *(uint128_t *)local_68 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_t *)local_68;
                        v10 = a1->f0x0_32;
                        v11 = v5->f0x0_32;
                        if (v11 < v10 || (v11 <= v10 && v5->f0x4_16 < a1->f0x4_16)) {
                            *(uint128_t *)local_68 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_68;
                            v12 = v5;
                        } else {
                            v12 = v5;
                        }
                    } else {
                        v12 = v5;
                    }
                } else {
                    v13 = (uint64_t)(v4 + 1) >> 3;
                    v14 = v13 << 4;
                    v15 = (void *)a1 + v14;
                    v16 = *(uint32_u *)v15;
                    v17 = a1->f0x0_32;
                    if (v16 >= v17) {
                        if (v16 > v17) {
                            v18 = v16;
                            goto L_b6;
                        }
                        if (*(uint16_u *)(v15 + 4) >= a1->f0x4_16) {
                            v18 = v16;
                            goto L_b6;
                        }
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v15;
                    *(uint128_u *)v15 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v18 = *(uint32_u *)v15;
                L_b6:
                    v19 = v13 << 5;
                    v20 = v19 + (uint64_t)a1;
                    v21 = *(uint32_u *)v20;
                    if (v21 < v18 || (v21 <= v18 && *(uint16_u *)(v20 + 4) < *(uint16_u *)(v15 + 4))) {
                        *(uint128_t *)local_68 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = *(uint128_u *)v15;
                        *(uint128_u *)v15 = *(uint128_t *)local_68;
                        v22 = a1->f0x0_32;
                        v23 = *(uint32_u *)v15;
                        if (v23 < v22 || (v23 <= v22 && *(uint16_u *)(v15 + 4) < a1->f0x4_16)) {
                            *(uint128_t *)local_68 = *(uint128_u *)v15;
                            *(uint128_u *)v15 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_68;
                        }
                    }
                    v24 = v5->f0x0_32;
                    v25 = (void *)v5 - v14;
                    v26 = *(uint32_u *)v25;
                    if (v24 >= v26) {
                        if (v24 > v26) {
                            v27 = v24;
                            goto L_b23;
                        }
                        if (v5->f0x4_16 >= *(uint16_u *)(v25 + 4)) {
                            v27 = v24;
                            goto L_b23;
                        }
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v5;
                    *(uint128_u *)v5 = *(uint128_u *)v25;
                    *(uint128_u *)v25 = *(uint128_t *)local_68;
                    v27 = v5->f0x0_32;
                L_b23:
                    v28 = v14 + (uint64_t)v5;
                    v29 = *(uint32_u *)v28;
                    if (v29 >= v27) {
                        if (v29 > v27) goto L_b28;
                        if (*(uint16_u *)(v28 + 4) >= v5->f0x4_16) goto L_b28;
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v28;
                    *(uint128_u *)v28 = *(uint128_u *)v5;
                    *(uint128_u *)v5 = *(uint128_t *)local_68;
                    v30 = *(uint32_u *)v25;
                    v31 = v5->f0x0_32;
                    if (v31 >= v30) {
                        if (v31 > v30) goto L_b28;
                        if (v5->f0x4_16 >= *(uint16_u *)(v25 + 4)) goto L_b28;
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v5;
                    *(uint128_u *)v5 = *(uint128_u *)v25;
                    *(uint128_u *)v25 = *(uint128_t *)local_68;
                L_b28:
                    v32 = v3 + (-v13 << 4);
                    v33 = *(uint32_u *)v32;
                    v34 = v3 - v19;
                    v35 = *(uint32_u *)v34;
                    if (v33 >= v35) {
                        if (v33 > v35) {
                            v36 = v33;
                            goto L_b32;
                        }
                        if (*(uint16_u *)(v32 + 4) >= *(uint16_u *)(v34 + 4)) {
                            v36 = v33;
                            goto L_b32;
                        }
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_t *)local_68;
                    v36 = *(uint32_u *)v32;
                L_b32:
                    v37 = *(uint32_u *)v3;
                    if (v37 < v36 || (v37 <= v36 && *(uint16_u *)((void *)a2 - 12) < *(uint16_u *)(v32 + 4))) {
                        *(uint128_t *)local_68 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_t *)local_68;
                        v38 = *(uint32_u *)v34;
                        v39 = *(uint32_u *)v32;
                        if (v39 < v38 || (v39 <= v38 && *(uint16_u *)(v32 + 4) < *(uint16_u *)(v34 + 4))) {
                            *(uint128_t *)local_68 = *(uint128_u *)v32;
                            *(uint128_u *)v32 = *(uint128_u *)v34;
                            *(uint128_u *)v34 = *(uint128_t *)local_68;
                        }
                    }
                    v40 = v5->f0x0_32;
                    v41 = *(uint32_u *)v15;
                    if (v40 < v41 || (v40 <= v41 && v5->f0x4_16 < *(uint16_u *)(v15 + 4))) {
                        *(uint128_t *)local_68 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_u *)v15;
                        *(uint128_u *)v15 = *(uint128_t *)local_68;
                        v42 = v5->f0x0_32;
                    } else {
                        v42 = v40;
                    }
                    v43 = *(uint32_u *)v32;
                    if (v43 < v42 || (v43 <= v42 && *(uint16_u *)(v32 + 4) < v5->f0x4_16)) {
                        *(uint128_t *)local_68 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = *(uint128_t *)local_68;
                        v44 = *(uint32_u *)v15;
                        v45 = v5->f0x0_32;
                        if (v45 < v44 || (v45 <= v44 && v5->f0x4_16 < *(uint16_u *)(v15 + 4))) {
                            *(uint128_t *)local_68 = *(uint128_u *)v5;
                            *(uint128_u *)v5 = *(uint128_u *)v15;
                            *(uint128_u *)v15 = *(uint128_t *)local_68;
                            v12 = v5;
                        } else {
                            v12 = v5;
                        }
                    } else {
                        v12 = v5;
                    }
                }
                for (; (uint64_t)v12 > (uint64_t)a1; v12 = (uint64_t)v46) {
                    v46 = (void *)v12 - 16;
                    if (v46->f0x0_32 != v12->f0x0_32 || v12->f0x4_16 != *(uint16_u *)((void *)v12 - 12)) break;
                }
                v47 = (void *)v5 + 16;
                for (; (uint64_t)v47 < (uint64_t)a2 && v47->f0x0_32 == v12->f0x0_32; v47 = (uint64_t)&v47->f0x10_32) {
                    if (v12->f0x4_16 != v47->f0x4_16) break;
                }
                v48 = v47;
                v49 = v12;
                for (;;) {
                    if ((uint64_t)v47 < (uint64_t)a2) {
                        v50 = v47->f0x0_32;
                        v51 = v12->f0x0_32;
                        if (v51 >= v50) {
                            if (v51 > v50) goto L_1454d2b4e;
                            v52 = v12->f0x4_16;
                            v53 = v47->f0x4_16;
                            if (v52 >= v53) {
                                if (v52 > v53) goto L_1454d2b4e;
                                if (v47 != v48) {
                                    *(uint128_t *)local_68 = *(uint128_u *)v48;
                                    *(uint128_u *)v48 = *(uint128_u *)v47;
                                    *(uint128_u *)v47 = *(uint128_t *)local_68;
                                }
                                v48 = (void *)v48 + 16;
                            }
                        }
                        v47 = (void *)v47 + 16;
                        continue;
                    }
                L_1454d2b4e:
                    if ((uint64_t)v49 > (uint64_t)a1) {
                        for (;;) {
                            v54 = v12->f0x0_32;
                            v55 = (void *)v49 - 16;
                            v56 = v55->f0x0_32;
                            if (v56 >= v54) {
                                if (v56 > v54) break;
                                v57 = *(uint16_u *)((void *)v49 - 12);
                                v58 = v12->f0x4_16;
                                if (v57 >= v58) {
                                    if (v57 > v58) break;
                                    v59 = (void *)v12 - 16;
                                    if (v49 == v12) {
                                        v12 = v59;
                                        goto continue_b54;
                                    }
                                    *(uint128_t *)local_68 = *(uint128_u *)v59;
                                    *(uint128_u *)v59 = *(uint128_u *)v55;
                                    *(uint128_u *)v55 = *(uint128_t *)local_68;
                                    v12 = v59;
                                    goto continue_b54;
                                }
                            }
                        continue_b54:
                            if ((uint64_t)v55 <= (uint64_t)a1) goto L_b58;
                            v49 = v55;
                        }
                    }
                    v55 = v49;
                L_b58:
                    if (v47 == a2 && v55 == a1) break;
                    if (v55 == a1) {
                        if (v48 != v47) {
                            *(uint128_t *)local_68 = *(uint128_u *)v12;
                            *(uint128_u *)v12 = *(uint128_u *)v48;
                            *(uint128_u *)v48 = *(uint128_t *)local_68;
                        }
                        *(uint128_t *)local_68 = *(uint128_u *)v12;
                        *(uint128_u *)v12 = *(uint128_u *)v47;
                        *(uint128_u *)v47 = *(uint128_t *)local_68;
                        v47 = (void *)v47 + 16;
                        v12 = (void *)v12 + 16;
                        v48 = (void *)v48 + 16;
                        v49 = a1;
                    } else {
                        v49 = (void *)v55 - 16;
                        if (v47 == a2) {
                            v60 = (void *)v12 - 16;
                            if (v55 != v12) {
                                *(uint128_t *)local_68 = *(uint128_u *)v49;
                                *(uint128_u *)v49 = *(uint128_u *)v60;
                                *(uint128_u *)v60 = *(uint128_t *)local_68;
                            }
                            *(uint128_t *)local_68 = *(uint128_u *)v60;
                            v48 = (void *)v48 - 16;
                            *(uint128_u *)v60 = *(uint128_u *)v48;
                            *(uint128_u *)v48 = *(uint128_t *)local_68;
                            v12 = v60;
                        } else {
                            *(uint128_t *)local_68 = *(uint128_u *)v47;
                            *(uint128_u *)v47 = *(uint128_u *)v49;
                            *(uint128_u *)v49 = *(uint128_t *)local_68;
                            v47 = (void *)v47 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v48)) {
                    sub_1454d28b0(a1, v12, a3);
                    v2 = a2;
                    a1 = v48;
                } else {
                    sub_1454d28b0(v48, a2, a3);
                    v2 = v12;
                    a2 = v12;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b82;
            } while (a3 != 0);
        }
        v61 = (v1 >> 4) - 1;
        v62 = v61 >> 1;
        v63 = v1 >> 5;
        for (;;) {
            v64 = v63 - 1;
            v65 = (void *)a1 + (v64 << 4);
            v66 = *(uint16_u *)(v65 + 4);
            v67 = *(uint32_u *)v65;
            *(uint16_u *)&local_68[8] = *(uint16_u *)(v65 + 14);
            *(uint64_u *)local_68 = *(uint64_u *)(v65 + 6);
            if (v63 <= v62) {
                v68 = v64;
                do {
                    v69 = v68 << 1;
                    v70 = v69 + 1;
                    v71 = v69 + 2;
                    v72 = (void *)a1 + (v70 << 4);
                    v73 = *(uint32_u *)v72;
                    v74 = (void *)a1 + (v71 << 4);
                    v75 = *(uint32_u *)v74;
                    if (v75 >= v73) {
                        if (v75 > v73) {
                            v70 = v71;
                            goto continue_b141;
                        }
                        if (*(uint16_u *)(v74 + 4) >= *(uint16_u *)(v72 + 4)) {
                            v70 = v71;
                            goto continue_b141;
                        }
                    }
                continue_b141:
                    *(uint128_u *)((void *)a1 + (v68 << 4)) = *(uint128_u *)((void *)a1 + (v70 << 4));
                    v68 = v70;
                } while (v68 < v62);
            } else {
                v70 = v64;
            }
            if (((uint8_t)v1 & 0x10) == 0 && v70 == v62) {
                *(uint128_u *)((void *)a1 + (v62 << 4)) = *(uint128_u *)((void *)a1 + (v61 << 4));
                v70 = v61;
            }
            if (v70 >= v63) {
                for (;;) {
                    v76 = (v70 - 1) >> 1;
                    v77 = (void *)a1 + (v76 << 4);
                    v78 = *(uint32_u *)v77;
                    if (v78 < v67) goto continue_1454d3143;
                    if (v78 > v67) break;
                    if (*(uint16_u *)(v77 + 4) >= v66) break;
                continue_1454d3143:
                    *(uint128_u *)((void *)a1 + (v70 << 4)) = *(uint128_u *)v77;
                    if (v76 < v63) {
                        v70 = v76;
                        goto continue_b130;
                    }
                    v70 = v76;
                }
            }
        continue_b130:
            v79 = (void *)a1 + (v70 << 4);
            *(uint32_u *)v79 = v67;
            *(uint16_u *)(v79 + 4) = v66;
            *(uint64_u *)(v79 + 6) = *(uint64_u *)local_68;
            *(uint16_u *)(v79 + 14) = *(uint16_u *)&local_68[8];
            if (v63 > 1) {
                v63 = v64;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v80 = (void *)a2 - 16;
            v81 = v80->f0x0_32;
            v82 = *(uint16_u *)((void *)a2 - 12);
            *(uint16_u *)&local_68[8] = *(uint16_u *)((void *)a2 - 2);
            *(uint64_u *)local_68 = *(uint64_u *)((void *)a2 - 10);
            *(uint128_u *)v80 = *(uint128_u *)a1;
            v83 = (uint64_t)v80 - (uint64_t)a1;
            v84 = (v83 >> 4) - 1;
            v85 = v84 >> 1;
            if (v85 < 1) {
                v86 = 0;
            } else {
                v87 = 0;
                do {
                    v88 = v87 << 1;
                    v86 = v88 + 1;
                    v89 = v88 + 2;
                    v90 = (void *)a1 + (v86 << 4);
                    v91 = *(uint32_u *)v90;
                    v92 = (void *)a1 + (v89 << 4);
                    v93 = *(uint32_u *)v92;
                    if (v93 >= v91) {
                        if (v93 > v91) {
                            v86 = v89;
                            goto continue_b150;
                        }
                        if (*(uint16_u *)(v92 + 4) >= *(uint16_u *)(v90 + 4)) {
                            v86 = v89;
                            goto continue_b150;
                        }
                    }
                continue_b150:
                    *(uint128_u *)((void *)a1 + (v87 << 4)) = *(uint128_u *)((void *)a1 + (v86 << 4));
                    v87 = v86;
                } while (v87 < v85);
            }
            if (((uint8_t)v83 & 0x10) == 0 && v86 == v85) {
                *(uint128_u *)((void *)a1 + (v85 << 4)) = *(uint128_u *)((void *)a1 + (v84 << 4));
                v86 = v84;
            }
            if (v86 < 1) goto continue_b166;
            for (;;) {
                v94 = v86 - 1;
                v95 = v94 >> 1;
                v96 = (void *)a1 + (v95 << 4);
                v97 = *(uint32_u *)v96;
                if (v97 < v81) goto continue_1454d32c3;
                if (v97 > v81) break;
                if (*(uint16_u *)(v96 + 4) >= v82) break;
            continue_1454d32c3:
                *(uint128_u *)((void *)a1 + (v86 << 4)) = *(uint128_u *)v96;
                if (v94 <= 1) {
                    v86 = 0;
                    break;
                }
                v86 = v95;
            }
        continue_b166:
            v98 = (void *)a1 + (v86 << 4);
            *(uint32_u *)v98 = v81;
            *(uint16_u *)(v98 + 4) = v82;
            *(uint64_u *)(v98 + 6) = *(uint64_u *)local_68;
            *(uint16_u *)(v98 + 14) = *(uint16_u *)&local_68[8];
            if (v83 <= 16) {
                return;
            }
            a2 = v80;
        }
    }
L_b82:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v99 = a1;
    v100 = (void *)a1 + 16;
    for (;;) {
        v101 = v99->f0x14_16;
        v102 = v99->f0x10_32;
        *(uint16_u *)&local_68[8] = v99->f0x1e_16;
        *(uint64_u *)local_68 = v99->f0x16_64;
        v103 = a1->f0x0_32;
        if (v102 < v103 || (v102 <= v103 && v101 < a1->f0x4_16)) {
            sub_140301860(a1, v100, (void *)v99 + 32);
            a1->f0x0_32 = v102;
            v104 = a1;
        } else {
            v104 = v100;
            for (;;) {
                v105 = (void *)v104 - 16;
                v106 = v105->f0x0_32;
                if (v102 >= v106 && (v102 > v106 || v101 >= *(uint16_u *)((void *)v104 - 12))) break;
                *(uint128_u *)v104 = *(uint128_u *)v105;
                v104 = v105;
            }
            v104->f0x0_32 = v102;
        }
        v104->f0x4_16 = v101;
        v104->f0x6_64 = *(uint64_u *)local_68;
        v104->f0xe_16 = *(uint16_u *)&local_68[8];
        if ((void *)&v100->f0x10_32 != a2) {
            v99 = v100;
            v100 = (void *)v100 + 16;
        } else {
            break;
        }
    }
    return;
}
