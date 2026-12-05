#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f3060.h"
#include "unsorted/140301860.h"
#include "unsorted/1451b7f50.h"

void sub_1418f3060(struct s_1418f3060_0 *a1, struct s_1418f3060_0 *a2, uint64_t a3)
{
    uint64_t v1, v5, v14, v15, v22, v23, v30, v68, v71, v77, v78, v92, v96, v105;
    struct s_1418f3060_0 *v2, *v6, *v11, *v43, *v48, *v53, *v54, *v62, *v65, *v67, *v84, *v100, *v101,
        *v104, *v106;
    void *v3, *v16, *v18, *v26, *v27, *v31, *v32, *v34, *v36, *v72, *v79, *v80, *v82, *v83, *v94, *v95,
        *v98, *v99;
    int64_t v4, v69, v70, v75, v76, v81, v87, v88, v89, v90, v91, v93, v97;
    uint32_t v7, v8, v9, v10, v12, v13, v17, v19, v20, v21, v24, v25, v28, v29, v33, v35, v37, v38, v39,
        v40, v41, v42, v44, v45, v46, v47, v49, v50, v51, v52, v55, v56, v57, v58, v60, v61, v63, v64,
        v73, v74, v85, v86, v102, v103;
    v256_t v59, v66;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_90 = (uint64_t)a1;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 32;
                local_50 = (uint64_t)v2;
                local_48 = a3;
                local_80 = (uint64_t)a2;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5;
                v6 = (void *)a1 + v5;
                if (v4 < 41) {
                    v7 = v6->f0x0_32;
                    v8 = v6->f0x4_32;
                    if ((uint8_t)sub_1451b83f0(v7, v8, a1->f0x0_32, a1->f0x4_32) != 0) {
                        *(v256_u *)local_78 = *(v256_u *)v6;
                        *(v256_u *)v6 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        v9 = v6->f0x0_32;
                        v10 = v6->f0x4_32;
                    } else {
                        v9 = v7;
                        v10 = v8;
                    }
                    if ((uint8_t)sub_1451b83f0(*(uint32_u *)v3, *(uint32_u *)((void *)a2 - 28), v9, v10) == 0) {
                        v11 = v6;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v6;
                        *(v256_u *)v6 = *(v256_u *)local_78;
                        if ((uint8_t)sub_1451b83f0(v6->f0x0_32, v6->f0x4_32, a1->f0x0_32, a1->f0x4_32) == 0) {
                            v11 = v6;
                        } else {
                            *(v256_u *)local_78 = *(v256_u *)v6;
                            *(v256_u *)v6 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_78;
                            v11 = v6;
                        }
                    }
                } else {
                    v12 = a1->f0x0_32;
                    v13 = a1->f0x4_32;
                    local_58 = v5;
                    v14 = (uint64_t)(v4 + 1) >> 3;
                    v15 = v14 << 5;
                    v16 = (void *)a1 + v15;
                    v17 = *(uint32_u *)v16;
                    v18 = v16 + 4;
                    v19 = *(uint32_u *)v18;
                    if ((uint8_t)sub_1451b83f0(v17, v19, v12, v13) == 0) {
                        v20 = v17;
                        v21 = v19;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v16;
                        *(v256_u *)v16 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        v20 = *(uint32_u *)v16;
                        v21 = *(uint32_u *)v18;
                    }
                    v22 = v14 << 6;
                    v23 = v22 + (uint64_t)a1;
                    if ((uint8_t)sub_1451b83f0(*(uint32_u *)v23, *(uint32_u *)(v23 + 4), v20, v21) != 0) {
                        *(v256_u *)local_78 = *(v256_u *)v23;
                        *(v256_u *)v23 = *(v256_u *)v16;
                        *(v256_u *)v16 = *(v256_u *)local_78;
                        if ((uint8_t)sub_1451b83f0(*(uint32_u *)v16, *(uint32_u *)v18, a1->f0x0_32, a1->f0x4_32) != 0) {
                            *(v256_u *)local_78 = *(v256_u *)v16;
                            *(v256_u *)v16 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_78;
                        }
                    }
                    v24 = v6->f0x0_32;
                    v25 = v6->f0x4_32;
                    v26 = (void *)v6 - v15;
                    v27 = v26 + 4;
                    if ((uint8_t)sub_1451b83f0(v24, v25, *(uint32_u *)v26, *(uint32_u *)v27) == 0) {
                        v28 = v24;
                        v29 = v25;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v6;
                        *(v256_u *)v6 = *(v256_u *)v26;
                        *(v256_u *)v26 = *(v256_u *)local_78;
                        v28 = v6->f0x0_32;
                        v29 = v6->f0x4_32;
                    }
                    v30 = v15 + (uint64_t)v6;
                    if ((uint8_t)sub_1451b83f0(*(uint32_u *)v30, *(uint32_u *)(v30 + 4), v28, v29) != 0) {
                        *(v256_u *)local_78 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)v6;
                        *(v256_u *)v6 = *(v256_u *)local_78;
                        if ((uint8_t)sub_1451b83f0(v6->f0x0_32, v6->f0x4_32, *(uint32_u *)v26, *(uint32_u *)v27) != 0) {
                            *(v256_u *)local_78 = *(v256_u *)v6;
                            *(v256_u *)v6 = *(v256_u *)v26;
                            *(v256_u *)v26 = *(v256_u *)local_78;
                        }
                    }
                    v31 = v3 - v22;
                    v32 = v3 + (-v14 << 5);
                    v33 = *(uint32_u *)v32;
                    v34 = v32 + 4;
                    v35 = *(uint32_u *)v34;
                    v36 = v31 + 4;
                    if ((uint8_t)sub_1451b83f0(v33, v35, *(uint32_u *)v31, *(uint32_u *)v36) == 0) {
                        v37 = v33;
                        v38 = v35;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)v31;
                        *(v256_u *)v31 = *(v256_u *)local_78;
                        v37 = *(uint32_u *)v32;
                        v38 = *(uint32_u *)v34;
                    }
                    if ((uint8_t)sub_1451b83f0(*(uint32_u *)v3, *(uint32_u *)((void *)a2 - 28), v37, v38) != 0) {
                        *(v256_u *)local_78 = *(v256_u *)v3;
                        *(v256_u *)v3 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)local_78;
                        if ((uint8_t)sub_1451b83f0(*(uint32_u *)v32, *(uint32_u *)v34, *(uint32_u *)v31, *(uint32_u *)v36) != 0) {
                            *(v256_u *)local_78 = *(v256_u *)v32;
                            *(v256_u *)v32 = *(v256_u *)v31;
                            *(v256_u *)v31 = *(v256_u *)local_78;
                        }
                    }
                    v39 = v6->f0x0_32;
                    v40 = v6->f0x4_32;
                    if ((uint8_t)sub_1451b83f0(v39, v40, *(uint32_u *)v16, *(uint32_u *)v18) == 0) {
                        v41 = v39;
                        v42 = v40;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v6;
                        *(v256_u *)v6 = *(v256_u *)v16;
                        *(v256_u *)v16 = *(v256_u *)local_78;
                        v41 = v6->f0x0_32;
                        v42 = v6->f0x4_32;
                    }
                    if ((uint8_t)sub_1451b83f0(*(uint32_u *)v32, *(uint32_u *)v34, v41, v42) == 0) {
                        v11 = v6;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)v6;
                        *(v256_u *)v6 = *(v256_u *)local_78;
                        if ((uint8_t)sub_1451b83f0(v6->f0x0_32, v6->f0x4_32, *(uint32_u *)v16, *(uint32_u *)v18) == 0) {
                            v11 = v6;
                        } else {
                            *(v256_u *)local_78 = *(v256_u *)v6;
                            *(v256_u *)v6 = *(v256_u *)v16;
                            *(v256_u *)v16 = *(v256_u *)local_78;
                            v11 = v6;
                        }
                    }
                }
                while ((uint64_t)v11 > (uint64_t)a1) {
                    v43 = (void *)v11 - 32;
                    v44 = v43->f0x0_32;
                    v45 = *(uint32_u *)((void *)v11 - 28);
                    v46 = v11->f0x0_32;
                    v47 = v11->f0x4_32;
                    if ((uint8_t)sub_1451b83f0(v44, v45, v46, v47) != 0) break;
                    if ((uint8_t)sub_1451b83f0(v46, v47, v44, v45) != 0) break;
                    v11 = v43;
                }
                v48 = (void *)v6 + 32;
                while ((uint64_t)v48 < (uint64_t)a2) {
                    v49 = v48->f0x0_32;
                    v50 = v48->f0x4_32;
                    v51 = v11->f0x0_32;
                    v52 = v11->f0x4_32;
                    if ((uint8_t)sub_1451b83f0(v49, v50, v51, v52) != 0) break;
                    if ((uint8_t)sub_1451b83f0(v51, v52, v49, v50) != 0) break;
                    v48 = (void *)v48 + 32;
                }
                local_88 = (uint64_t)v48;
                v53 = v11;
                v54 = v48;
                for (;;) {
                    if ((uint64_t)v48 < (uint64_t)a2) {
                        v55 = v11->f0x0_32;
                        v56 = v11->f0x4_32;
                        v57 = v48->f0x0_32;
                        v58 = v48->f0x4_32;
                        if ((uint8_t)sub_1451b83f0(v55, v56, v57, v58) == 0) {
                            if ((uint8_t)sub_1451b83f0(v57, v58, v55, v56) != 0) goto L_b35;
                            if (v48 == v54) {
                                local_88 = (uint64_t)&v54->f0x20_32;
                                v54 = (void *)v54 + 32;
                            } else {
                                *(v256_u *)local_78 = *(v256_u *)v54;
                                *(v256_u *)v54 = *(v256_u *)v48;
                                v59 = *(v256_u *)local_78;
                                local_88 = (uint64_t)&v54->f0x20_32;
                                *(v256_u *)v48 = v59;
                                v54 = (void *)v54 + 32;
                            }
                        }
                        v48 = (void *)v48 + 32;
                        continue;
                    }
                L_b35:
                    if ((uint64_t)v53 > (uint64_t)a1) {
                        for (;;) {
                            v60 = v11->f0x0_32;
                            v61 = v11->f0x4_32;
                            v62 = (void *)v53 - 32;
                            v63 = v62->f0x0_32;
                            v64 = *(uint32_u *)((void *)v53 - 28);
                            if ((uint8_t)sub_1451b83f0(v63, v64, v60, v61) == 0) {
                                if ((uint8_t)sub_1451b83f0(v60, v61, v63, v64) != 0) break;
                                v65 = (void *)v11 - 32;
                                if (v53 == v11) {
                                    v11 = v65;
                                } else {
                                    *(v256_u *)local_78 = *(v256_u *)v65;
                                    *(v256_u *)v65 = *(v256_u *)v62;
                                    *(v256_u *)v62 = *(v256_u *)local_78;
                                    v11 = v65;
                                }
                            }
                            if ((uint64_t)v62 <= (uint64_t)a1) goto L_b44;
                            v53 = v62;
                        }
                    }
                    v62 = v53;
                L_b44:
                    if (v48 == a2 && v62 == a1) break;
                    if (v62 == a1) {
                        if (v54 != v48) {
                            *(v256_u *)local_78 = *(v256_u *)v11;
                            *(v256_u *)v11 = *(v256_u *)v54;
                            *(v256_u *)v54 = *(v256_u *)local_78;
                        }
                        v66 = *(v256_u *)v11;
                        local_88 = (uint64_t)&v54->f0x20_32;
                        *(v256_u *)local_78 = v66;
                        *(v256_u *)v11 = *(v256_u *)v48;
                        *(v256_u *)v48 = *(v256_u *)local_78;
                        v48 = (void *)v48 + 32;
                        v11 = (void *)v11 + 32;
                        v53 = a1;
                        v54 = (void *)v54 + 32;
                    } else {
                        v53 = (void *)v62 - 32;
                        if (v48 == a2) {
                            v67 = (void *)v11 - 32;
                            if (v62 != v11) {
                                *(v256_u *)local_78 = *(v256_u *)v53;
                                *(v256_u *)v53 = *(v256_u *)v67;
                                *(v256_u *)v67 = *(v256_u *)local_78;
                            }
                            *(v256_u *)local_78 = *(v256_u *)v67;
                            v54 = (void *)v54 - 32;
                            *(v256_u *)v67 = *(v256_u *)v54;
                            *(v256_u *)v54 = *(v256_u *)local_78;
                            local_88 = (uint64_t)v54;
                            v11 = v67;
                        } else {
                            *(v256_u *)local_78 = *(v256_u *)v48;
                            *(v256_u *)v48 = *(v256_u *)v53;
                            *(v256_u *)v53 = *(v256_u *)local_78;
                            v48 = (void *)v48 + 32;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v11 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v54)) {
                    sub_1418f3060(v54, a2, a3);
                    v2 = v11;
                    a2 = v11;
                } else {
                    sub_1418f3060(a1, v11, a3);
                    v2 = a2;
                    a1 = v54;
                }
                local_90 = (uint64_t)a1;
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b65;
            } while (a3 != 0);
        }
        v68 = (v1 >> 5) - 1;
        v69 = v68 >> 1;
        v70 = v1 >> 6;
        for (;;) {
            v71 = v70 - 1;
            v72 = (void *)a1 + (v71 << 5);
            v73 = *(uint32_u *)v72;
            v74 = *(uint32_u *)(v72 + 4);
            *(uint64_u *)&local_78[16] = *(uint64_u *)(v72 + 24);
            *(uint128_t *)local_78 = *(uint128_u *)(v72 + 8);
            if (v70 > v69) {
                v75 = v71;
            } else {
                v76 = v71;
                do {
                    v77 = v76 << 1;
                    v78 = v77 + 2;
                    v75 = v77 + 1;
                    v79 = (void *)a1 + (v78 << 5);
                    v80 = (void *)a1 + (v75 << 5);
                    if ((uint8_t)sub_1451b83f0(*(uint32_u *)v79, *(uint32_u *)(v79 + 4), *(uint32_u *)v80, *(uint32_u *)(v80 + 4)) == 0) {
                        v75 = v78;
                    }
                    *(v256_u *)((void *)a1 + (v76 << 5)) = *(v256_u *)((void *)a1 + (v75 << 5));
                    v76 = v75;
                } while (v76 < v69);
            }
            if (((uint8_t)v1 & 0x20) == 0 && v75 == v69) {
                *(v256_u *)((void *)a1 + (v69 << 5)) = *(v256_u *)((void *)a1 + (v68 << 5));
                v75 = v68;
            }
            if (v75 >= v70) {
                for (;;) {
                    v81 = (v75 - 1) >> 1;
                    v82 = (void *)a1 + (v81 << 5);
                    if ((uint8_t)sub_1451b83f0(*(uint32_u *)v82, *(uint32_u *)(v82 + 4), v73, v74) == 0) break;
                    *(v256_u *)((void *)a1 + (v75 << 5)) = *(v256_u *)v82;
                    if (v81 < v70) {
                        v75 = v81;
                        goto continue_b92;
                    }
                    v75 = v81;
                }
            }
        continue_b92:
            v83 = (void *)a1 + (v75 << 5);
            *(uint32_u *)v83 = v73;
            *(uint32_u *)(v83 + 4) = v74;
            *(uint128_u *)(v83 + 8) = *(uint128_t *)local_78;
            *(uint64_u *)(v83 + 24) = *(uint64_u *)&local_78[16];
            if (v70 > 1) {
                v70 = v71;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
            return;
        }
        do {
            v84 = (void *)a2 - 32;
            v85 = v84->f0x0_32;
            v86 = *(uint32_u *)((void *)a2 - 28);
            v87 = (uint64_t)v84 - (uint64_t)a1;
            *(uint64_u *)&local_78[16] = *(uint64_u *)((void *)a2 - 8);
            v88 = (v87 >> 5) - 1;
            v89 = v88 >> 1;
            *(uint128_t *)local_78 = *(uint128_u *)((void *)a2 - 24);
            *(v256_u *)v84 = *(v256_u *)a1;
            if (v89 < 1) {
                v90 = 0;
            } else {
                v91 = 0;
                do {
                    v92 = v91 << 1;
                    v93 = v92 + 2;
                    v90 = v92 + 1;
                    v94 = (void *)a1 + (v93 << 5);
                    v95 = (void *)a1 + (v90 << 5);
                    if ((uint8_t)sub_1451b83f0(*(uint32_u *)v94, *(uint32_u *)(v94 + 4), *(uint32_u *)v95, *(uint32_u *)(v95 + 4)) == 0) {
                        v90 = v93;
                    }
                    *(v256_u *)((void *)a1 + (v91 << 5)) = *(v256_u *)((void *)a1 + (v90 << 5));
                    v91 = v90;
                } while (v91 < v89);
            }
            if (((uint8_t)v87 & 0x20) == 0 && v90 == v89) {
                *(v256_u *)((void *)a1 + (v89 << 5)) = *(v256_u *)((void *)a1 + (v88 << 5));
                v90 = v88;
            }
            if (v90 < 1) goto continue_b109;
            for (;;) {
                v96 = v90 - 1;
                v97 = v96 >> 1;
                v98 = (void *)a1 + (v97 << 5);
                if ((uint8_t)sub_1451b83f0(*(uint32_u *)v98, *(uint32_u *)(v98 + 4), v85, v86) == 0) break;
                *(v256_u *)((void *)a1 + (v90 << 5)) = *(v256_u *)v98;
                if (v96 <= 1) {
                    v90 = 0;
                    break;
                }
                v90 = v97;
            }
        continue_b109:
            v99 = (void *)a1 + (v90 << 5);
            *(uint32_u *)v99 = v85;
            *(uint32_u *)(v99 + 4) = v86;
            *(uint128_u *)(v99 + 8) = *(uint128_t *)local_78;
            *(uint64_u *)(v99 + 24) = *(uint64_u *)&local_78[16];
            a2 = v84;
        } while (v87 > 32);
        return;
    }
