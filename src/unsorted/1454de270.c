#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454de270.h"
#include "unsorted/14006b940.h"
#include "unsorted/14243d4d0.h"

void sub_1454de270(struct s_1454de270_0 *a1, struct s_1454de270_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v8, v14, v26, v31, v36, v43, v51, v52, v63, v73, v110;
    struct s_1454de270_1 *v2, *v22, *v42, *v48, *v91, *v95, *v99, *v103;
    int64_t v3, v5, v12, v13, v17, v25, v27, v28, v29, v30, v37;
    void *v6, *v7, *v9, *v15, *v16, *v18, *v19, *v20, *v21, *v32, *v33, *v34, *v35, *v38, *v39, *v40,
        *v41, *v47, *v53, *v54, *v57, *v58, *v60, *v64, *v65, *v68, *v69, *v74, *v75, *v77, *v78, *v80,
        *v82, *v97;
    float v10, v24, v44, v46, v55, v62, v76, v84, v86, v92, v93, v96, v98, v112;
    uint32_t v11, v23, v45, v49, v50, v56, v59, v61, v67, v70, v72, v79, v81, v83, v85, v87, v88, v94,
        v100, v101, v102, v104, v105, v107, v111;
    uint128_t v66, v71;
    struct s_1454de270_0 *v89, *v90, *v106, *v108, *v109, *v113, *v114;
    uint8_t local_78[16];
    uint32_t local_5c;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 660) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 40;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 20 - 1;
                v5 = v4 >> 1;
                v6 = (void *)a1 + v4 * 20;
                v7 = (void *)a1 + v5 * 20;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + v8 * 20;
                    v10 = *(float_u *)(v9 + 4);
                    v11 = *(uint32_u *)v9;
                    *(uint32_u *)&local_78[8] = *(uint32_u *)(v9 + 16);
                    *(uint64_u *)local_78 = *(uint64_u *)(v9 + 8);
                    if (v3 > v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v12 = v14 + 1;
                            if (!(*(float_u *)((void *)a1 + v12 * 20 + 4) > *(float_u *)((void *)a1 + v13 * 40 + 44))) {
                                v12 = v14 + 2;
                            }
                            v15 = (void *)a1 + v12 * 20;
                            v16 = (void *)a1 + v13 * 20;
                            *(uint32_u *)(v16 + 16) = *(uint32_u *)(v15 + 16);
                            *(uint128_u *)v16 = *(uint128_u *)v15;
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)(mulhi_u64(v1, 0xcccccccccccccccd) >> 4) & 1) == 0 && v12 == v5) {
                        *(uint32_u *)(v7 + 16) = *(uint32_u *)(v6 + 16);
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if (v12 >= v3) {
                        for (;;) {
                            v17 = (v12 - 1) >> 1;
                            v18 = (void *)a1 + v17 * 20;
                            if (!(v10 > *(float_u *)(v18 + 4))) break;
                            v19 = (void *)a1 + v12 * 20;
                            *(uint32_u *)(v19 + 16) = *(uint32_u *)(v18 + 16);
                            *(uint128_u *)v19 = *(uint128_u *)v18;
                            if (v17 < v3) {
                                v12 = v17;
                                goto continue_b90;
                            }
                            v12 = v17;
                        }
                    }
                continue_b90:
                    v20 = (void *)a1 + v12 * 20;
                    *(uint32_u *)v20 = v11;
                    *(float_u *)(v20 + 4) = v10;
                    *(uint64_u *)(v20 + 8) = *(uint64_u *)local_78;
                    *(uint32_u *)(v20 + 16) = *(uint32_u *)&local_78[8];
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 21) {
                    return;
                }
                do {
                    v21 = (void *)a2 - 4;
                    v22 = (void *)a2 - 20;
                    v23 = v22->f0x0_32;
                    v24 = *(float_u *)((void *)a2 - 16);
                    *(uint32_u *)&local_78[8] = *(uint32_u *)v21;
                    *(uint64_u *)local_78 = *(uint64_u *)((void *)a2 - 12);
                    *(uint128_u *)v22 = *(uint128_u *)a1;
                    *(uint32_u *)v21 = a1->f0x10_32;
                    v25 = (uint64_t)v22 - (uint64_t)a1;
                    v26 = (v25 >> 2) * -3689348814741910323;
                    v27 = v26 - 1;
                    v28 = v27 >> 1;
                    if (v28 < 1) {
                        v29 = 0;
                    } else {
                        v30 = 0;
                        do {
                            v31 = v30 << 1;
                            v29 = v31 + 1;
                            if (!(*(float_u *)((void *)a1 + v29 * 20 + 4) > *(float_u *)((void *)a1 + v30 * 40 + 44))) {
                                v29 = v31 + 2;
                            }
                            v32 = (void *)a1 + v29 * 20;
                            v33 = (void *)a1 + v30 * 20;
                            *(uint32_u *)(v33 + 16) = *(uint32_u *)(v32 + 16);
                            *(uint128_u *)v33 = *(uint128_u *)v32;
                            v30 = v29;
                        } while (v30 < v28);
                    }
                    if (((uint8_t)v26 & 1) == 0 && v29 == v28) {
                        v34 = (void *)a1 + v27 * 20;
                        v35 = (void *)a1 + v28 * 20;
                        *(uint32_u *)(v35 + 16) = *(uint32_u *)(v34 + 16);
                        *(uint128_u *)v35 = *(uint128_u *)v34;
                        v29 = v27;
                    }
                    if (v29 < 1) goto continue_b107;
                    for (;;) {
                        v36 = v29 - 1;
                        v37 = v36 >> 1;
                        v38 = (void *)a1 + v37 * 20;
                        if (!(v24 > *(float_u *)(v38 + 4))) break;
                        v39 = (void *)a1 + v29 * 20;
                        *(uint32_u *)(v39 + 16) = *(uint32_u *)(v38 + 16);
                        *(uint128_u *)v39 = *(uint128_u *)v38;
                        if (v36 <= 1) {
                            v29 = 0;
                            break;
                        }
                        v29 = v37;
                    }
                continue_b107:
                    v40 = (void *)a1 + v29 * 20;
                    *(uint32_u *)v40 = v23;
                    *(float_u *)(v40 + 4) = v24;
                    *(uint64_u *)(v40 + 8) = *(uint64_u *)local_78;
                    *(uint32_u *)(v40 + 16) = *(uint32_u *)&local_78[8];
                    a2 = v22;
                } while (v25 > 20);
                return;
            }
            v41 = (void *)a2 - 20;
            v42 = (void *)a1 + v3 * 20;
            v43 = (uint64_t)v41 - (uint64_t)a1;
            if ((int64_t)v43 < 801) {
                v44 = v42->f0x4_f32;
                if (a1->f0x4_f32 > v44) {
                    v45 = v42->f0x0_32;
                    *(uint128_t *)local_78 = *(uint128_u *)&v42->f0x4_32;
                    v42->f0x10_32 = a1->f0x10_32;
                    *(uint128_u *)v42 = *(uint128_u *)a1;
                    a1->f0x0_32 = v45;
                    *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_78;
                    v46 = v42->f0x4_f32;
                } else {
                    v46 = v44;
                }
                v47 = (void *)a2 - 16;
                if (!(v46 > *(float_u *)v47)) {
                    v48 = v42;
                } else {
                    v49 = *(uint32_u *)v41;
                    *(uint128_t *)local_78 = *(uint128_u *)v47;
                    *(uint32_u *)((void *)a2 - 4) = v42->f0x10_32;
                    *(uint128_u *)v41 = *(uint128_u *)v42;
                    v42->f0x0_32 = v49;
                    *(uint128_u *)&v42->f0x4_32 = *(uint128_t *)local_78;
                    if (!(a1->f0x4_f32 > v42->f0x4_f32)) {
                        v48 = v42;
                    } else {
                        v50 = v42->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)&v42->f0x4_32;
                        v42->f0x10_32 = a1->f0x10_32;
                        *(uint128_u *)v42 = *(uint128_u *)a1;
                        a1->f0x0_32 = v50;
                        *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_78;
                        v48 = v42;
                    }
                }
            } else {
                v51 = ((v43 >> 2) * 0xcccccccccccccccd + 1) >> 3;
                v52 = v51 * 20;
                v53 = (void *)a1 + v52;
                v54 = v53 + 4;
                v55 = *(float_u *)v54;
                if (a1->f0x4_f32 > v55) {
                    v56 = *(uint32_u *)v53;
                    *(uint128_t *)local_78 = *(uint128_u *)v54;
                    *(uint32_u *)(v53 + 16) = a1->f0x10_32;
                    *(uint128_u *)v53 = *(uint128_u *)a1;
                    a1->f0x0_32 = v56;
                    *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_78;
                    v55 = *(float_u *)v54;
                }
                v57 = (void *)a1 + v51 * 40;
                v58 = v57 + 4;
                if (v55 > *(float_u *)v58) {
                    v59 = *(uint32_u *)v57;
                    *(uint128_t *)local_78 = *(uint128_u *)v58;
                    v60 = v53 + 16;
                    *(uint32_u *)(v57 + 16) = *(uint32_u *)v60;
                    *(uint128_u *)v57 = *(uint128_u *)v53;
                    *(uint32_u *)v53 = v59;
                    *(uint128_u *)v54 = *(uint128_t *)local_78;
                    if (a1->f0x4_f32 > *(float_u *)v54) {
                        v61 = *(uint32_u *)v53;
                        *(uint128_t *)local_78 = *(uint128_u *)v54;
                        *(uint32_u *)v60 = a1->f0x10_32;
                        *(uint128_u *)v53 = *(uint128_u *)a1;
                        a1->f0x0_32 = v61;
                        *(uint128_u *)&a1->f0x4_32 = *(uint128_t *)local_78;
                    }
                }
                v62 = v42->f0x4_f32;
                v63 = ((-v51 << 2) - v51) << 2;
                v64 = (void *)v42 + v63;
                v65 = v64 + 4;
                if (*(float_u *)v65 > v62) {
                    v66 = *(uint128_u *)&v42->f0x4_32;
                    v67 = v42->f0x0_32;
                    local_5c = v67;
                    *(uint128_t *)local_78 = v66;
                    v42->f0x10_32 = *(uint32_u *)(v64 + 16);
                    *(uint128_u *)v42 = *(uint128_u *)v64;
                    *(uint32_u *)v64 = v67;
                    *(uint128_u *)v65 = *(uint128_t *)local_78;
                    v62 = v42->f0x4_f32;
                }
                v68 = (void *)v42 + v52;
                v69 = v68 + 4;
                if (v62 > *(float_u *)v69) {
                    v70 = *(uint32_u *)v68;
                    v71 = *(uint128_u *)v69;
                    local_5c = v70;
                    *(uint128_t *)local_78 = v71;
                    *(uint32_u *)(v68 + 16) = v42->f0x10_32;
                    *(uint128_u *)v68 = *(uint128_u *)v42;
                    v42->f0x0_32 = v70;
                    *(uint128_u *)&v42->f0x4_32 = *(uint128_t *)local_78;
                    if (*(float_u *)v65 > v42->f0x4_f32) {
                        v72 = v42->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)&v42->f0x4_32;
                        v42->f0x10_32 = *(uint32_u *)(v64 + 16);
                        *(uint128_u *)v42 = *(uint128_u *)v64;
                        *(uint32_u *)v64 = v72;
                        *(uint128_u *)v65 = *(uint128_t *)local_78;
                    }
                }
                v73 = v51 << 1;
                v74 = v41 + v63;
                v75 = v74 + 4;
                v76 = *(float_u *)v75;
                v77 = v41 + (((-v73 << 2) - v73) << 2);
                v78 = v77 + 4;
                if (*(float_u *)v78 > v76) {
                    v79 = *(uint32_u *)v74;
                    *(uint128_t *)local_78 = *(uint128_u *)v75;
                    *(uint32_u *)(v74 + 16) = *(uint32_u *)(v77 + 16);
                    *(uint128_u *)v74 = *(uint128_u *)v77;
                    *(uint32_u *)v77 = v79;
                    *(uint128_u *)v78 = *(uint128_t *)local_78;
                    v76 = *(float_u *)v75;
                }
                v80 = (void *)a2 - 16;
                if (v76 > *(float_u *)v80) {
                    v81 = *(uint32_u *)v41;
                    *(uint128_t *)local_78 = *(uint128_u *)v80;
                    v82 = v74 + 16;
                    *(uint32_u *)((void *)a2 - 4) = *(uint32_u *)v82;
                    *(uint128_u *)v41 = *(uint128_u *)v74;
                    *(uint32_u *)v74 = v81;
                    *(uint128_u *)v75 = *(uint128_t *)local_78;
                    if (*(float_u *)v78 > *(float_u *)v75) {
                        v83 = *(uint32_u *)v74;
                        *(uint128_t *)local_78 = *(uint128_u *)v75;
                        *(uint32_u *)v82 = *(uint32_u *)(v77 + 16);
                        *(uint128_u *)v74 = *(uint128_u *)v77;
                        *(uint32_u *)v77 = v83;
                        *(uint128_u *)v78 = *(uint128_t *)local_78;
                    }
                }
                v84 = v42->f0x4_f32;
                if (*(float_u *)v54 > v84) {
                    v85 = v42->f0x0_32;
                    *(uint128_t *)local_78 = *(uint128_u *)&v42->f0x4_32;
                    v42->f0x10_32 = *(uint32_u *)(v53 + 16);
                    *(uint128_u *)v42 = *(uint128_u *)v53;
                    *(uint32_u *)v53 = v85;
                    *(uint128_u *)v54 = *(uint128_t *)local_78;
                    v86 = v42->f0x4_f32;
                } else {
                    v86 = v84;
                }
                if (v86 > *(float_u *)v75) {
                    v87 = *(uint32_u *)v74;
                    *(uint128_t *)local_78 = *(uint128_u *)v75;
                    *(uint32_u *)(v74 + 16) = v42->f0x10_32;
                    *(uint128_u *)v74 = *(uint128_u *)v42;
                    v42->f0x0_32 = v87;
                    *(uint128_u *)&v42->f0x4_32 = *(uint128_t *)local_78;
                    if (*(float_u *)v54 > v42->f0x4_f32) {
                        v88 = v42->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)&v42->f0x4_32;
                        v42->f0x10_32 = *(uint32_u *)(v53 + 16);
                        *(uint128_u *)v42 = *(uint128_u *)v53;
                        *(uint32_u *)v53 = v88;
                        *(uint128_u *)v54 = *(uint128_t *)local_78;
                        v48 = v42;
                    } else {
                        v48 = v42;
                    }
                } else {
                    v48 = v42;
                }
            }
            while ((uint64_t)v48 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v48 - 16), v48->f0x4_f32)) break;
                v48 = (void *)v48 - 20;
            }
            v89 = (void *)v42 + 20;
            while ((uint64_t)v89 < (uint64_t)a2) {
                if (f32_lessgreater(v89->f0x4_f32, v48->f0x4_f32)) break;
                v89 = (void *)v89 + 20;
            }
            v90 = v89;
            v91 = v48;
            for (;;) {
                if ((uint64_t)v89 < (uint64_t)a2) {
                    v92 = v48->f0x4_f32;
                    v93 = v89->f0x4_f32;
                    if (!(v93 > v92)) {
                        if (v92 > v93) goto L_b22;
                        if (v89 != v90) {
                            v94 = v90->f0x0_32;
                            *(uint128_t *)local_78 = *(uint128_u *)&v90->f0x4_32;
                            v90->f0x10_32 = v89->f0x10_32;
                            *(uint128_u *)v90 = *(uint128_u *)v89;
                            v89->f0x0_32 = v94;
                            *(uint128_u *)&v89->f0x4_32 = *(uint128_t *)local_78;
                        }
                        v90 = (void *)v90 + 20;
                    }
                    v89 = (void *)v89 + 20;
                    continue;
                }
            L_b22:
                if ((uint64_t)v91 <= (uint64_t)a1) {
                    v95 = v91;
                } else {
                    do {
                        v96 = v48->f0x4_f32;
                        v95 = (void *)v91 - 20;
                        v97 = (void *)v91 - 16;
                        v98 = *(float_u *)v97;
                        if (!(v96 > v98)) {
                            if (v98 > v96) {
                                v95 = v91;
                                goto L_b29;
                            }
                            v99 = (void *)v48 - 20;
                            if (v91 == v48) {
                                v48 = v99;
                            } else {
                                v100 = v99->f0x0_32;
                                *(uint128_t *)local_78 = *(uint128_u *)((void *)v48 - 16);
                                *(uint32_u *)((void *)v48 - 4) = *(uint32_u *)((void *)v91 - 4);
                                *(uint128_u *)v99 = *(uint128_u *)v95;
                                v95->f0x0_32 = v100;
                                *(uint128_u *)v97 = *(uint128_t *)local_78;
                                v48 = v99;
                            }
                        }
                        v91 = v95;
                    } while ((uint64_t)v91 > (uint64_t)a1);
                }
            L_b29:
                if ((void *)v89 == a2 && (void *)v95 == a1) break;
                if ((void *)v95 == a1) {
                    if (v90 != v89) {
                        v101 = v48->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)&v48->f0x4_32;
                        v48->f0x10_32 = v90->f0x10_32;
                        *(uint128_u *)v48 = *(uint128_u *)v90;
                        v90->f0x0_32 = v101;
                        *(uint128_u *)&v90->f0x4_32 = *(uint128_t *)local_78;
                    }
                    v102 = v48->f0x0_32;
                    *(uint128_t *)local_78 = *(uint128_u *)&v48->f0x4_32;
                    v48->f0x10_32 = v89->f0x10_32;
                    *(uint128_u *)v48 = *(uint128_u *)v89;
                    v89->f0x0_32 = v102;
                    *(uint128_u *)&v89->f0x4_32 = *(uint128_t *)local_78;
                    v89 = (void *)v89 + 20;
                    v48 = (void *)v48 + 20;
                    v90 = (void *)v90 + 20;
                    v91 = v95;
                } else {
                    v91 = (void *)v95 - 20;
                    if ((void *)v89 == a2) {
                        v103 = (void *)v48 - 20;
                        if (v95 != v48) {
                            v104 = v91->f0x0_32;
                            *(uint128_t *)local_78 = *(uint128_u *)((void *)v95 - 16);
                            *(uint32_u *)((void *)v95 - 4) = *(uint32_u *)((void *)v48 - 4);
                            *(uint128_u *)v91 = *(uint128_u *)v103;
                            v103->f0x0_32 = v104;
                            *(uint128_u *)((void *)v48 - 16) = *(uint128_t *)local_78;
                        }
                        v105 = v103->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)((void *)v48 - 16);
                        *(uint32_u *)((void *)v48 - 4) = *(uint32_u *)((void *)v90 - 4);
                        v106 = (void *)v90 - 20;
                        *(uint128_u *)v103 = *(uint128_u *)v106;
                        v106->f0x0_32 = v105;
                        *(uint128_u *)((void *)v90 - 16) = *(uint128_t *)local_78;
                        v48 = v103;
                        v90 = v106;
                    } else {
                        v107 = v89->f0x0_32;
                        *(uint128_t *)local_78 = *(uint128_u *)&v89->f0x4_32;
                        v89->f0x10_32 = *(uint32_u *)((void *)v95 - 4);
                        *(uint128_u *)v89 = *(uint128_u *)v91;
                        v91->f0x0_32 = v107;
                        *(uint128_u *)((void *)v95 - 16) = *(uint128_t *)local_78;
                        v89 = (void *)v89 + 20;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v48 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v90)) {
                sub_1454de270(a1, v48, a3);
                v2 = a2;
                a1 = v90;
            } else {
                sub_1454de270(v90, a2, a3);
                v2 = v48;
                a2 = v48;
                v90 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 660) {
                a1 = v90;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x14_32 == a2) {
        return;
    }
    v108 = a1;
    v109 = (void *)a1 + 20;
    v110 = 0;
    for (;;) {
        v111 = v108->f0x14_32;
        v112 = v108->f0x18_f32;
        *(uint32_u *)&local_78[8] = v108->f0x24_32;
        *(uint64_u *)local_78 = v108->f0x1c_64;
        if (a1->f0x4_f32 > v112) {
            memmove((void *)a1 + 20, a1, v110 * 20 + 20);
            a1->f0x0_32 = v111;
            v113 = a1;
        } else {
            if (!(*(float_u *)((void *)v109 - 16) > v112)) {
                v113 = v109;
            } else {
                v114 = v109;
                for (;;) {
                    v114->f0x10_32 = *(uint32_u *)((void *)v114 - 4);
                    v113 = (void *)v114 - 20;
                    *(uint128_u *)v114 = *(uint128_u *)v113;
                    if (*(float_u *)((void *)v114 - 36) > v112) {
                        v114 = v113;
                    } else {
                        break;
                    }
                }
            }
            v113->f0x0_32 = v111;
        }
        v113->f0x4_f32 = v112;
        v113->f0x8_64 = *(uint64_u *)local_78;
        v113->f0x10_32 = *(uint32_u *)&local_78[8];
        if ((void *)&v109->f0x14_32 != a2) {
            v108 = v109;
            v109 = (void *)v109 + 20;
            v110 = v110 + 1;
        } else {
            break;
        }
    }
    return;
}
