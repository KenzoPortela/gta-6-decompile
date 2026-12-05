#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e160.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403c91f0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140629aa0.h"
#include "unsorted/1408ce2a0.h"
#include "unsorted/141648db0.h"
#include "unsorted/142680800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da45d0.h"
#include "unsorted/144da4e20.h"
#include "unsorted/144da5740.h"
#include "unsorted/144e35030.h"
#include "unsorted/144e35050.h"
#include "unsorted/144e72e10.h"
#include "unsorted/14532beb0.h"
#include "unsorted/145647140.h"
#include "unsorted/145cc04e0.h"

void sub_144e2b9f0(struct s_144e2b9f0_0 *a1, uint32_t a2, struct s_144e2b9f0_2 *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144e2b9f0_32 *v1;
    uint8_t v2, v5;
    struct s_144e2b9f0_34 *v3;
    struct s_144e2b9f0_35 *v4;
    uint64_t v6, v7, v11, v15, v17, v19, v21, v22, v24, v25, v31, v35, v38, v39, v41, v51, v55, v56, v58,
        v59, v60, v66, v67, v69, v70, v72, v82, v84, v88, v94, v96;
    uint16_t v8, v16, v23, v68;
    void *v9, *v14, *v28, *v34, *v61;
    v256_t v10, v29, v40;
    uint32_t v12, v13, v18, v20, v27, v33, v37, v42, v43, v44, v45, v47, v49, v50, v52, v64, v71;
    int32_t v26, v36, v54, v57, v74, v86;
    struct s_144e2b9f0_37 *v30;
    struct s_144e2b9f0_38 *v32;
    int64_t v46, v63, v79, v91;
    struct s_144e2b9f0_39 *v48;
    struct s_144e2b9f0_40 *v53;
    int16_t v62;
    struct s_144e2b9f0_41 *v65;
    struct s_144e2b9f0_42 *v73;
    struct s_144e2b9f0_52 *v75, *v78, *v81;
    bool v76;
    struct s_144e2b9f0_59 *v77;
    struct s_144e2b9f0_56 *v80;
    struct s_144e2b9f0_43 *v83;
    struct s_144e2b9f0_45 *v85;
    struct s_144e2b9f0_49 *v87, *v90, *v93;
    struct s_144e2b9f0_51 *v89, *v92;
    struct s_144e2b9f0_46 *v95;
    uint8_t local_d8[48];
    uint8_t local_a0[96];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_144e2b9f0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint64_u *)(v1->f0x100_64 + 416) != 0 || v1->f0x468_64 != 0 || v1->f0x4a0_64 != 0) {
        v2 = a7;
        v3 = (struct s_144e2b9f0_34 *)a5;
        *(uint8_t *)&local_a0[95] = a6;
        v4 = (struct s_144e2b9f0_35 *)v1->f0x198_64;
        if (v4 != NULL) {
            v5 = a6;
            v4->f0x2d_8 = v4->f0x2d_8 | v2;
            v4->f0x2c_8 = v4->f0x2c_8 | v5;
            if (a4 != 0) {
                v6 = a4;
                v7 = 0;
                v8 = v4->f0x28_16;
                do {
                    v9 = (void *)a3 + v7;
                    v10 = *(v256_u *)v9;
                    v7 = v7 + 48;
                    v11 = v4->f0x8_64 + ((uint32_t)((uint64_t)v8 * 3) << 4);
                    *(v256_u *)(v11 + 16) = *(v256_u *)(v9 + 16);
                    *(v256_u *)v11 = v10;
                    v12 = (uint32_t)v4->f0x28_16 + 1;
                    v4->f0x28_16 = v12;
                    v8 = v12;
                } while ((v6 << 4) + (v6 << 5) != v7);
            }
            v13 = v3->f0x8_32;
            if (v13 != 0) {
                v14 = (void *)v3->f0x0_64;
                v15 = 0;
                v16 = v4->f0x2a_16;
                for (;;) {
                    v17 = v15 + 4;
                    *(uint32_u *)(v4->f0x18_64 + ((uint64_t)v16 << 2)) = *(uint32_u *)(v14 + v15);
                    v18 = (uint32_t)v4->f0x2a_16 + 1;
                    v4->f0x2a_16 = v18;
                    if ((uint64_t)v13 << 2 == v17) break;
                    v15 = v17;
                    v16 = v18;
                }
            }
        } else {
            *(uint32_u *)&local_a0[52] = a2;
            *(ptr_u *)&local_a0[16] = a1;
            v19 = sub_144da4a60(a1);
            *(uint64_u *)&local_a0[56] = v19;
            v20 = *(uint32_u *)(*(uint64_u *)v19 + 468);
            v21 = (int64_t)((int32_t)(v20 - 1) >> 5) << 2;
            __chkstk();
            v22 = (uint64_t)local_d8 - ((v21 + 19) & 0xfffffffffffffff0);
            memset(v22, 0, v21 + 4);
            *(uint64_u *)local_a0 = v22;
            *(uint16_u *)&local_a0[10] = v20;
            *(uint64_u *)&local_a0[40] = v20;
            *(ptr_u *)&local_a0[80] = v1;
            v23 = (uint16_t)((v20 + 31) >> 5);
            *(uint16_u *)&local_a0[8] = v23;
            if (a4 != 0) {
                v24 = a4;
                v25 = (v24 << 4) + (v24 << 5);
                do {
                    sub_144e2c210(v1, a3);
                    v26 = a3->f0x1c_32;
                    v27 = v26 >> 16;
                    if ((uint8_t)v26 != 0) {
                        v28 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 472);
                        if (v28 != NULL && v27 == (uint32_t)*(int16_u *)(v28 + (uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_a0[80] + 456) + (uint64_t)v27 * 6) * 10 + 6)) goto continue_b8;
                    }
                    if (a6 != 0) {
                        v29 = *(v256_u *)a3;
                        v30 = *(ptr_u *)&local_a0[80];
                        *(v256_u *)&local_d8[16] = *(v256_u *)((void *)a3 + 16);
                        *(v256_u *)local_d8 = v29;
                        sub_144e35050(v30->f0x144_32, v30->f0x148_64, v27, local_d8);
                        sub_144e72ff0(*(uint64_u *)&local_a0[56], v27, local_d8);
                    }
                    v31 = v22 + ((uint64_t)(v27 >> 5) << 2);
                    *(uint32_u *)v31 = *(uint32_u *)v31 | ((uint32_t)1 << ((uint8_t)((uint32_t)v26 >> 16) & 0x1f));
                continue_b8:
                    v1 = *(ptr_u *)&local_a0[80];
                    a3 = (void *)a3 + 48;
                    v25 = v25 - 48;
                } while (v25 != 0);
            }
            v32 = (struct s_144e2b9f0_38 *)a5;
            v33 = v32->f0x8_32;
            if (v33 != 0) {
                v34 = (void *)v32->f0x0_64;
                v35 = 0;
                for (;;) {
                    v36 = *(uint32_u *)(v34 + v35);
                    if ((uint8_t)sub_144e2c4e0(v1, (uint32_t)v36) != 0) {
                        v37 = v36 >> 16;
                        v38 = v22 + ((uint64_t)(v37 >> 5) << 2);
                        *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)((uint32_t)v36 >> 16) & 0x1f));
                        if (a6 != 0) {
                            v39 = sub_144e35030(*(uint64_u *)*(uint64_u *)&local_a0[56], v37);
                            v40 = *(v256_u *)(v39 + 16);
                            *(v256_u *)local_d8 = *(v256_u *)v39;
                            *(v256_u *)&local_d8[16] = v40;
                            sub_144e72ff0(*(uint64_u *)&local_a0[56], v37, local_d8);
                        }
                    }
                    v35 = v35 + 4;
                    if ((uint64_t)v33 << 2 == v35) break;
                }
            }
            if (v23 == 0) {
                return;
            }
            v41 = 0;
            v42 = 0;
            for (;;) {
                v43 = *(uint32_u *)(v22 + (v41 << 2));
                if (v43 != 0) break;
                v41 = v41 + 1;
                if (v23 == v41) {
                    return;
                }
                v42 = v42 + 32;
            }
            v44 = ctz32(v43);
            if ((int32_t)(((uint32_t)(uint16_t)v41 << 5) | v44) >= *(int32_u *)&local_a0[40]) {
                return;
            }
            *(uint8_t *)&local_a0[95] = *(uint8_t *)&local_a0[95] ^ 1;
            v45 = 0;
            v46 = v44 | v42;
            do {
                v47 = v45;
                v48 = *(ptr_u *)*(uint64_u *)&local_a0[56];
                v49 = v46;
                v50 = (uint32_t)sub_144e2c200(v48, (uint32_t)v46);
                if (v50 == -1 || !((*(uint32_u *)(v22 + ((uint64_t)(v50 >> 5) << 2)) >> (v50 & 0x1f)) & 1)) {
                    v51 = (uint32_t)v46 >> 5;
                    v52 = (uint32_t)1 << ((uint8_t)v46 & 0x1f);
                    if ((!((*(uint32_u *)(v22 + (v51 << 2)) >> ((uint32_t)v46 & 0x1f)) & 1) | *(uint8_t *)&local_a0[95]) == 0) {
                        v53 = (struct s_144e2b9f0_40 *)sub_144da1090(v48, (uint32_t)v46, local_d8);
                        v54 = v53->f0x4e_16 - (uint32_t)v53->f0x48_16;
                        *(uint32_u *)&local_a0[64] = (uint32_t)v54 + (uint64_t)v46;
                        if (v54 >= 1) {
                            v55 = *(uint32_u *)&local_a0[64];
                            *(uint64_u *)&local_a0[72] = v55;
                            v56 = v46;
                            do {
                                if (*(uint16_u *)((int64_t)(int32_t)v48->f0x1d8_32 * 96 + v48->f0x0_64 + (v56 << 1) + 48) != 0xffff) {
                                    sub_144da4e20(v48, (uint32_t)v56);
                                    v55 = *(uint64_u *)&local_a0[72];
                                }
                                v56 = v56 + 1;
                            } while (v56 < v55);
                        }
                        v57 = 0xffffffff;
                        for (;;) {
                        break_b34:
                            v58 = v48->f0x1b0_64;
                            v59 = (int64_t)v57 << 2;
                            v60 = v59 - ((uint64_t)v48->f0x1ac_32 << 2) + 4;
                            v61 = (void *)(v58 + v59);
                            for (;;) {
                                if (v60 == 0) goto break_b22;
                                v61 = v61 + 4;
                                v60 = v60 + 4;
                                v62 = *(uint16_u *)v61;
                                if (v46 <= v62 && *(int32_u *)&local_a0[64] > v62) {
                                    v63 = (uint64_t)v61 - v58;
                                    v57 = v63 >> 2;
                                    if ((uint32_t)((uint64_t)v63 >> 2) == -1) goto break_b22;
                                    v64 = *(int16_u *)(v58 + ((uint64_t)(uint32_t)((uint64_t)v63 >> 2) << 2) + 2);
                                    *(uint64_u *)&local_a0[72] = v64;
                                    v65 = (struct s_144e2b9f0_41 *)sub_144da1090(v48, v64, local_d8);
                                    v66 = *(uint64_u *)&local_a0[72];
                                    v67 = v65->f0x4e_16;
                                    v68 = v65->f0x48_16;
                                    if ((int32_t)((uint32_t)(v67 + v66) - v68) <= (int32_t)v66) break;
                                    v69 = (int64_t)(int32_t)v66 + 24;
                                    v70 = v67 - v68;
                                    for (;;) {
                                        if (*(uint16_u *)((int64_t)(int32_t)v48->f0x1d8_32 * 96 + v48->f0x0_64 + (v69 << 1)) != 0xffff) {
                                            *(uint64_u *)&local_a0[72] = v66;
                                            *(uint64_u *)&local_a0[32] = v69;
                                            *(uint64_u *)&local_a0[24] = v70;
                                            sub_144da4e20(v48, *(uint64_u *)&local_a0[72]);
                                            v66 = *(uint64_u *)&local_a0[72];
                                            v69 = *(uint64_u *)&local_a0[32];
                                            v70 = *(uint64_u *)&local_a0[24];
                                        }
                                        if (v70 == 1) goto break_b34;
                                        v69 = v69 + 1;
                                        v66 = (uint32_t)v66 + 1;
                                        v70 = v70 - 1;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v71 = (uint32_t)1 << ((uint8_t)v46 & 0x1f);
                    v51 = (uint32_t)v46 >> 5;
                    v72 = v22 + (v51 << 2);
                    *(uint32_u *)v72 = *(uint32_u *)v72 | v71;
                    v52 = v71;
                }
            break_b22:
                if ((*(uint32_u *)(v22 + (v51 << 2)) & v52) == 0) {
                    v45 = v47;
                } else if (((uint8_t)v45 & 1) == 0) {
                    v73 = *(ptr_u *)&local_a0[80];
                    v74 = v73->f0x1c4_32;
                    if (v46 >= v74) {
                        v75 = (struct s_144e2b9f0_52 *)v73->f0x100_64;
                        v76 = v75->f0x1a0_64 == 0;
                        if (v76) {
                            v77 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 1128);
                            if (v77 == NULL) {
                                v77 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 1184);
                            }
                            v78 = (struct s_144e2b9f0_52 *)v77->f0x100_64;
                        } else {
                            v78 = v75;
                        }
                        if (v46 >= *(int32_u *)(v78->f0x178_64 + 468)) goto L_b47;
                        v79 = v49;
                        for (;;) {
                            if (v76) {
                                v80 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 1128);
                                if (v80 == NULL) {
                                    v80 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 1184);
                                }
                                v81 = (struct s_144e2b9f0_52 *)v80->f0x100_64;
                            } else {
                                v81 = v75;
                            }
                            v79 = sub_144e2c200(v81->f0x178_64, (uint32_t)v79);
                            if ((uint32_t)v79 == -1) goto L_b47;
                            if ((int32_t)v79 < v74) {
                                v82 = (uint32_t)v79;
                                v83 = (struct s_144e2b9f0_43 *)(*(uint64_u *)(*(uint64_u *)&local_a0[80] + 456) + v82 * 6);
                                if ((v83->f0x4_8 & 4) == 0) goto L_b47;
                                v84 = v82 * 3;
                                break;
                            }
                        }
                    } else {
                        v84 = v73->f0x1c8_64;
                        v83 = (struct s_144e2b9f0_43 *)(v84 + v46 * 6);
                        if ((v83->f0x4_8 & 4) == 0) goto L_b47;
                    }
                    if (v83->f0x2_16 != 0xffff) {
                        v45 = (v84 & 0xffffffffffffff00) | 1;
                        goto continue_b25;
                    }
                L_b47:
                    v85 = *(ptr_u *)(*(uint64_u *)&local_a0[80] + 1160);
                    if (v85 == NULL) {
                        v45 = v47;
                    } else {
                        for (;;) {
                            v86 = v85->f0x1c4_32;
                            if (v46 >= v86) {
                                v87 = (struct s_144e2b9f0_49 *)v85->f0x100_64;
                                v88 = v87->f0x1a0_64;
                                *(uint64_u *)&local_a0[64] = v88;
                                if (v88 == 0) {
                                    v89 = (struct s_144e2b9f0_51 *)v85->f0x468_64;
                                    if (v89 == NULL) {
                                        v89 = (struct s_144e2b9f0_51 *)v85->f0x4a0_64;
                                    }
                                    v90 = (struct s_144e2b9f0_49 *)v89->f0x100_64;
                                } else {
                                    v90 = v87;
                                }
                                if (v46 >= *(int32_u *)(v90->f0x178_64 + 468)) goto continue_b50;
                                v91 = v49;
                                for (;;) {
                                    if (*(uint64_u *)&local_a0[64] == 0) {
                                        v92 = (struct s_144e2b9f0_51 *)v85->f0x468_64;
                                        if (v92 == NULL) {
                                            v92 = (struct s_144e2b9f0_51 *)v85->f0x4a0_64;
                                        }
                                        v93 = (struct s_144e2b9f0_49 *)v92->f0x100_64;
                                    } else {
                                        v93 = v87;
                                    }
                                    v91 = sub_144e2c200(v93->f0x178_64, (uint32_t)v91);
                                    if ((uint32_t)v91 == -1) goto continue_b50;
                                    if ((int32_t)v91 < v86) {
                                        v94 = (uint32_t)v91;
                                        v95 = (struct s_144e2b9f0_46 *)(v85->f0x1c8_64 + v94 * 6);
                                        if ((v95->f0x4_8 & 4) == 0) goto continue_b50;
                                        v96 = v94 * 3;
                                        break;
                                    }
                                }
                            } else {
                                v96 = v85->f0x1c8_64;
                                v95 = (struct s_144e2b9f0_46 *)(v96 + v46 * 6);
                                if ((v95->f0x4_8 & 4) == 0) goto continue_b50;
                            }
                            if (v95->f0x2_16 != 0xffff) {
                                v45 = (v96 & 0xffffffffffffff00) | 1;
                                break;
                            }
                        continue_b50:
                            v85 = (struct s_144e2b9f0_45 *)v85->f0x478_64;
                            if (v85 == NULL) {
                                v45 = v47;
                                break;
                            }
                        }
                    }
                } else {
                    v45 = v47;
                }
            continue_b25:
                v46 = v46 + 1;
            } while (*(int32_u *)&local_a0[40] > (int32_t)v46);
            if ((a7 & (uint8_t)v45) != 0) {
                sub_14002eb40(*(uint64_u *)&local_a0[16], *(uint32_u *)&local_a0[52], local_a0);
            }
        }
    }
    return;
}

