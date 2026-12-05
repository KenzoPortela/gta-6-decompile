#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bb950.h"
#include "unsorted/140006c10.h"
#include "unsorted/140301860.h"

void sub_1454bb950(struct s_1454bb950_0 *a1, struct s_1454bb950_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v11, v12, v23, v25, v35, v36, v41, v42, v47;
    struct s_1454bb950_1 *v2, *v16, *v30, *v34, *v58, *v61, *v62, *v65;
    int64_t v3, v5, v9, v10, v13, v18, v19, v20, v21, v22, v24, v26, v31;
    void *v7, *v14, *v15, *v27, *v28, *v29, *v37, *v38, *v44, *v45, *v48, *v49, *v51, *v52, *v70;
    int32_t v8, v17, v32, v33, v39, v40, v43, v46, v50, v53, v54, v55, v59, v60, v63, v64, v69;
    struct s_1454bb950_0 *v56, *v57, *v67, *v68, *v71, *v72, *v73;
    bool v66;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    *(uint32_u *)&local_58[8] = *(uint32_u *)(v7 + 8);
                    *(uint64_u *)local_58 = *(uint64_u *)v7;
                    v8 = *(uint32_u *)(v7 + 12);
                    if (v3 > v5) {
                        v9 = v6;
                    } else {
                        v10 = v6;
                        do {
                            v11 = v10 << 1;
                            v12 = v11 + 2;
                            v9 = v11 + 1;
                            if (*(int32_u *)((void *)a1 + (v12 << 4) + 12) <= *(int32_u *)((void *)a1 + (v9 << 4) + 12)) {
                                v9 = v12;
                            }
                            *(uint128_u *)((void *)a1 + (v10 << 4)) = *(uint128_u *)((void *)a1 + (v9 << 4));
                            v10 = v9;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v9 == v5) {
                        *(uint128_u *)((void *)a1 + (v5 << 4)) = *(uint128_u *)((void *)a1 + (v4 << 4));
                        v9 = v4;
                    }
                    if (v9 >= v3) {
                        for (;;) {
                            v13 = (v9 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 4);
                            if (*(int32_u *)(v14 + 12) <= v8) break;
                            *(uint128_u *)((void *)a1 + (v9 << 4)) = *(uint128_u *)v14;
                            if (v13 < v3) {
                                v9 = v13;
                                goto continue_b90;
                            }
                            v9 = v13;
                        }
                    }
                continue_b90:
                    v15 = (void *)a1 + (v9 << 4);
                    *(uint32_u *)(v15 + 8) = *(uint32_u *)&local_58[8];
                    *(uint64_u *)v15 = *(uint64_u *)local_58;
                    *(uint32_u *)(v15 + 12) = v8;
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
                    *(uint32_u *)&local_58[8] = *(uint32_u *)((void *)a2 - 8);
                    v16 = (void *)a2 - 16;
                    *(uint64_u *)local_58 = *(uint64_u *)v16;
                    v17 = *(uint32_u *)((void *)a2 - 4);
                    *(uint128_u *)v16 = *(uint128_u *)a1;
                    v18 = (uint64_t)v16 - (uint64_t)a1;
                    v19 = (v18 >> 4) - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = v22 << 1;
                            v24 = v23 + 2;
                            v21 = v23 + 1;
                            if (*(int32_u *)((void *)a1 + (v24 << 4) + 12) <= *(int32_u *)((void *)a1 + (v21 << 4) + 12)) {
                                v21 = v24;
                            }
                            *(uint128_u *)((void *)a1 + (v22 << 4)) = *(uint128_u *)((void *)a1 + (v21 << 4));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v18 & 0x10) == 0 && v21 == v20) {
                        *(uint128_u *)((void *)a1 + (v20 << 4)) = *(uint128_u *)((void *)a1 + (v19 << 4));
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b107;
                    for (;;) {
                        v25 = v21 - 1;
                        v26 = v25 >> 1;
                        v27 = (void *)a1 + (v26 << 4);
                        if (*(int32_u *)(v27 + 12) <= v17) break;
                        *(uint128_u *)((void *)a1 + (v21 << 4)) = *(uint128_u *)v27;
                        if (v25 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v26;
                    }
                continue_b107:
                    v28 = (void *)a1 + (v21 << 4);
                    *(uint32_u *)(v28 + 8) = *(uint32_u *)&local_58[8];
                    *(uint64_u *)v28 = *(uint64_u *)local_58;
                    *(uint32_u *)(v28 + 12) = v17;
                    a2 = v16;
                } while (v18 > 16);
                return;
            }
            v29 = (void *)a2 - 16;
            v30 = (void *)a1 + (v3 << 4);
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 4;
            if (v31 < 41) {
                v32 = v30->f0xc_32;
                if (v32 > (int32_t)a1->f0xc_32) {
                    *(uint128_t *)local_58 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v33 = v30->f0xc_32;
                } else {
                    v33 = v32;
                }
                if (*(int32_u *)((void *)a2 - 4) <= v33) {
                    v34 = v30;
                } else {
                    *(uint128_t *)local_58 = *(uint128_u *)v29;
                    *(uint128_u *)v29 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_58;
                    if ((int32_t)v30->f0xc_32 <= (int32_t)a1->f0xc_32) {
                        v34 = v30;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                        v34 = v30;
                    }
                }
            } else {
                v35 = (uint64_t)(v31 + 1) >> 3;
                v36 = v35 << 4;
                v37 = (void *)a1 + v36;
                v38 = v37 + 12;
                v39 = *(uint32_u *)v38;
                if (v39 > (int32_t)a1->f0xc_32) {
                    *(uint128_t *)local_58 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_58;
                    v40 = *(uint32_u *)v38;
                } else {
                    v40 = v39;
                }
                v41 = v35 << 5;
                v42 = v41 + (uint64_t)a1;
                if (*(int32_u *)(v42 + 12) > v40) {
                    *(uint128_t *)local_58 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = *(uint128_t *)local_58;
                    if (*(int32_u *)v38 > (int32_t)a1->f0xc_32) {
                        *(uint128_t *)local_58 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_58;
                    }
                }
                v43 = v30->f0xc_32;
                v44 = (void *)v30 - v36;
                v45 = v44 + 12;
                if (v43 > *(int32_u *)v45) {
                    *(uint128_t *)local_58 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = *(uint128_t *)local_58;
                    v46 = v30->f0xc_32;
                } else {
                    v46 = v43;
                }
                v47 = v36 + (uint64_t)v30;
                if (*(int32_u *)(v47 + 12) > v46) {
                    *(uint128_t *)local_58 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_58;
                    if ((int32_t)v30->f0xc_32 > *(int32_u *)v45) {
                        *(uint128_t *)local_58 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = *(uint128_t *)local_58;
                    }
                }
                v48 = v29 + (-v35 << 4);
                v49 = v48 + 12;
                v50 = *(uint32_u *)v49;
                v51 = v29 - v41;
                v52 = v51 + 12;
                if (v50 > *(int32_u *)v52) {
                    *(uint128_t *)local_58 = *(uint128_u *)v48;
                    *(uint128_u *)v48 = *(uint128_u *)v51;
                    *(uint128_u *)v51 = *(uint128_t *)local_58;
                    v53 = *(uint32_u *)v49;
                } else {
                    v53 = v50;
                }
                if (*(int32_u *)((void *)a2 - 4) > v53) {
                    *(uint128_t *)local_58 = *(uint128_u *)v29;
                    *(uint128_u *)v29 = *(uint128_u *)v48;
                    *(uint128_u *)v48 = *(uint128_t *)local_58;
                    if (*(int32_u *)v49 > *(int32_u *)v52) {
                        *(uint128_t *)local_58 = *(uint128_u *)v48;
                        *(uint128_u *)v48 = *(uint128_u *)v51;
                        *(uint128_u *)v51 = *(uint128_t *)local_58;
                    }
                }
                v54 = v30->f0xc_32;
                if (v54 > *(int32_u *)v38) {
                    *(uint128_t *)local_58 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = *(uint128_t *)local_58;
                    v55 = v30->f0xc_32;
                } else {
                    v55 = v54;
                }
                if (*(int32_u *)v49 > v55) {
                    *(uint128_t *)local_58 = *(uint128_u *)v48;
                    *(uint128_u *)v48 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_58;
                    if ((int32_t)v30->f0xc_32 <= *(int32_u *)v38) {
                        v34 = v30;
                    } else {
                        *(uint128_t *)local_58 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = *(uint128_t *)local_58;
                        v34 = v30;
                    }
                } else {
                    v34 = v30;
                }
            }
            while ((uint64_t)v34 > (uint64_t)a1) {
                if (v34->f0xc_32 != *(uint32_u *)((void *)v34 - 4)) break;
                v34 = (void *)v34 - 16;
            }
            v56 = (void *)v30 + 16;
            while ((uint64_t)v56 < (uint64_t)a2) {
                if (v34->f0xc_32 != v56->f0xc_32) break;
                v56 = (void *)v56 + 16;
            }
            v57 = v56;
            v58 = v34;
            for (;;) {
                if ((uint64_t)v56 < (uint64_t)a2) {
                    v59 = v34->f0xc_32;
                    v60 = v56->f0xc_32;
                    if (v59 <= v60) {
                        if (v59 < v60) goto L_b24;
                        if (v56 != v57) {
                            *(uint128_t *)local_58 = *(uint128_u *)v57;
                            *(uint128_u *)v57 = *(uint128_u *)v56;
                            *(uint128_u *)v56 = *(uint128_t *)local_58;
                        }
                        v57 = (void *)v57 + 16;
                    }
                    v56 = (void *)v56 + 16;
                    continue;
                }
            L_b24:
                if ((uint64_t)v58 <= (uint64_t)a1) {
                    v61 = v58;
                    v62 = v34;
                } else {
                    do {
                        v63 = v34->f0xc_32;
                        v61 = (void *)v58 - 16;
                        v64 = *(uint32_u *)((void *)v58 - 4);
                        if (v64 <= v63) {
                            if (v64 < v63) {
                                v61 = v58;
                                v62 = v34;
                                goto L_b33;
                            }
                            v65 = (void *)v34 - 16;
                            if (v58 == v34) {
                                v34 = v65;
                            } else {
                                *(uint128_t *)local_58 = *(uint128_u *)v65;
                                *(uint128_u *)v65 = *(uint128_u *)v61;
                                *(uint128_u *)v61 = *(uint128_t *)local_58;
                                v34 = v65;
                            }
                        }
                        v58 = v61;
                    } while ((uint64_t)v58 > (uint64_t)a1);
                    v62 = v34;
                }
            L_b33:
                v66 = (void *)v56 != a2;
                if (!v66 && (void *)v61 == a1) break;
                if ((void *)v61 == a1) {
                    if (v57 != v56) {
                        *(uint128_t *)local_58 = *(uint128_u *)v62;
                        *(uint128_u *)v62 = *(uint128_u *)v57;
                        *(uint128_u *)v57 = *(uint128_t *)local_58;
                    }
                    *(uint128_t *)local_58 = *(uint128_u *)v62;
                    *(uint128_u *)v62 = *(uint128_u *)v56;
                    *(uint128_u *)v56 = *(uint128_t *)local_58;
                    v56 = (void *)v56 + 16;
                    v34 = (void *)v62 + 16;
                    v57 = (void *)v57 + 16;
                    v58 = v61;
                } else {
                    v58 = (void *)v61 - 16;
                    if (v66) {
                        *(uint128_t *)local_58 = *(uint128_u *)v56;
                        *(uint128_u *)v56 = *(uint128_u *)v58;
                        *(uint128_u *)v58 = *(uint128_t *)local_58;
                        v56 = (void *)v56 + 16;
                        v34 = v62;
                    } else {
                        v34 = (void *)v62 - 16;
                        if (v61 != v62) {
                            *(uint128_t *)local_58 = *(uint128_u *)v58;
                            *(uint128_u *)v58 = *(uint128_u *)v34;
                            *(uint128_u *)v34 = *(uint128_t *)local_58;
                        }
                        *(uint128_t *)local_58 = *(uint128_u *)v34;
                        v57 = (void *)v57 - 16;
                        *(uint128_u *)v34 = *(uint128_u *)v57;
                        *(uint128_u *)v57 = *(uint128_t *)local_58;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v62 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v57)) {
                sub_1454bb950(a1, v62, a3);
                v2 = a2;
                a1 = v57;
            } else {
                sub_1454bb950(v57, a2, a3);
                v2 = v62;
                a2 = v62;
                v57 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v57;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v67 = (void *)a1 + 16;
    if ((void *)v67 == a2) {
        return;
    }
    v68 = a1;
    do {
        *(uint32_u *)&local_58[8] = v67->f0x8_32;
        *(uint64_u *)local_58 = v67->f0x0_64;
        v69 = v68->f0x1c_32;
        if (v69 > (int32_t)a1->f0xc_32) {
            sub_140301860(a1, v67, (void *)v68 + 32);
            a1->f0x8_32 = *(uint32_u *)&local_58[8];
            a1->f0x0_64 = *(uint64_u *)local_58;
            v70 = (void *)a1 + 12;
        } else {
            if (v69 <= *(int32_u *)((void *)v67 - 4)) {
                v71 = v67;
            } else {
                v72 = v67;
                for (;;) {
                    v71 = (void *)v72 - 16;
                    *(uint128_u *)v72 = *(uint128_u *)v71;
                    if (v69 > *(int32_u *)((void *)v72 - 20)) {
                        v72 = v71;
                    } else {
                        break;
                    }
                }
            }
            v71->f0x8_32 = *(uint32_u *)&local_58[8];
            v71->f0x0_64 = *(uint64_u *)local_58;
            v70 = (void *)v71 + 12;
        }
        *(uint32_u *)v70 = v69;
        v73 = (void *)v67 + 16;
        v68 = v67;
        v67 = v73;
    } while ((void *)v67 != a2);
    return;
}
