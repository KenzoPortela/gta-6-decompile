#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414bc900.h"
#include "unsorted/1411cf9d0.h"
#include "unsorted/142ee0c20.h"
#include "unsorted/144d9a260.h"

void sub_1414bc900(struct s_1414bc900_0 *a1, struct s_1414bc900_0 *a2, int64_t a3)
{
    struct s_1414bc900_0 *v1, *v7, *v15, *v16, *v17, *v18, *v26, *v29, *v47, *v64, *v65, *v74, *v75;
    int64_t v2;
    struct s_1414bd150_1 *v3, *v8;
    uint64_t v4, v5, v6, v9, v10, v11, v12, v13, v14, v22, v25, v31, v34, v38, v41, v43, v46, v49, v52,
        v54, v57, v59, v62, v63, v66, v68, v71, v73;
    uint32_t v19, v20, v27, v28, v35, v36, v72;
    uint16_t v21, v23, v30, v32, v37, v39, v42, v44, v48, v50, v53, v55, v58, v60, v67, v69;
    void *v24, *v33, *v40, *v45, *v51, *v56, *v61, *v70;
    uint8_t local_70[48];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 792) {
        v1 = a2;
        for (;;) {
            if (a3 < 1) {
                sub_142ee0d80(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 25) {
                    return;
                }
                for (;;) {
                    sub_142ee0f30(a1, a2);
                    v2 = v2 - 24;
                    if (v2 <= 24) {
                        return;
                    }
                    a2 = (void *)a2 - 24;
                }
            }
            v3 = (void *)a2 - 24;
            *(uint64_u *)&local_70[40] = a3;
            *(ptr_u *)&local_70[32] = v1;
            v4 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
            v5 = v4 * 3;
            v1 = (void *)a1 + v4 * 24;
            v6 = (uint64_t)v3 - (uint64_t)a1;
            if ((int64_t)v6 < 961) {
                v7 = a1;
                v8 = v3;
            } else {
                *(uint64_u *)&local_70[24] = v5;
                v9 = (v6 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v10 = v9 >> 3;
                v11 = (v9 & 0xfffffffffffffff8) * 3;
                v7 = (void *)a1 + v11;
                v12 = v10 << 1;
                sub_1414bd150(a1, v7, (void *)a1 + v10 * 48);
                v13 = -v10;
                v14 = (v13 << 3) + (v13 << 4);
                sub_1414bd150((void *)v1 + v14, v1, (void *)v1 + v11);
                v8 = (void *)v3 + v14;
                sub_1414bd150((void *)v3 + (((-v12 << 1) - v12) << 3), v8, v3);
                v5 = *(uint64_u *)&local_70[24];
            }
            sub_1414bd150(v7, v1, v8);
            while ((uint64_t)v1 > (uint64_t)a1) {
                v15 = (void *)v1 - 24;
                if (v1->f0x0_32 != v15->f0x0_32) break;
                v1 = v15;
            }
            v16 = (void *)a1 + (v5 << 3) + 24;
            while ((uint64_t)v16 < (uint64_t)a2) {
                if (v1->f0x0_32 != v16->f0x0_32) break;
                v16 = (void *)v16 + 24;
            }
            v17 = v16;
            v18 = v1;
            for (;;) {
                if ((uint64_t)v16 < (uint64_t)a2) {
                    v19 = v1->f0x0_32;
                    v20 = v16->f0x0_32;
                    if (v19 >= v20) {
                        if (v19 > v20) goto L_1414bca59;
                        if (v17 != v16) {
                            *(uint32_u *)local_70 = v17->f0x0_32;
                            *(uint64_u *)&local_70[8] = 0;
                            *(uint32_u *)&local_70[16] = 0;
                            v21 = v17->f0x10_16;
                            if (v21 != 0) {
                                *(uint16_u *)&local_70[16] = v21;
                                *(uint16_u *)&local_70[18] = v21;
                                v22 = sub_144d9c140(8, (uint32_t)v21 << 3);
                                *(uint64_u *)&local_70[8] = v22;
                                v23 = *(uint16_u *)&local_70[16];
                                if (v23 != 0) {
                                    v24 = (void *)v17->f0x8_64;
                                    v25 = 0;
                                    do {
                                        *(uint64_u *)(v22 + v25) = *(uint64_u *)(v24 + v25);
                                        v25 = v25 + 8;
                                    } while ((uint32_t)v23 << 3 != v25);
                                }
                            }
                            sub_1414bd0a0(v17, v16);
                            sub_1414bd0a0(v16, local_70);
                            sub_1411cf9d0(local_70);
                        }
                        v17 = (void *)v17 + 24;
                    }
                    v16 = (void *)v16 + 24;
                    continue;
                }
            L_1414bca59:
                if ((uint64_t)v18 <= (uint64_t)a1) {
                    v26 = v18;
                } else {
                    do {
                        v27 = v1->f0x0_32;
                        v26 = (void *)v18 - 24;
                        v28 = v26->f0x0_32;
                        if (v28 >= v27) {
                            if (v28 > v27) {
                                v26 = v18;
                                goto L_b24;
                            }
                            v29 = (void *)v1 - 24;
                            if (v1 == v18) {
                                v1 = v29;
                                goto continue_b20;
                            }
                            *(uint32_u *)local_70 = v29->f0x0_32;
                            *(uint64_u *)&local_70[8] = 0;
                            *(uint32_u *)&local_70[16] = 0;
                            v30 = *(uint16_u *)((void *)v1 - 8);
                            if (v30 != 0) {
                                *(uint16_u *)&local_70[16] = v30;
                                *(uint16_u *)&local_70[18] = v30;
                                v31 = sub_144d9c140(8, (uint32_t)v30 << 3);
                                *(uint64_u *)&local_70[8] = v31;
                                v32 = *(uint16_u *)&local_70[16];
                                if (v32 != 0) {
                                    v33 = *(ptr_u *)((void *)v1 - 16);
                                    v34 = 0;
                                    do {
                                        *(uint64_u *)(v31 + v34) = *(uint64_u *)(v33 + v34);
                                        v34 = v34 + 8;
                                    } while ((uint32_t)v32 << 3 != v34);
                                }
                            }
                            sub_1414bd0a0(v29, v26);
                            sub_1414bd0a0(v26, local_70);
                            sub_1411cf9d0(local_70);
                            v1 = v29;
                        }
                    continue_b20:
                        v18 = v26;
                    } while ((uint64_t)v18 > (uint64_t)a1);
                }
            L_b24:
                if (v16 == a2 && v26 == a1) break;
                if (v26 == a1) {
                    v35 = v1->f0x0_32;
                    if (v17 == v16) {
                        v36 = v35;
                    } else {
                        *(uint32_u *)local_70 = v35;
                        *(uint64_u *)&local_70[8] = 0;
                        *(uint32_u *)&local_70[16] = 0;
                        v37 = v1->f0x10_16;
                        if (v37 != 0) {
                            *(uint16_u *)&local_70[16] = v37;
                            *(uint16_u *)&local_70[18] = v37;
                            v38 = sub_144d9c140(8, (uint32_t)v37 << 3);
                            *(uint64_u *)&local_70[8] = v38;
                            v39 = *(uint16_u *)&local_70[16];
                            if (v39 != 0) {
                                v40 = (void *)v1->f0x8_64;
                                v41 = 0;
                                do {
                                    *(uint64_u *)(v38 + v41) = *(uint64_u *)(v40 + v41);
                                    v41 = v41 + 8;
                                } while ((uint32_t)v39 << 3 != v41);
                            }
                        }
                        sub_1414bd0a0(v1, v17);
                        sub_1414bd0a0(v17, local_70);
                        sub_1411cf9d0(local_70);
                        v36 = v1->f0x0_32;
                    }
                    *(uint32_u *)local_70 = v36;
                    *(uint64_u *)&local_70[8] = 0;
                    *(uint32_u *)&local_70[16] = 0;
                    v42 = v1->f0x10_16;
                    if (v42 != 0) {
                        *(uint16_u *)&local_70[16] = v42;
                        *(uint16_u *)&local_70[18] = v42;
                        v43 = sub_144d9c140(8, (uint32_t)v42 << 3);
                        *(uint64_u *)&local_70[8] = v43;
                        v44 = *(uint16_u *)&local_70[16];
                        if (v44 != 0) {
                            v45 = (void *)v1->f0x8_64;
                            v46 = 0;
                            do {
                                *(uint64_u *)(v43 + v46) = *(uint64_u *)(v45 + v46);
                                v46 = v46 + 8;
                            } while ((uint32_t)v44 << 3 != v46);
                        }
                    }
                    sub_1414bd0a0(v1, v16);
                    sub_1414bd0a0(v16, local_70);
                    sub_1411cf9d0(local_70);
                    v16 = (void *)v16 + 24;
                    v1 = (void *)v1 + 24;
                    v17 = (void *)v17 + 24;
                    v18 = a1;
                } else {
                    v18 = (void *)v26 - 24;
                    if (v16 == a2) {
                        v47 = (void *)v1 - 24;
                        if (v26 != v1) {
                            *(uint32_u *)local_70 = v18->f0x0_32;
                            *(uint64_u *)&local_70[8] = 0;
                            *(uint32_u *)&local_70[16] = 0;
                            v48 = *(uint16_u *)((void *)v26 - 8);
                            if (v48 != 0) {
                                *(uint16_u *)&local_70[16] = v48;
                                *(uint16_u *)&local_70[18] = v48;
                                v49 = sub_144d9c140(8, (uint32_t)v48 << 3);
                                *(uint64_u *)&local_70[8] = v49;
                                v50 = *(uint16_u *)&local_70[16];
                                if (v50 != 0) {
                                    v51 = *(ptr_u *)((void *)v26 - 16);
                                    v52 = 0;
                                    do {
                                        *(uint64_u *)(v49 + v52) = *(uint64_u *)(v51 + v52);
                                        v52 = v52 + 8;
                                    } while ((uint32_t)v50 << 3 != v52);
                                }
                            }
                            sub_1414bd0a0(v18, v47);
                            sub_1414bd0a0(v47, local_70);
                            sub_1411cf9d0(local_70);
                        }
                        *(uint32_u *)local_70 = v47->f0x0_32;
                        *(uint64_u *)&local_70[8] = 0;
                        *(uint32_u *)&local_70[16] = 0;
                        v53 = *(uint16_u *)((void *)v1 - 8);
                        if (v53 != 0) {
                            *(uint16_u *)&local_70[16] = v53;
                            *(uint16_u *)&local_70[18] = v53;
                            v54 = sub_144d9c140(8, (uint32_t)v53 << 3);
                            *(uint64_u *)&local_70[8] = v54;
                            v55 = *(uint16_u *)&local_70[16];
                            if (v55 != 0) {
                                v56 = *(ptr_u *)((void *)v1 - 16);
                                v57 = 0;
                                do {
                                    *(uint64_u *)(v54 + v57) = *(uint64_u *)(v56 + v57);
                                    v57 = v57 + 8;
                                } while ((uint32_t)v55 << 3 != v57);
                            }
                        }
                        v17 = (void *)v17 - 24;
                        sub_1414bd0a0(v47, v17);
                        sub_1414bd0a0(v17, local_70);
                        sub_1411cf9d0(local_70);
                        v1 = v47;
                    } else {
                        *(uint32_u *)local_70 = v16->f0x0_32;
                        *(uint64_u *)&local_70[8] = 0;
                        *(uint32_u *)&local_70[16] = 0;
                        v58 = v16->f0x10_16;
                        if (v58 != 0) {
                            *(uint16_u *)&local_70[16] = v58;
                            *(uint16_u *)&local_70[18] = v58;
                            v59 = sub_144d9c140(8, (uint32_t)v58 << 3);
                            *(uint64_u *)&local_70[8] = v59;
                            v60 = *(uint16_u *)&local_70[16];
                            if (v60 != 0) {
                                v61 = (void *)v16->f0x8_64;
                                v62 = 0;
                                do {
                                    *(uint64_u *)(v59 + v62) = *(uint64_u *)(v61 + v62);
                                    v62 = v62 + 8;
                                } while ((uint32_t)v60 << 3 != v62);
                            }
                        }
                        sub_1414bd0a0(v16, v18);
                        sub_1414bd0a0(v18, local_70);
                        sub_1411cf9d0(local_70);
                        v16 = (void *)v16 + 24;
                    }
                }
            }
            v63 = *(uint64_u *)&local_70[40];
            a3 = (v63 >> 2) + (v63 >> 1);
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_70[32] - (uint64_t)v17)) {
                sub_1414bc900(a1, v1, a3);
                v1 = a2;
                a1 = v17;
            } else {
                sub_1414bc900(v17, a2, a3);
                a2 = v1;
                v17 = a1;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 792) {
                a1 = v17;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v64 = (void *)a1 + 24;
    if (v64 == a2) {
        return;
    }
    v65 = a1;
    v66 = 0xffffffffffffffe8;
    do {
        *(uint32_u *)local_70 = v64->f0x0_32;
        *(uint64_u *)&local_70[8] = 0;
        *(uint32_u *)&local_70[16] = 0;
        v67 = v65->f0x28_16;
        if (v67 != 0) {
            *(uint16_u *)&local_70[16] = v67;
            *(uint16_u *)&local_70[18] = v67;
            v68 = sub_144d9c140(8, (uint32_t)v67 << 3);
            *(uint64_u *)&local_70[8] = v68;
            v69 = *(uint16_u *)&local_70[16];
            if (v69 != 0) {
                v70 = (void *)v65->f0x20_64;
                v71 = 0;
                do {
                    *(uint64_u *)(v68 + v71) = *(uint64_u *)(v70 + v71);
                    v71 = v71 + 8;
                } while ((uint32_t)v69 << 3 != v71);
            }
        }
        v72 = *(uint32_u *)local_70;
        if (v72 < a1->f0x0_32) {
            v73 = 0;
            do {
                sub_1414bd0a0((void *)v64 + v73, (void *)v65 + v73);
                v73 = v73 - 24;
            } while (v66 != v73);
            v74 = a1;
        } else {
            v74 = (void *)v64 - 24;
            if (v72 >= v74->f0x0_32) {
                v74 = v64;
                goto continue_b73;
            }
            for (;;) {
                sub_1414bd0a0((void *)v74 + 24, v74);
                v75 = (void *)v74 - 24;
                if (*(uint32_u *)local_70 < v75->f0x0_32) {
                    v74 = v75;
                } else {
                    break;
                }
            }
        }
    continue_b73:
        sub_1414bd0a0(v74, local_70);
        sub_1411cf9d0(local_70);
        v64 = (void *)v64 + 24;
        v65 = (void *)v65 + 24;
        v66 = v66 - 24;
    } while (v64 != a2);
    return;
}

struct s_1414bd0a0_0 *sub_1414bd0a0(struct s_1414bd0a0_0 *a1, struct s_1414bd0a0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8;
    void *v7;

    if ((void *)a1 == a2) {
        return a1;
    }
    a1->f0x0_32 = a2->f0x0_32;
    v1 = a1->f0x10_16;
    v2 = a2->f0x10_16;
    if (v1 == v2 || a1->f0x12_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x8_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x10_16;
            v4 = a2->f0x10_16;
        }
    }
    if (v3 == v4) {
        v6 = a1->f0x8_64;
    } else {
        a1->f0x10_16 = v4;
        a1->f0x12_16 = v4;
        if (v4 == 0) {
            a1->f0x8_64 = 0;
            return a1;
        }
        v6 = sub_144d9c140(8, (uint32_t)v4 << 3);
        a1->f0x8_64 = v6;
        v4 = a1->f0x10_16;
    }
    if (v4 != 0) {
        v7 = (void *)a2->f0x8_64;
        v8 = 0;
        do {
            *(uint64_u *)(v6 + v8) = *(uint64_u *)(v7 + v8);
            v8 = v8 + 8;
        } while ((uint32_t)v4 << 3 != v8);
    }
    return a1;
}

