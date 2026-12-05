#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417433f0.h"
#include "unsorted/140003730.h"
#include "unsorted/140301860.h"
#include "unsorted/140394aa0.h"
#include "unsorted/141130590.h"

void sub_1417433f0(void)
{
    uint64_t v1;

    v1 = *(int32_u *)&g_1477b1590;
    sub_141743410(g_1477b1190, g_1477b1190 + (v1 << 5), v1); return;
}

void sub_141743410(struct s_141743410_0 *a1, struct s_141743410_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v8, v11, v12, v17, v23, v25, v35, v36, v41, v42, v47;
    struct s_141743410_1 *v2, *v16, *v30, *v34, *v58, *v61, *v64, *v65;
    int64_t v3, v5, v9, v10, v13, v18, v19, v20, v21, v22, v24, v26, v31;
    void *v7, *v14, *v15, *v27, *v28, *v29, *v37, *v38, *v44, *v45, *v48, *v49, *v51, *v52;
    uint32_t v32, v33, v39, v40, v43, v46, v50, v53, v54, v55, v59, v60, v62, v63, v68, v69;
    struct s_141743410_0 *v56, *v57, *v66, *v67, *v70, *v71, *v72;
    uint8_t local_58[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 5) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 5);
                    *(uint64_u *)&local_58[16] = *(uint64_u *)(v7 + 16);
                    *(uint128_t *)local_58 = *(uint128_t *)v7;
                    v8 = *(uint64_u *)(v7 + 24);
                    if (v3 > v5) {
                        v9 = v6;
                    } else {
                        v10 = v6;
                        do {
                            v11 = v10 << 1;
                            v12 = v11 + 2;
                            v9 = v11 + 1;
                            if (*(uint32_u *)((void *)a1 + (v12 << 5) + 24) <= *(uint32_u *)((void *)a1 + (v9 << 5) + 24)) {
                                v9 = v12;
                            }
                            *(v256_u *)((void *)a1 + (v10 << 5)) = *(v256_u *)((void *)a1 + (v9 << 5));
                            v10 = v9;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v9 == v5) {
                        *(v256_u *)((void *)a1 + (v5 << 5)) = *(v256_u *)((void *)a1 + (v4 << 5));
                        v9 = v4;
                    }
                    if (v9 >= v3) {
                        for (;;) {
                            v13 = (v9 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 5);
                            if (*(uint32_u *)(v14 + 24) <= (uint32_t)v8) break;
                            *(v256_u *)((void *)a1 + (v9 << 5)) = *(v256_u *)v14;
                            if (v13 < v3) {
                                v9 = v13;
                                break;
                            }
                            v9 = v13;
                        }
                    }
                    v15 = (void *)a1 + (v9 << 5);
                    *(uint64_u *)(v15 + 16) = *(uint64_u *)&local_58[16];
                    *(uint128_t *)v15 = *(uint128_t *)local_58;
                    *(uint64_u *)(v15 + 24) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                for (;;) {
                    *(uint64_u *)&local_58[16] = *(uint64_u *)((void *)a2 - 16);
                    v16 = (void *)a2 - 32;
                    *(uint128_t *)local_58 = *(uint128_t *)v16;
                    v17 = *(uint64_u *)((void *)a2 - 8);
                    *(v256_u *)v16 = *(v256_u *)a1;
                    v18 = (uint64_t)v16 - (uint64_t)a1;
                    v19 = (v18 >> 5) - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = v22 << 1;
                            v24 = v23 + 2;
                            v21 = v23 + 1;
                            if (*(uint32_u *)((void *)a1 + (v24 << 5) + 24) <= *(uint32_u *)((void *)a1 + (v21 << 5) + 24)) {
                                v21 = v24;
                            }
                            *(v256_u *)((void *)a1 + (v22 << 5)) = *(v256_u *)((void *)a1 + (v21 << 5));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v18 & 0x20) == 0 && v21 == v20) {
                        *(v256_u *)((void *)a1 + (v20 << 5)) = *(v256_u *)((void *)a1 + (v19 << 5));
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b108;
                    for (;;) {
                        v25 = v21 - 1;
                        v26 = v25 >> 1;
                        v27 = (void *)a1 + (v26 << 5);
                        if (*(uint32_u *)(v27 + 24) <= (uint32_t)v17) break;
                        *(v256_u *)((void *)a1 + (v21 << 5)) = *(v256_u *)v27;
                        if (v25 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v26;
                    }
                continue_b108:
                    v28 = (void *)a1 + (v21 << 5);
                    *(uint64_u *)(v28 + 16) = *(uint64_u *)&local_58[16];
                    *(uint128_t *)v28 = *(uint128_t *)local_58;
                    *(uint64_u *)(v28 + 24) = v17;
                    if (v18 <= 32) {
                        return;
                    }
                    a2 = v16;
                }
            }
            v29 = (void *)a2 - 32;
            v30 = (void *)a1 + (v3 << 5);
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 5;
            if (v31 < 41) {
                v32 = v30->f0x18_32;
                if (v32 <= a1->f0x18_32) {
                    v33 = v32;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v30;
                    *(v256_u *)v30 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_58;
                    v33 = v30->f0x18_32;
                }
                if (*(uint32_u *)((void *)a2 - 8) <= v33) {
                    v34 = v30;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v29;
                    *(v256_u *)v29 = *(v256_u *)v30;
                    *(v256_u *)v30 = *(v256_u *)local_58;
                    if (v30->f0x18_32 <= a1->f0x18_32) {
                        v34 = v30;
                    } else {
                        *(v256_u *)local_58 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_58;
                        v34 = v30;
                    }
                }
            } else {
                v35 = (uint64_t)(v31 + 1) >> 3;
                v36 = v35 << 5;
                v37 = (void *)a1 + v36;
                v38 = v37 + 24;
                v39 = *(uint32_u *)v38;
                if (v39 <= a1->f0x18_32) {
                    v40 = v39;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v37;
                    *(v256_u *)v37 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_58;
                    v40 = *(uint32_u *)v38;
                }
                v41 = v35 << 6;
                v42 = v41 + (uint64_t)a1;
                if (*(uint32_u *)(v42 + 24) > v40) {
                    *(v256_u *)local_58 = *(v256_u *)v42;
                    *(v256_u *)v42 = *(v256_u *)v37;
                    *(v256_u *)v37 = *(v256_u *)local_58;
                    if (*(uint32_u *)v38 > a1->f0x18_32) {
                        *(v256_u *)local_58 = *(v256_u *)v37;
                        *(v256_u *)v37 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_58;
                    }
                }
                v43 = v30->f0x18_32;
                v44 = (void *)v30 - v36;
                v45 = v44 + 24;
                if (v43 <= *(uint32_u *)v45) {
                    v46 = v43;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v30;
                    *(v256_u *)v30 = *(v256_u *)v44;
                    *(v256_u *)v44 = *(v256_u *)local_58;
                    v46 = v30->f0x18_32;
                }
                v47 = v36 + (uint64_t)v30;
                if (*(uint32_u *)(v47 + 24) > v46) {
                    *(v256_u *)local_58 = *(v256_u *)v47;
                    *(v256_u *)v47 = *(v256_u *)v30;
                    *(v256_u *)v30 = *(v256_u *)local_58;
                    if (v30->f0x18_32 > *(uint32_u *)v45) {
                        *(v256_u *)local_58 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)v44;
                        *(v256_u *)v44 = *(v256_u *)local_58;
                    }
                }
                v48 = v29 + (-v35 << 5);
                v49 = v48 + 24;
                v50 = *(uint32_u *)v49;
                v51 = v29 - v41;
                v52 = v51 + 24;
                if (v50 <= *(uint32_u *)v52) {
                    v53 = v50;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v48;
                    *(v256_u *)v48 = *(v256_u *)v51;
                    *(v256_u *)v51 = *(v256_u *)local_58;
                    v53 = *(uint32_u *)v49;
                }
                if (*(uint32_u *)((void *)a2 - 8) > v53) {
                    *(v256_u *)local_58 = *(v256_u *)v29;
                    *(v256_u *)v29 = *(v256_u *)v48;
                    *(v256_u *)v48 = *(v256_u *)local_58;
                    if (*(uint32_u *)v49 > *(uint32_u *)v52) {
                        *(v256_u *)local_58 = *(v256_u *)v48;
                        *(v256_u *)v48 = *(v256_u *)v51;
                        *(v256_u *)v51 = *(v256_u *)local_58;
                    }
                }
                v54 = v30->f0x18_32;
                if (v54 <= *(uint32_u *)v38) {
                    v55 = v54;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v30;
                    *(v256_u *)v30 = *(v256_u *)v37;
                    *(v256_u *)v37 = *(v256_u *)local_58;
                    v55 = v30->f0x18_32;
                }
                if (*(uint32_u *)v49 <= v55) {
                    v34 = v30;
                } else {
                    *(v256_u *)local_58 = *(v256_u *)v48;
                    *(v256_u *)v48 = *(v256_u *)v30;
                    *(v256_u *)v30 = *(v256_u *)local_58;
                    if (v30->f0x18_32 <= *(uint32_u *)v38) {
                        v34 = v30;
                    } else {
                        *(v256_u *)local_58 = *(v256_u *)v30;
                        *(v256_u *)v30 = *(v256_u *)v37;
                        *(v256_u *)v37 = *(v256_u *)local_58;
                        v34 = v30;
                    }
                }
            }
            while ((uint64_t)v34 > (uint64_t)a1) {
                if (v34->f0x18_32 != *(uint32_u *)((void *)v34 - 8)) break;
                v34 = (void *)v34 - 32;
            }
            v56 = (void *)v30 + 32;
            while ((uint64_t)v56 < (uint64_t)a2) {
                if (v34->f0x18_32 != v56->f0x18_32) break;
                v56 = (void *)v56 + 32;
            }
            v57 = v56;
            v58 = v34;
            for (;;) {
                if ((uint64_t)v56 < (uint64_t)a2) {
                    v59 = v34->f0x18_32;
                    v60 = v56->f0x18_32;
                    if (v59 <= v60) {
                        if (v59 < v60) goto L_b42;
                        if (v56 != v57) {
                            *(v256_u *)local_58 = *(v256_u *)v57;
                            *(v256_u *)v57 = *(v256_u *)v56;
                            *(v256_u *)v56 = *(v256_u *)local_58;
                        }
                        v57 = (void *)v57 + 32;
                    }
                    v56 = (void *)v56 + 32;
                    continue;
                }
            L_b42:
                if ((uint64_t)v58 <= (uint64_t)a1) {
                    v61 = v58;
                } else {
                    do {
                        v62 = v34->f0x18_32;
                        v61 = (void *)v58 - 32;
                        v63 = *(uint32_u *)((void *)v58 - 8);
                        if (v63 <= v62) {
                            if (v63 < v62) {
                                v61 = v58;
                                goto L_b52;
                            }
                            v64 = (void *)v34 - 32;
                            if (v58 == v34) {
                                v34 = v64;
                            } else {
                                *(v256_u *)local_58 = *(v256_u *)v64;
                                *(v256_u *)v64 = *(v256_u *)v61;
                                *(v256_u *)v61 = *(v256_u *)local_58;
                                v34 = v64;
                            }
                        }
                        v58 = v61;
                    } while ((uint64_t)v58 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v56 == a2 && (void *)v61 == a1) break;
                if ((void *)v61 == a1) {
                    if (v57 != v56) {
                        *(v256_u *)local_58 = *(v256_u *)v34;
                        *(v256_u *)v34 = *(v256_u *)v57;
                        *(v256_u *)v57 = *(v256_u *)local_58;
                    }
                    *(v256_u *)local_58 = *(v256_u *)v34;
                    *(v256_u *)v34 = *(v256_u *)v56;
                    *(v256_u *)v56 = *(v256_u *)local_58;
                    v56 = (void *)v56 + 32;
                    v34 = (void *)v34 + 32;
                    v57 = (void *)v57 + 32;
                    v58 = v61;
                } else {
                    v58 = (void *)v61 - 32;
                    if ((void *)v56 == a2) {
                        v65 = (void *)v34 - 32;
                        if (v61 != v34) {
                            *(v256_u *)local_58 = *(v256_u *)v58;
                            *(v256_u *)v58 = *(v256_u *)v65;
                            *(v256_u *)v65 = *(v256_u *)local_58;
                        }
                        *(v256_u *)local_58 = *(v256_u *)v65;
                        v57 = (void *)v57 - 32;
                        *(v256_u *)v65 = *(v256_u *)v57;
                        *(v256_u *)v57 = *(v256_u *)local_58;
                        v34 = v65;
                    } else {
                        *(v256_u *)local_58 = *(v256_u *)v56;
                        *(v256_u *)v56 = *(v256_u *)v58;
                        *(v256_u *)v58 = *(v256_u *)local_58;
                        v56 = (void *)v56 + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v34 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v57)) {
                sub_141743410(v57, a2, a3);
                v2 = v34;
                a2 = v34;
                v57 = a1;
            } else {
                sub_141743410(a1, v34, a3);
                v2 = a2;
                a1 = v57;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v57;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v66 = (void *)a1 + 32;
    if ((void *)v66 == a2) {
        return;
    }
    v67 = a1;
    do {
        *(uint64_u *)&local_58[16] = v66->f0x10_64;
        *(uint128_t *)local_58 = *(uint128_t *)v66;
        v68 = v67->f0x38_32;
        v69 = v67->f0x3c_32;
        if (v68 <= a1->f0x18_32) {
            if (v68 <= *(uint32_u *)((void *)v66 - 8)) {
                v70 = v66;
            } else {
                v71 = v66;
                for (;;) {
                    v70 = (void *)v71 - 32;
                    *(v256_u *)v71 = *(v256_u *)v70;
                    if (v68 > *(uint32_u *)((void *)v71 - 40)) {
                        v71 = v70;
                    } else {
                        break;
                    }
                }
            }
            v70->f0x10_64 = *(uint64_u *)&local_58[16];
            *(uint128_t *)v70 = *(uint128_t *)local_58;
        } else {
            sub_140301860(a1, v66, (void *)v67 + 64);
            a1->f0x10_64 = *(uint64_u *)&local_58[16];
            *(uint128_t *)a1 = *(uint128_t *)local_58;
            v70 = a1;
        }
        v70->f0x18_32 = v68;
        v70->f0x1c_32 = v69;
        v72 = (void *)v66 + 32;
        v67 = v66;
        v66 = v72;
    } while ((void *)v66 != a2);
    return;
}
