#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f45470.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140301860.h"
#include "unsorted/14036a660.h"

void sub_142f45470(struct s_142f45470_0 *a1, struct s_142f45470_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v9, v13, v14, v19, v27, v29, v42, v43, v48, v49, v56, v92;
    struct s_142f45470_1 *v2, *v18, *v34, *v39, *v74, *v78, *v81, *v85;
    int64_t v3, v5, v11, v12, v15, v22, v23, v24, v25, v26, v28, v30, v35;
    void *v7, *v16, *v17, *v31, *v32, *v33, *v44, *v45, *v53, *v54, *v59, *v60, *v61, *v63;
    float v8, v20, v36, v37, v46, v52, v62, v67, v68, v75, v76, v79, v80, v91;
    uint32_t v10, v21, v93;
    uint128_t v38, v40, v41, v47, v50, v51, v55, v57, v58, v64, v65, v66, v69, v70, v71, v77, v82, v83,
        v84, v86, v87, v88;
    struct s_142f45470_0 *v72, *v73, *v89, *v90, *v94, *v95;
    uint128_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    v8 = *(float_u *)(v7 + 8);
                    v9 = *(uint64_u *)v7;
                    v10 = *(uint32_u *)(v7 + 12);
                    if (v3 > v5) {
                        v11 = v6;
                    } else {
                        v12 = v6;
                        do {
                            v13 = v12 << 1;
                            v11 = v13 + 1;
                            v14 = v13 + 2;
                            if (!(*(float_u *)((void *)a1 + (v11 << 4) + 8) >= *(float_u *)((void *)a1 + (v14 << 4) + 8))) {
                                v11 = v14;
                            }
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)((void *)a1 + (v11 << 4));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v11 == v5) {
                        *(uint128_u *)((void *)a1 + (v5 << 4)) = *(uint128_u *)((void *)a1 + (v4 << 4));
                        v11 = v4;
                    }
                    if (v11 >= v3) {
                        for (;;) {
                            v15 = (v11 - 1) >> 1;
                            v16 = (void *)a1 + (v15 << 4);
                            if (!(v8 >= *(float_u *)(v16 + 8))) break;
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)v16;
                            if (v15 < v3) {
                                v11 = v15;
                                break;
                            }
                            v11 = v15;
                        }
                    }
                    v17 = (void *)a1 + (v11 << 4);
                    *(uint64_u *)v17 = v9;
                    *(float_u *)(v17 + 8) = v8;
                    *(uint32_u *)(v17 + 12) = v10;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v18 = (void *)a2 - 16;
                    v19 = *(uint64_u *)v18;
                    v20 = *(float_u *)((void *)a2 - 8);
                    v21 = *(uint32_u *)((void *)a2 - 4);
                    *(uint128_u *)v18 = *(uint128_u *)a1;
                    v22 = (uint64_t)v18 - (uint64_t)a1;
                    v23 = (v22 >> 4) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v25 = v27 + 1;
                            v28 = v27 + 2;
                            if (!(*(float_u *)((void *)a1 + (v25 << 4) + 8) >= *(float_u *)((void *)a1 + (v28 << 4) + 8))) {
                                v25 = v28;
                            }
                            *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)((void *)a1 + (v25 << 4));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                        *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b106;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = (void *)a1 + (v30 << 4);
                        if (!(v20 >= *(float_u *)(v31 + 8))) break;
                        *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)v31;
                        if (v29 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b106:
                    v32 = (void *)a1 + (v25 << 4);
                    *(uint64_u *)v32 = v19;
                    *(float_u *)(v32 + 8) = v20;
                    *(uint32_u *)(v32 + 12) = v21;
                    if (v22 <= 16) {
                        return;
                    }
                    a2 = v18;
                }
            }
            v33 = (void *)a2 - 16;
            v34 = (void *)a1 + (v3 << 4);
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 4;
            if (v35 < 41) {
                v36 = v34->f0x8_f32;
                if (!(a1->f0x8_f32 >= v36)) {
                    v37 = v36;
                } else {
                    v38 = *(uint128_u *)v34;
                    local_78 = v38;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v38;
                    v37 = v34->f0x8_f32;
                }
                if (!(v37 >= *(float_u *)((void *)a2 - 8))) {
                    v39 = v34;
                } else {
                    v40 = *(uint128_u *)v33;
                    local_78 = v40;
                    *(uint128_u *)v33 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = v40;
                    if (!(a1->f0x8_f32 >= v34->f0x8_f32)) {
                        v39 = v34;
                    } else {
                        v41 = *(uint128_u *)v34;
                        local_78 = v41;
                        *(uint128_u *)v34 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v41;
                        v39 = v34;
                    }
                }
            } else {
                v42 = (uint64_t)(v35 + 1) >> 3;
                v43 = v42 << 4;
                v44 = (void *)a1 + v43;
                v45 = v44 + 8;
                v46 = *(float_u *)v45;
                if (a1->f0x8_f32 >= v46) {
                    v47 = *(uint128_u *)v44;
                    local_78 = v47;
                    *(uint128_u *)v44 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v47;
                    v46 = *(float_u *)v45;
                }
                v48 = v42 << 5;
                v49 = v48 + (uint64_t)a1;
                if (v46 >= *(float_u *)(v49 + 8)) {
                    v50 = *(uint128_u *)v49;
                    local_78 = v50;
                    *(uint128_u *)v49 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v50;
                    if (a1->f0x8_f32 >= *(float_u *)v45) {
                        v51 = *(uint128_u *)v44;
                        local_78 = v51;
                        *(uint128_u *)v44 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v51;
                    }
                }
                v52 = v34->f0x8_f32;
                v53 = (void *)v34 - v43;
                v54 = v53 + 8;
                if (*(float_u *)v54 >= v52) {
                    v55 = *(uint128_u *)v34;
                    local_78 = v55;
                    *(uint128_u *)v34 = *(uint128_u *)v53;
                    *(uint128_u *)v53 = v55;
                    v52 = v34->f0x8_f32;
                }
                v56 = v43 + (uint64_t)v34;
                if (v52 >= *(float_u *)(v56 + 8)) {
                    v57 = *(uint128_u *)v56;
                    local_78 = v57;
                    *(uint128_u *)v56 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = v57;
                    if (*(float_u *)v54 >= v34->f0x8_f32) {
                        v58 = *(uint128_u *)v34;
                        local_78 = v58;
                        *(uint128_u *)v34 = *(uint128_u *)v53;
                        *(uint128_u *)v53 = v58;
                    }
                }
                v59 = v33 - v48;
                v60 = v33 + (-v42 << 4);
                v61 = v60 + 8;
                v62 = *(float_u *)v61;
                v63 = v59 + 8;
                if (*(float_u *)v63 >= v62) {
                    v64 = *(uint128_u *)v60;
                    local_78 = v64;
                    *(uint128_u *)v60 = *(uint128_u *)v59;
                    *(uint128_u *)v59 = v64;
                    v62 = *(float_u *)v61;
                }
                if (v62 >= *(float_u *)((void *)a2 - 8)) {
                    v65 = *(uint128_u *)v33;
                    local_78 = v65;
                    *(uint128_u *)v33 = *(uint128_u *)v60;
                    *(uint128_u *)v60 = v65;
                    if (*(float_u *)v63 >= *(float_u *)v61) {
                        v66 = *(uint128_u *)v60;
                        local_78 = v66;
                        *(uint128_u *)v60 = *(uint128_u *)v59;
                        *(uint128_u *)v59 = v66;
                    }
                }
                v67 = v34->f0x8_f32;
                if (!(*(float_u *)v45 >= v67)) {
                    v68 = v67;
                } else {
                    v69 = *(uint128_u *)v34;
                    local_78 = v69;
                    *(uint128_u *)v34 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v69;
                    v68 = v34->f0x8_f32;
                }
                if (!(v68 >= *(float_u *)v61)) {
                    v39 = v34;
                } else {
                    v70 = *(uint128_u *)v60;
                    local_78 = v70;
                    *(uint128_u *)v60 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = v70;
                    if (!(*(float_u *)v45 >= v34->f0x8_f32)) {
                        v39 = v34;
                    } else {
                        v71 = *(uint128_u *)v34;
                        local_78 = v71;
                        *(uint128_u *)v34 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = v71;
                        v39 = v34;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                if (!f32_unordered(*(float_u *)((void *)v39 - 8), v39->f0x8_f32)) break;
                v39 = (void *)v39 - 16;
            }
            v72 = (void *)v34 + 16;
            while ((uint64_t)v72 < (uint64_t)a2) {
                if (!f32_unordered(v72->f0x8_f32, v39->f0x8_f32)) break;
                v72 = (void *)v72 + 16;
            }
            v73 = v72;
            v74 = v39;
            for (;;) {
                if ((uint64_t)v72 < (uint64_t)a2) {
                    v75 = v39->f0x8_f32;
                    v76 = v72->f0x8_f32;
                    if (!(v76 >= v75)) {
                        if (v75 >= v76) goto L_b42;
                        if (v72 != v73) {
                            v77 = *(uint128_u *)v73;
                            local_78 = v77;
                            *(uint128_u *)v73 = *(uint128_u *)v72;
                            *(uint128_u *)v72 = v77;
                        }
                        v73 = (void *)v73 + 16;
                    }
                    v72 = (void *)v72 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v74 <= (uint64_t)a1) {
                    v78 = v74;
                } else {
                    do {
                        v79 = v39->f0x8_f32;
                        v78 = (void *)v74 - 16;
                        v80 = *(float_u *)((void *)v74 - 8);
                        if (!(v79 >= v80)) {
                            if (v80 >= v79) {
                                v78 = v74;
                                goto L_b52;
                            }
                            v81 = (void *)v39 - 16;
                            if (v74 == v39) {
                                v39 = v81;
                            } else {
                                v82 = *(uint128_u *)v81;
                                local_78 = v82;
                                *(uint128_u *)v81 = *(uint128_u *)v78;
                                *(uint128_u *)v78 = v82;
                                v39 = v81;
                            }
                        }
                        v74 = v78;
                    } while ((uint64_t)v74 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v72 == a2 && (void *)v78 == a1) break;
                if ((void *)v78 == a1) {
                    if (v73 != v72) {
                        v83 = *(uint128_u *)v39;
                        *(uint128_u *)v39 = *(uint128_u *)v73;
                        *(uint128_u *)v73 = v83;
                    }
                    v84 = *(uint128_u *)v39;
                    local_78 = v84;
                    *(uint128_u *)v39 = *(uint128_u *)v72;
                    *(uint128_u *)v72 = v84;
                    v72 = (void *)v72 + 16;
                    v39 = (void *)v39 + 16;
                    v73 = (void *)v73 + 16;
                    v74 = v78;
                } else {
                    v74 = (void *)v78 - 16;
                    if ((void *)v72 == a2) {
                        v85 = (void *)v39 - 16;
                        if (v78 != v39) {
                            v86 = *(uint128_u *)v74;
                            *(uint128_u *)v74 = *(uint128_u *)v85;
                            *(uint128_u *)v85 = v86;
                        }
                        v87 = *(uint128_u *)v85;
                        local_78 = v87;
                        v73 = (void *)v73 - 16;
                        *(uint128_u *)v85 = *(uint128_u *)v73;
                        *(uint128_u *)v73 = v87;
                        v39 = v85;
                    } else {
                        v88 = *(uint128_u *)v72;
                        local_78 = v88;
                        *(uint128_u *)v72 = *(uint128_u *)v74;
                        *(uint128_u *)v74 = v88;
                        v72 = (void *)v72 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v73)) {
                sub_142f45470(v73, a2, a3);
                v2 = v39;
                a2 = v39;
                v73 = a1;
            } else {
                sub_142f45470(a1, v39, a3);
                v2 = a2;
                a1 = v73;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v73;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v89 = a1;
    v90 = (void *)a1 + 16;
    for (;;) {
        v91 = v89->f0x18_f32;
        v92 = v89->f0x10_64;
        v93 = v89->f0x1c_32;
        if (a1->f0x8_f32 >= v91) {
            sub_140301860(a1, v90, (void *)v89 + 32);
            a1->f0x0_64 = v92;
            v94 = a1;
        } else {
            if (!(*(float_u *)((void *)v90 - 8) >= v91)) {
                v94 = v90;
            } else {
                v95 = v90;
                for (;;) {
                    v94 = (void *)v95 - 16;
                    *(uint128_u *)v95 = *(uint128_u *)v94;
                    if (*(float_u *)((void *)v95 - 24) >= v91) {
                        v95 = v94;
                    } else {
                        break;
                    }
                }
            }
            v94->f0x0_64 = v92;
        }
        v94->f0x8_f32 = v91;
        v94->f0xc_32 = v93;
        if ((void *)&v90->f0x10_64 != a2) {
            v89 = v90;
            v90 = (void *)v90 + 16;
        } else {
            break;
        }
    }
    return;
}