void sub_1414bd150(struct s_1414bd150_0 *a1, struct s_1414bd150_1 *a2, struct s_1414bd150_2 *a3)
{
    uint32_t v1, v7, v8, v14;
    uint16_t v2, v9, v15;
    uint64_t v3, v4, v6, v10, v11, v13, v16, v17, v19;
    void *v5, *v12, *v18;
    uint8_t local_38[20];

    v1 = a2->f0x0_32;
    if (v1 < a1->f0x0_32) {
        *(uint32_u *)local_38 = v1;
        *(uint64_u *)&local_38[8] = 0;
        *(uint32_u *)&local_38[16] = 0;
        v2 = a2->f0x10_16;
        if (v2 != 0) {
            *(uint16_u *)&local_38[16] = v2;
            *(uint16_u *)&local_38[18] = v2;
            v3 = (uint32_t)v2 << 3;
            v4 = sub_144d9c140(8, v3);
            *(uint64_u *)&local_38[8] = v4;
            v5 = (void *)a2->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v4 + v6) = *(uint64_u *)(v5 + v6);
                v6 = v6 + 8;
            } while (v3 != v6);
        }
        sub_1414bd0a0(a2, a1);
        sub_1414bd0a0(a1, local_38);
        sub_1411cf9d0(local_38);
        v7 = a2->f0x0_32;
    } else {
        v7 = v1;
    }
    v8 = a3->f0x0_32;
    if (v8 >= v7) {
        return;
    }
    *(uint32_u *)local_38 = v8;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[16] = 0;
    v9 = a3->f0x10_16;
    if (v9 != 0) {
        *(uint16_u *)&local_38[16] = v9;
        *(uint16_u *)&local_38[18] = v9;
        v10 = (uint32_t)v9 << 3;
        v11 = sub_144d9c140(8, v10);
        *(uint64_u *)&local_38[8] = v11;
        v12 = (void *)a3->f0x8_64;
        v13 = 0;
        do {
            *(uint64_u *)(v11 + v13) = *(uint64_u *)(v12 + v13);
            v13 = v13 + 8;
        } while (v10 != v13);
    }
    sub_1414bd0a0(a3, a2);
    sub_1414bd0a0(a2, local_38);
    sub_1411cf9d0(local_38);
    v14 = a2->f0x0_32;
    if (v14 >= a1->f0x0_32) {
        return;
    }
    *(uint32_u *)local_38 = v14;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[16] = 0;
    v15 = a2->f0x10_16;
    if (v15 != 0) {
        *(uint16_u *)&local_38[16] = v15;
        *(uint16_u *)&local_38[18] = v15;
        v16 = (uint32_t)v15 << 3;
        v17 = sub_144d9c140(8, v16);
        *(uint64_u *)&local_38[8] = v17;
        v18 = (void *)a2->f0x8_64;
        v19 = 0;
        do {
            *(uint64_u *)(v17 + v19) = *(uint64_u *)(v18 + v19);
            v19 = v19 + 8;
        } while (v16 != v19);
    }
    sub_1414bd0a0(a2, a1);
    sub_1414bd0a0(a1, local_38);
    sub_1411cf9d0(local_38);
    return;
}