int32_t sub_144e2c200(struct s_144da5a50_0 *a1, int32_t a2)
{
    return sub_144da5a50(a1, (uint32_t)a2);
}

void sub_144e2c210(struct s_144e2c210_0 *a1, struct s_144e2c210_1 *a2)
{
    int32_t v1, v2;
    void *v3, *v4, *v5, *v8, *v16, *v19, *v21;
    uint16_t v6;
    uint32_t v7, v10, v11, v12, v13, v15, v17, v23, v25;
    uint64_t v9, v14, v18, v24;
    struct s_144e2c210_32 *v20;
    v256_t v22;

    v1 = a2->f0x1c_32;
    v2 = v1 >> 16;
    if (v2 >= (int32_t)a1->f0x1c4_32) {
        return;
    }
    v3 = (void *)a1->f0x1d8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)a1->f0x1c8_64;
    v5 = v3 + (uint64_t)*(uint16_u *)(v4 + (uint64_t)(uint32_t)v2 * 6) * 10;
    if (v2 != *(int16_u *)(v5 + 6)) {
        return;
    }
    v6 = *(uint16_u *)(v5 + ((uint64_t)(uint8_t)v1 << 1));
    if (v6 == 0xffff) {
        sub_144e2c4b0(v4, v3, (uint32_t)v2, (uint8_t)v1, a1->f0x1e4_16);
        v7 = a1->f0x1e4_32;
        if (v7 == a1->f0x1e0_32) {
            sub_14532d530();
            v8 = (void *)a1->f0x100_64;
            v9 = VCALL(v8, 141)(v8);
            v10 = a1->f0x1e4_32;
            v11 = a1->f0x1e0_32;
            v12 = v10 << 1;
            v13 = (uint32_t)v9 > v12 ? (uint32_t)v9 : v12;
            if (v11 >= v13) {
                v14 = v10;
                v15 = v11;
            } else {
                v16 = (void *)sub_144d9c140(16, (uint64_t)v13 << 6);
                v17 = a1->f0x1e4_32;
                if (v17 != 0) {
                    memcpy(v16, a1->f0x1e8_64, (uint64_t)v17 << 6);
                }
                v18 = a1->f0x1e8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a1->f0x1e8_64 = (uint64_t)v16;
                a1->f0x1e0_32 = v13;
                v14 = a1->f0x1e4_32;
                v15 = v13;
            }
            if (((uint32_t)v14 == v15 || v15 > 1) && (uint32_t)v14 == v15) {
                sub_145cc04e0((void *)a1 + 480, ((uint32_t)v14 > 1 ? (uint32_t)v14 >> 1 : 1) + (uint32_t)v14);
                v14 = a1->f0x1e4_32;
            }
            v19 = (void *)a1->f0x1e8_64;
            a1->f0x1e4_32 = v14 + 1;
            v20 = v19 + ((uint64_t)(uint32_t)v14 << 6);
            if (v19 != NULL) {
                *(uint64_u *)v20 = 0;
                *(uint64_u *)((void *)v20 + 8) = 0x3f80000000000000;
                *(v256_u *)((void *)v20 + 16) = v256(0, 0, 0, 0);
                *(uint32_u *)((void *)v20 + 28) = 0xffff0502;
                *(uint32_u *)((void *)v20 + 48) = 0;
                *(uint16_u *)((void *)v20 + 52) = 0;
            }
            sub_14532d4c0();
        } else {
            v21 = (void *)a1->f0x1e8_64;
            a1->f0x1e4_32 = v7 + 1;
            v20 = v21 + ((uint64_t)v7 << 6);
            if (v21 != NULL) {
                *(uint64_u *)v20 = 0;
                *(uint64_u *)((void *)v20 + 8) = 0x3f80000000000000;
                *(v256_u *)((void *)v20 + 16) = v256(0, 0, 0, 0);
                *(uint32_u *)((void *)v20 + 28) = 0xffff0502;
                *(uint32_u *)((void *)v20 + 48) = 0;
                *(uint16_u *)((void *)v20 + 52) = 0;
            }
        }
    } else {
        v20 = (struct s_144e2c210_32 *)(((uint32_t)v6 << 6) + a1->f0x1e8_64);
    }
    v22 = *(v256_u *)a2;
    *(v256_u *)((void *)v20 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)v20 = v22;
    v23 = a2->f0x1c_32;
    v24 = (uint64_t)v20 + (uint8_t)(v23 >> 8) + 48;
    if (*(uint8_t *)v24 == 0) {
        *(uint8_t *)v24 = 1;
        v20->f0x35_8 = v20->f0x35_8 + 1;
        v25 = a2->f0x1c_32;
    } else {
        v25 = v23;
    }
    sub_14002e160(a1, v25, 1); return;
}