L_b65:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x20_32 == a2) {
        return;
    }
    v100 = a1;
    v101 = (void *)a1 + 32;
    for (;;) {
        v102 = v101->f0x4_32;
        v103 = v100->f0x20_32;
        *(uint64_u *)&local_78[16] = v101->f0x18_64;
        *(uint128_t *)local_78 = *(uint128_u *)((void *)v101 + 8);
        if ((uint8_t)sub_1451b83f0(v103, v102, a1->f0x0_32, a1->f0x4_32) != 0) {
            sub_140301860(a1, v101, (void *)v100 + 64);
            v104 = a1;
        } else {
            v105 = sub_1451b83f0(v103, v102, *(uint32_u *)((void *)v101 - 32), *(uint32_u *)((void *)v101 - 28));
            v106 = v101;
            v104 = v101;
            while ((uint8_t)v105 != 0) {
                v104 = (void *)v106 - 32;
                *(v256_u *)v106 = *(v256_u *)v104;
                v105 = sub_1451b83f0(v103, v102, *(uint32_u *)((void *)v106 - 64), *(uint32_u *)((void *)v106 - 60));
                v106 = v104;
            }
        }
        v104->f0x0_32 = v103;
        v104->f0x4_32 = v102;
        *(uint128_u *)((void *)v104 + 8) = *(uint128_t *)local_78;
        v104->f0x18_64 = *(uint64_u *)&local_78[16];
        if ((void *)&v101->f0x20_32 == a2) {
            return;
        }
        v100 = v101;
        v101 = (void *)v101 + 32;
    }
}
