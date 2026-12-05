#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e102b0.h"
#include "unsorted/140032130.h"
#include "unsorted/140301860.h"

void sub_141e102b0(struct s_141e102b0_0 *a1, struct s_141e102b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v10, v11, v12, v13, v18, v25, v27, v34, v35, v40, v41, v46, v72;
    struct s_141e102b0_1 *v2, *v17, *v32, *v55, *v60, *v65, *v66, *v67, *v68;
    int64_t v3, v14, v20, v21, v22, v23, v24, v26, v28, v33;
    void *v7, *v15, *v16, *v29, *v30, *v31, *v36, *v37, *v43, *v44, *v47, *v48, *v50, *v51;
    uint16_t v8, v19, v38, v39, v42, v45, v49, v52, v53, v54, v56, v57, v61, v62, v63, v64, v71;
    struct s_141e102b0_0 *v58, *v59, *v69, *v70, *v73, *v74;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    v8 = *(uint16_u *)(v7 + 8);
                    v9 = *(uint64_u *)v7;
                    *(uint16_u *)&local_58[4] = *(uint16_u *)(v7 + 14);
                    *(uint32_u *)local_58 = *(uint32_u *)(v7 + 10);
                    if (v3 > (int64_t)v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            if (*(uint16_u *)((void *)a1 + (v13 << 4) + 8) <= *(uint16_u *)((void *)a1 + (v10 << 4) + 8)) {
                                v10 = v13;
                            }
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)((void *)a1 + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_u *)((void *)a1 + (v5 << 4)) = *(uint128_u *)((void *)a1 + (v4 << 4));
                        v10 = v4;
                    }
                    if ((int64_t)v10 >= v3) {
                        for (;;) {
                            v14 = (int64_t)(v10 - 1) >> 1;
                            v15 = (void *)a1 + (v14 << 4);
                            if (*(uint16_u *)(v15 + 8) <= v8) break;
                            *(uint128_u *)((void *)a1 + (v10 << 4)) = *(uint128_u *)v15;
                            if (v14 < v3) {
                                v10 = v14;
                                goto continue_b62;
                            }
                            v10 = v14;
                        }
                    }
                continue_b62:
                    v16 = (void *)a1 + (v10 << 4);
                    *(uint64_u *)v16 = v9;
                    *(uint16_u *)(v16 + 8) = v8;
                    *(uint32_u *)(v16 + 10) = *(uint32_u *)local_58;
                    *(uint16_u *)(v16 + 14) = *(uint16_u *)&local_58[4];
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    v17 = (void *)a2 - 16;
                    v18 = *(uint64_u *)v17;
                    v19 = *(uint16_u *)((void *)a2 - 8);
                    *(uint16_u *)&local_58[4] = *(uint16_u *)((void *)a2 - 2);
                    *(uint32_u *)local_58 = *(uint32_u *)((void *)a2 - 6);
                    *(uint128_u *)v17 = *(uint128_u *)a1;
                    v20 = (uint64_t)v17 - (uint64_t)a1;
                    v21 = (v20 >> 4) - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = v24 << 1;
                            v26 = v25 + 2;
                            v23 = v25 + 1;
                            if (*(uint16_u *)((void *)a1 + (v26 << 4) + 8) <= *(uint16_u *)((void *)a1 + (v23 << 4) + 8)) {
                                v23 = v26;
                            }
                            *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v20 & 0x10) == 0 && v23 == v22) {
                        *(uint128_u *)((void *)a1 + (v22 << 4)) = *(uint128_u *)((void *)a1 + (v21 << 4));
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b101;
                    for (;;) {
                        v27 = v23 - 1;
                        v28 = v27 >> 1;
                        v29 = (void *)a1 + (v28 << 4);
                        if (*(uint16_u *)(v29 + 8) <= v19) break;
                        *(uint128_u *)((void *)a1 + (v23 << 4)) = *(uint128_u *)v29;
                        if (v27 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v28;
                    }
                continue_b101:
                    v30 = (void *)a1 + (v23 << 4);
                    *(uint64_u *)v30 = v18;
                    *(uint16_u *)(v30 + 8) = v19;
                    *(uint32_u *)(v30 + 10) = *(uint32_u *)local_58;
                    *(uint16_u *)(v30 + 14) = *(uint16_u *)&local_58[4];
                    a2 = v17;
                } while (v20 > 16);
                return;
            }
            v31 = (void *)a2 - 16;
            v32 = (void *)a1 + (v3 << 4);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 4;
            if (v33 > 40) {
                v34 = (uint64_t)(v33 + 1) >> 3;
                v35 = v34 << 4;
                v36 = (void *)a1 + v35;
                v37 = v36 + 8;
                v38 = *(uint16_u *)v37;
                if (v38 <= a1->f0x8_16) {
                    v39 = v38;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v39 = *(uint16_u *)v37;
                }
                v40 = v34 << 5;
                v41 = v40 + (uint64_t)a1;
                if (*(uint16_u *)(v41 + 8) > v39) {
                    *(uint128_t *)local_58 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_t *)local_58;
                    if (*(uint16_u *)v37 > a1->f0x8_16) {
                        *(uint128_t *)local_58 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                    }
                }
                v42 = v32->f0x8_16;
                v43 = (void *)v32 - v35;
                v44 = v43 + 8;
                if (v42 <= *(uint16_u *)v44) {
                    v45 = v42;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = *(uint128_t *)local_58;
                    v45 = v32->f0x8_16;
                }
                v46 = v35 + (uint64_t)v32;
                if (*(uint16_u *)(v46 + 8) > v45) {
                    *(uint128_t *)local_58 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (v32->f0x8_16 > *(uint16_u *)v44) {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v43;
                        *(uint128_u *)v43 = *(uint128_t *)local_58;
                    }
                }
                v47 = v31 + (-v34 << 4);
                v48 = v47 + 8;
                v49 = *(uint16_u *)v48;
                v50 = v31 - v40;
                v51 = v50 + 8;
                if (v49 <= *(uint16_u *)v51) {
                    v52 = v49;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_u *)v50;
                    *(uint128_u *)v50 = *(uint128_t *)local_58;
                    v52 = *(uint16_u *)v48;
                }
                if (*(uint16_u *)((void *)a2 - 8) > v52) {
                    *(uint128_t *)local_58 = *(uint128_u *)v31;
                    *(uint128_u *)v31 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_t *)local_58;
                    if (*(uint16_u *)v48 > *(uint16_u *)v51) {
                        *(uint128_t *)local_58 = *(uint128_u *)v47;
                        *(uint128_u *)v47 = *(uint128_u *)v50;
                        *(uint128_u *)v50 = *(uint128_t *)local_58;
                    }
                }
                v53 = v32->f0x8_16;
                if (v53 <= *(uint16_u *)v37) {
                    v54 = v53;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_t *)local_58;
                    v54 = v32->f0x8_16;
                }
                if (*(uint16_u *)v48 <= v54) {
                    v55 = v32;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (v32->f0x8_16 <= *(uint16_u *)v37) {
                        v55 = v32;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_t *)local_58;
                        v55 = v32;
                    }
                }
            } else {
                v56 = v32->f0x8_16;
                if (v56 > a1->f0x8_16) {
                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v57 = v32->f0x8_16;
                } else {
                    v57 = v56;
                }
                if (*(uint16_u *)((void *)a2 - 8) > v57) {
                    *(uint128_t *)local_58 = *(uint128_u *)v31;
                    *(uint128_u *)v31 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_t *)local_58;
                    if (v32->f0x8_16 <= a1->f0x8_16) {
                        v55 = v32;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v55 = v32;
                    }
                } else {
                    v55 = v32;
                }
            }
            while ((uint64_t)v55 > (uint64_t)a1) {
                if (v55->f0x8_16 != *(uint16_u *)((void *)v55 - 8)) break;
                v55 = (void *)v55 - 16;
            }
            v58 = (void *)v32 + 16;
            while ((uint64_t)v58 < (uint64_t)a2) {
                if (v55->f0x8_16 != v58->f0x8_16) break;
                v58 = (void *)v58 + 16;
            }
            v59 = v58;
            v60 = v55;
            for (;;) {
                if ((uint64_t)v58 < (uint64_t)a2) {
                    v61 = v55->f0x8_16;
                    v62 = v58->f0x8_16;
                    if (v61 <= v62) {
                        if (v61 < v62) goto L_141e1042b;
                        if (v58 != v59) {
                            *(uint128_t *)local_58 = *(uint128_u *)v59;
                            *(uint128_u *)v59 = *(uint128_u *)v58;
                            *(uint128_u *)v58 = *(uint128_t *)local_58;
                        }
                        v59 = (void *)v59 + 16;
                    }
                    v58 = (void *)v58 + 16;
                    continue;
                }
            L_141e1042b:
                if ((uint64_t)v60 > (uint64_t)a1) {
                    do {
                        v63 = *(uint16_u *)((void *)v60 - 8);
                        v64 = v55->f0x8_16;
                        v65 = (void *)v60 - 16;
                        if (v63 <= v64) {
                            if (v63 < v64) goto L_b37;
                            v66 = (void *)v55 - 16;
                            if (v60 == v55) {
                                v55 = v66;
                            } else {
                                *(uint128_t *)local_58 = *(uint128_u *)v66;
                                *(uint128_u *)v66 = *(uint128_u *)v65;
                                *(uint128_u *)v65 = *(uint128_t *)local_58;
                                v55 = v66;
                            }
                        }
                        v60 = v65;
                    } while ((uint64_t)v60 > (uint64_t)a1);
                    v60 = v65;
                }
            L_b37:
                if ((void *)v58 == a2 && (void *)v60 == a1) break;
                if ((void *)v60 != a1) {
                    v67 = (void *)v60 - 16;
                    if ((void *)v58 == a2) {
                        v68 = (void *)v55 - 16;
                        if (v60 != v55) {
                            *(uint128_t *)local_58 = *(uint128_u *)v67;
                            *(uint128_u *)v67 = *(uint128_u *)v68;
                            *(uint128_u *)v68 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v68;
                        v59 = (void *)v59 - 16;
                        *(uint128_u *)v68 = *(uint128_u *)v59;
                        *(uint128_u *)v59 = *(uint128_t *)local_58;
                        v55 = v68;
                        v60 = v67;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v58;
                        *(uint128_u *)v58 = *(uint128_u *)v67;
                        *(uint128_u *)v67 = *(uint128_t *)local_58;
                        v58 = (void *)v58 + 16;
                        v60 = v67;
                    }
                } else {
                    if (v59 != v58) {
                        *(uint128_t *)local_58 = *(uint128_u *)v55;
                        *(uint128_u *)v55 = *(uint128_u *)v59;
                        *(uint128_u *)v59 = *(uint128_t *)local_58;
                    }
                    *(uint128_t *)local_58 = *(uint128_u *)v55;
                    *(uint128_u *)v55 = *(uint128_u *)v58;
                    *(uint128_u *)v58 = *(uint128_t *)local_58;
                    v58 = (void *)v58 + 16;
                    v55 = (void *)v55 + 16;
                    v59 = (void *)v59 + 16;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v55 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v59)) {
                sub_141e102b0(a1, v55, a3);
                v2 = a2;
                a1 = v59;
            } else {
                sub_141e102b0(v59, a2, a3);
                v2 = v55;
                a2 = v55;
                v59 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v59;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v69 = (void *)a1 + 16;
    v70 = a1;
    for (;;) {
        v71 = v70->f0x18_16;
        v72 = v70->f0x10_64;
        *(uint16_u *)&local_58[4] = v70->f0x1e_16;
        *(uint32_u *)local_58 = v70->f0x1a_32;
        if (v71 > a1->f0x8_16) {
            sub_140301860(a1, v69, (void *)v70 + 32);
            a1->f0x0_64 = v72;
            v73 = a1;
        } else {
            if (v71 > *(uint16_u *)((void *)v69 - 8)) {
                v74 = v69;
                for (;;) {
                    v73 = (void *)v74 - 16;
                    *(uint128_u *)v74 = *(uint128_u *)v73;
                    if (v71 <= *(uint16_u *)((void *)v74 - 24)) break;
                    v74 = v73;
                }
            } else {
                v73 = v69;
            }
            v73->f0x0_64 = v72;
        }
        v73->f0x8_16 = v71;
        v73->f0xa_32 = *(uint32_u *)local_58;
        v73->f0xe_16 = *(uint16_u *)&local_58[4];
        if ((void *)&v69->f0x10_64 != a2) {
            v70 = v69;
            v69 = (void *)v69 + 16;
        } else {
            break;
        }
    }
    return;
}