void sub_144e2c4b0(void *a1, void *a2, uint32_t a3, uint8_t a4, uint16_t a5)
{
    *(uint16_u *)(a2 + (uint64_t)*(uint16_u *)(a1 + (uint64_t)a3 * 6) * 10 + ((uint64_t)a4 << 1)) = a5;
    return;
}

int8_t sub_144e2c4e0(struct s_144e2c4e0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v8;
    uint32_t v2;
    uint16_t v4;
    uint64_t v5, v6;
    bool v7;
    uint8_t v9, v10;

    v1 = (void *)a1->f0x1d8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (int32_t)a2 >> 16;
    v3 = v1 + (uint64_t)*(uint16_u *)(a1->f0x1c8_64 + (uint64_t)v2 * 6) * 10;
    if (v2 != (uint32_t)*(int16_u *)(v3 + 6)) {
        return 0;
    }
    v4 = *(uint16_u *)(v3 + ((uint64_t)(uint8_t)a2 << 1));
    if (v4 == 0xffff) {
        return 0;
    }
    v5 = ((uint32_t)v4 << 6) + a1->f0x1e8_64;
    v6 = (uint8_t)(a2 >> 8) + v5 + 48;
    v7 = *(uint8_t *)v6 != 0;
    if (v7) {
        *(uint8_t *)v6 = 0;
        v8 = (void *)(v5 + 53);
        v9 = *(uint8_t *)v8 - 1;
        *(uint8_t *)v8 = v9;
        v10 = v9;
    } else {
        v10 = *(uint8_t *)(v5 + 53);
    }
    if ((uint8_t)a2 == 1 && v10 == 0) {
        sub_14268c020(a1, v4);
        a2 = (uint32_t)a2;
    }
    if (v7) {
        sub_14002e160(a1, a2, 0);
        return 1;
    }
    return 0;
}
