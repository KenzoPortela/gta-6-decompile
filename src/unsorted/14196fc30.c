#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196fc30.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14044fe70.h"
#include "unsorted/1404adea0.h"
#include "unsorted/1426a0f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_14196fc30(struct s_14196fc30_0 *a1)
{
    uint16_t v1, v2, v7, v12;
    void *v3, *v5, *v10;
    uint64_t v4, v8;
    uint32_t v6;
    struct s_14196feb0_0 *v9, *v13;
    v256_t v11;
    uint8_t local_78[60];

    v1 = a1->f0x8_16;
    if (a1->f0x22_16 >= v1) {
        v2 = v1;
    } else {
        sub_1419709a0((void *)a1 + 24, v1, a1->f0x20_16);
        v2 = a1->f0x8_16;
    }
    if (v2 != 0) {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            v6 = *(uint32_u *)*(uint64_u *)v5;
            if (v6 == 0) goto continue_b7;
            sub_14196fd50(local_78);
            sub_14196fde0(local_78, *(uint64_u *)v5);
            a1->f0x10_8 = 0;
            v7 = a1->f0x20_16;
            if (v7 == a1->f0x22_16) {
                sub_1419709a0((void *)a1 + 24, (uint64_t)v7 + 16, v7);
                v8 = a1->f0x20_16;
            } else {
                v8 = v7;
            }
            v9 = (struct s_14196feb0_0 *)a1->f0x18_64;
            a1->f0x20_16 = v8 + 1;
            v10 = (void *)v9 + (uint64_t)(uint16_t)v8 * 72;
            *(uint32_u *)v10 = v6;
            v11 = *(v256_u *)&local_78[18];
            *(v256_u *)(v10 + 8) = *(v256_u *)local_78;
            *(v256_u *)(v10 + 26) = v11;
            *(uint32_u *)(v10 + 60) = *(uint32_u *)&local_78[52];
            *(uint32_u *)(v10 + 64) = *(uint32_u *)&local_78[56];
        continue_b7:
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    if (a1->f0x10_8 == 0) {
        v12 = a1->f0x20_16;
        if (v12 != 0) {
            v13 = (struct s_14196feb0_0 *)a1->f0x18_64;
            sub_14196feb0(v13, (void *)v13 + (uint64_t)v12 * 72, v12);
        }
        a1->f0x10_8 = 1;
    }
    return;
}

struct s_14196fd50_0 *sub_14196fd50(struct s_14196fd50_0 *a1)
{
    a1->f0x4_64 = 0xffffffff00000000;
    a1->f0x28_64 = 0;
    a1->f0x30_16 = 0;
    a1->f0xc_64 = 0;
    a1->f0x13_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x34_32 = 0;
    }
    a1->f0x38_32 = 0xffffffff;
    return a1;
}

void sub_14196fde0(struct s_14196fde0_0 *a1, struct s_14196fde0_1 *a2)
{
    struct s_14196fde0_32 *v1;

    a1->f0x20_8 = a2->f0x28_8;
    a1->f0x1f_8 = a2->f0x27_8;
    a1->f0x18_32 = a2->f0x20_32;
    a1->f0x1c_8 = a2->f0x24_8;
    a1->f0x0_64 = a2->f0x8_64;
    a1->f0x8_32 = a2->f0x10_32;
    a1->f0xc_64 = a2->f0x14_64;
    a1->f0x14_8 = a2->f0x1c_8;
    a1->f0x15_8 = a2->f0x1d_8;
    a1->f0x16_8 = a2->f0x1e_8;
    a1->f0x1d_8 = a2->f0x25_8;
    a1->f0x38_32 = a2->f0x4_32;
    a1->f0x1e_8 = a2->f0x26_8;
    v1 = *(ptr_u *)&g_1492c7410;
    a1->f0x28_64 = sub_14196fe80(v1->f0xa0_64, v1->f0xa8_16, a2->f0x2c_32);
    a1->f0x30_8 = a2->f0x30_8;
    a1->f0x31_8 = a2->f0x31_8;
    a1->f0x34_32 = a2->f0x34_32;
    return;
}

uint64_t sub_14196fe80(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (((a2 == 0) | (a3 == 0)) == 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)a1 == a3) {
                return (uint64_t)a1;
            }
            a1 = a1 + 84;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_14196feb0(struct s_14196feb0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v11;
    int64_t v2;
    struct s_14196feb0_0 *v4, *v5, *v6, *v14;
    uint64_t v7, v9, v10;
    int32_t v8, v13;
    v256_t v12, v15;
    uint8_t local_78[54];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 2376) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_1426a0f80(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 73) {
                    return;
                }
                for (;;) {
                    sub_1426a1170(a1, a2);
                    v2 = v2 - 72;
                    if (v2 <= 72) {
                        return;
                    }
                    a2 = a2 - 72;
                }
            }
            sub_141970100(local_78, a1, a2);
            v3 = *(ptr_u *)local_78;
            v4 = *(ptr_u *)&local_78[8];
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v1 - (uint64_t)v4)) {
                sub_14196feb0(a1, v3, a3);
                v1 = a2;
                a1 = v4;
            } else {
                sub_14196feb0(v4, a2, a3);
                v1 = v3;
                a2 = v3;
                v4 = a1;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 2376) {
                a1 = v4;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x48_32 == a2) {
        return;
    }
    v5 = a1;
    v6 = (void *)a1 + 72;
    v7 = 72;
    for (;;) {
        v8 = v5->f0x48_32;
        *(v256_u *)&local_78[22] = *(v256_u *)((void *)v5 + 98);
        *(v256_u *)&local_78[4] = *(v256_u *)((void *)v5 + 80);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = v5->f0x84_64;
        if (v8 < (int32_t)a1->f0x0_32) {
            v10 = v7;
            do {
                v11 = (void *)a1 + v10;
                *(uint32_u *)v11 = *(uint32_u *)(v11 - 72);
                *(v256_u *)(v11 + 8) = *(v256_u *)(v11 - 64);
                *(v256_u *)(v11 + 26) = *(v256_u *)(v11 - 46);
                *(uint64_u *)(v11 + 60) = *(uint64_u *)(v11 - 12);
                v10 = v10 - 72;
            } while (v10 != 0);
            a1->f0x0_32 = v8;
            v12 = *(v256_u *)&local_78[4];
            *(v256_u *)((void *)a1 + 26) = *(v256_u *)&local_78[22];
            *(v256_u *)((void *)a1 + 8) = v12;
            a1->f0x3c_32 = v9;
            a1->f0x40_32 = (uint32_t)(v9 >> 32);
        } else {
            v13 = *(uint32_u *)((void *)v6 - 72);
            v14 = v6;
            for (;;) {
                if (v8 >= v13) break;
                v14->f0x0_32 = v13;
                *(v256_u *)((void *)v14 + 8) = *(v256_u *)((void *)v14 - 64);
                *(v256_u *)((void *)v14 + 26) = *(v256_u *)((void *)v14 - 46);
                v14->f0x3c_64 = *(uint64_u *)((void *)v14 - 12);
                v13 = *(uint32_u *)((void *)v14 - 144);
                v14 = (void *)v14 - 72;
            }
            v14->f0x0_32 = v8;
            v15 = *(v256_u *)&local_78[22];
            *(v256_u *)((void *)v14 + 8) = *(v256_u *)&local_78[4];
            *(v256_u *)((void *)v14 + 26) = v15;
            v14->f0x3c_32 = v9;
            v14->f0x40_32 = (uint32_t)(v9 >> 32);
        }
        if ((void *)&v6->f0x48_32 != a2) {
            v5 = v6;
            v6 = (void *)v6 + 72;
            v7 = v7 + 72;
        } else {
            break;
        }
    }
    return;
}

struct s_141970100_0 *sub_141970100(struct s_141970100_0 *a1, struct s_141970100_1 *a2, void *a3)
{
    struct s_141970760_1 *v1, *v7;
    uint64_t v2, v3, v5, v8, v9, v10, v11, v12, v13, v14, v27, v42, v53, v61, v71, v82, v91;
    struct s_141970100_1 *v4, *v6, *v15, *v18, *v29, *v30, *v33;
    struct s_141970100_33 *v16, *v17, *v77;
    int32_t v19, v20, v31, v32;
    void *v21, *v23, *v24, *v26, *v34, *v36, *v38, *v40, *v41, *v43, *v47, *v49, *v50, *v52, *v55, *v57,
        *v58, *v60, *v63, *v65, *v66, *v67, *v69, *v70, *v72, *v74, *v76, *v78, *v80, *v81, *v83, *v85,
        *v87, *v88, *v90, *v92;
    uint32_t v22, v37, v45, v46, v64, v75, v86;
    v256_t v25, v28, v35, v39, v44, v48, v51, v54, v56, v59, v62, v68, v73, v79, v84, v89, v93;
    uint8_t local_88[8];
    uint8_t local_74[50];

    v1 = a3 - 72;
    v2 = (((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -8198552921648689607) >> 1;
    v3 = v2 * 9;
    v4 = (void *)a2 + v2 * 72;
    v5 = (uint64_t)v1 - (uint64_t)a2;
    if ((int64_t)v5 < 2881) {
        v6 = a2;
        v7 = v1;
    } else {
        *(uint64_u *)local_88 = v3;
        v8 = (v5 >> 3) * 0x8e38e38e38e38e39 + 1;
        v9 = v8 & 0xfffffffffffffff8;
        v10 = v8 >> 3;
        v11 = v9 * 9;
        v6 = (void *)a2 + v11;
        v12 = v10 << 1;
        sub_141970760(a2, v6, (void *)a2 + ((v10 + v9) << 4));
        v13 = -v10;
        v14 = (v13 << 3) + (v13 << 6);
        sub_141970760((void *)v4 + v14, v4, (void *)v4 + v11);
        v7 = (void *)v1 + v14;
        v3 = *(uint64_u *)local_88;
        sub_141970760((void *)v1 + (((-v12 << 3) - v12) << 3), v7, v1);
    }
    sub_141970760(v6, v4, v7);
    while ((uint64_t)v4 > (uint64_t)a2) {
        v15 = (void *)v4 - 72;
        if (v4->f0x0_32 != v15->f0x0_32) break;
        v4 = v15;
    }
    v16 = (void *)a2 + (v3 << 3) + 72;
    while ((uint64_t)v16 < (uint64_t)a3) {
        if (v4->f0x0_32 != v16->f0x0_32) break;
        v16 = (void *)v16 + 72;
    }
    v17 = v16;
    v18 = v4;
    for (;;) {
        if ((uint64_t)v16 < (uint64_t)a3) {
            v19 = v4->f0x0_32;
            v20 = v16->f0x0_32;
            if (v19 < v20) {
                v16 = (void *)v16 + 72;
                continue;
            }
            if (v19 <= v20) {
                if (v16 == v17) {
                    v17 = (void *)v17 + 72;
                    v16 = (void *)v16 + 72;
                    continue;
                }
                v21 = (void *)v17 + 26;
                v22 = v17->f0x0_32;
                *(v256_u *)&local_74[18] = *(v256_u *)v21;
                v23 = (void *)v17 + 8;
                *(v256_u *)local_74 = *(v256_u *)v23;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v17->f0x0_32 = v16->f0x0_32;
                v24 = (void *)v16 + 8;
                v25 = *(v256_u *)v24;
                v26 = (void *)v16 + 26;
                v27 = v17->f0x3c_64;
                *(v256_u *)v21 = *(v256_u *)v26;
                *(v256_u *)v23 = v25;
                v17->f0x3c_32 = v16->f0x3c_32;
                v17->f0x40_32 = v16->f0x40_32;
                v16->f0x0_32 = v22;
                v28 = *(v256_u *)&local_74[18];
                *(v256_u *)v24 = *(v256_u *)local_74;
                *(v256_u *)v26 = v28;
                v16->f0x3c_64 = v27;
                v17 = (void *)v17 + 72;
                v16 = (void *)v16 + 72;
                continue;
            }
        }
        if ((uint64_t)v18 <= (uint64_t)a2) {
            v29 = v18;
            v30 = v4;
        } else {
            do {
                v29 = (void *)v18 - 72;
                v31 = v29->f0x0_32;
                v32 = v4->f0x0_32;
                if (v31 >= v32) {
                    if (v31 > v32) {
                        v29 = v18;
                        v30 = v4;
                        goto L_b21;
                    }
                    v33 = (void *)v4 - 72;
                    if (v18 == v4) {
                        v4 = v33;
                    } else {
                        v34 = (void *)v4 - 46;
                        v35 = *(v256_u *)v34;
                        *(uint32_u *)local_88 = v33->f0x0_32;
                        *(v256_u *)&local_74[18] = v35;
                        v36 = (void *)v4 - 64;
                        *(v256_u *)local_74 = *(v256_u *)v36;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v37 = *(uint32_u *)local_88;
                        v33->f0x0_32 = v29->f0x0_32;
                        v38 = (void *)v18 - 64;
                        v39 = *(v256_u *)v38;
                        v40 = (void *)v18 - 46;
                        v41 = (void *)v4 - 12;
                        v42 = *(uint64_u *)v41;
                        *(v256_u *)v34 = *(v256_u *)v40;
                        *(v256_u *)v36 = v39;
                        v43 = (void *)v18 - 12;
                        *(uint32_u *)v41 = *(uint32_u *)v43;
                        *(uint32_u *)((void *)v4 - 8) = *(uint32_u *)((void *)v18 - 8);
                        v29->f0x0_32 = v37;
                        v44 = *(v256_u *)&local_74[18];
                        *(v256_u *)v38 = *(v256_u *)local_74;
                        *(v256_u *)v40 = v44;
                        *(uint64_u *)v43 = v42;
                        v4 = v33;
                    }
                }
                v18 = v29;
            } while ((uint64_t)v18 > (uint64_t)a2);
            v30 = v4;
        }
    L_b21:
        if (v16 == a3 && v29 == a2) {
            a1->f0x0_64 = (uint64_t)v30;
            a1->f0x8_64 = (uint64_t)v17;
            return a1;
        }
        if (v29 == a2) {
            v45 = v30->f0x0_32;
            if (v17 == v16) {
                v46 = v45;
            } else {
                v47 = (void *)v30 + 8;
                v48 = *(v256_u *)v47;
                v49 = (void *)v30 + 26;
                *(v256_u *)&local_74[18] = *(v256_u *)v49;
                *(v256_u *)local_74 = v48;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v30->f0x0_32 = v17->f0x0_32;
                v50 = (void *)v17 + 8;
                v51 = *(v256_u *)v50;
                v52 = (void *)v17 + 26;
                v53 = v30->f0x3c_64;
                *(v256_u *)v49 = *(v256_u *)v52;
                *(v256_u *)v47 = v51;
                v30->f0x3c_32 = v17->f0x3c_32;
                v30->f0x40_32 = v17->f0x40_32;
                v17->f0x0_32 = v45;
                v54 = *(v256_u *)&local_74[18];
                *(v256_u *)v50 = *(v256_u *)local_74;
                *(v256_u *)v52 = v54;
                v17->f0x3c_64 = v53;
                v46 = v30->f0x0_32;
            }
            v55 = (void *)v30 + 8;
            v56 = *(v256_u *)v55;
            v57 = (void *)v30 + 26;
            *(v256_u *)&local_74[18] = *(v256_u *)v57;
            *(v256_u *)local_74 = v56;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30->f0x0_32 = v16->f0x0_32;
            v58 = (void *)v16 + 8;
            v59 = *(v256_u *)v58;
            v60 = (void *)v16 + 26;
            v61 = v30->f0x3c_64;
            *(v256_u *)v57 = *(v256_u *)v60;
            *(v256_u *)v55 = v59;
            v30->f0x3c_32 = v16->f0x3c_32;
            v30->f0x40_32 = v16->f0x40_32;
            v16->f0x0_32 = v46;
            v62 = *(v256_u *)&local_74[18];
            *(v256_u *)v58 = *(v256_u *)local_74;
            *(v256_u *)v60 = v62;
            v16->f0x3c_64 = v61;
            v16 = (void *)v16 + 72;
            v4 = (void *)v30 + 72;
            v17 = (void *)v17 + 72;
            v18 = a2;
        } else {
            v18 = (void *)v29 - 72;
            if (v16 == a3) {
                if (v29 != v30) {
                    v63 = (void *)v29 - 46;
                    v64 = v18->f0x0_32;
                    *(v256_u *)&local_74[18] = *(v256_u *)v63;
                    v65 = (void *)v29 - 64;
                    *(v256_u *)local_74 = *(v256_u *)v65;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v66 = (void *)v30 - 72;
                    v18->f0x0_32 = *(uint32_u *)v66;
                    v67 = (void *)v30 - 64;
                    v68 = *(v256_u *)v67;
                    v69 = (void *)v30 - 46;
                    v70 = (void *)v29 - 12;
                    v71 = *(uint64_u *)v70;
                    *(v256_u *)v63 = *(v256_u *)v69;
                    *(v256_u *)v65 = v68;
                    v72 = (void *)v30 - 12;
                    *(uint32_u *)v70 = *(uint32_u *)v72;
                    *(uint32_u *)((void *)v29 - 8) = *(uint32_u *)((void *)v30 - 8);
                    *(uint32_u *)v66 = v64;
                    v73 = *(v256_u *)&local_74[18];
                    *(v256_u *)v67 = *(v256_u *)local_74;
                    *(v256_u *)v69 = v73;
                    *(uint64_u *)v72 = v71;
                }
                v74 = (void *)v30 - 46;
                v4 = (void *)v30 - 72;
                v75 = v4->f0x0_32;
                *(v256_u *)&local_74[18] = *(v256_u *)v74;
                v76 = (void *)v30 - 64;
                *(v256_u *)local_74 = *(v256_u *)v76;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v77 = (void *)v17 - 72;
                v4->f0x0_32 = v77->f0x0_32;
                v78 = (void *)v17 - 64;
                v79 = *(v256_u *)v78;
                v80 = (void *)v17 - 46;
                v81 = (void *)v30 - 12;
                v82 = *(uint64_u *)v81;
                *(v256_u *)v74 = *(v256_u *)v80;
                *(v256_u *)v76 = v79;
                v83 = (void *)v17 - 12;
                *(uint32_u *)v81 = *(uint32_u *)v83;
                *(uint32_u *)((void *)v30 - 8) = *(uint32_u *)((void *)v17 - 8);
                v77->f0x0_32 = v75;
                v84 = *(v256_u *)&local_74[18];
                *(v256_u *)v78 = *(v256_u *)local_74;
                *(v256_u *)v80 = v84;
                *(uint64_u *)v83 = v82;
                v17 = v77;
            } else {
                v85 = (void *)v16 + 26;
                v86 = v16->f0x0_32;
                *(v256_u *)&local_74[18] = *(v256_u *)v85;
                v87 = (void *)v16 + 8;
                *(v256_u *)local_74 = *(v256_u *)v87;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v16->f0x0_32 = v18->f0x0_32;
                v88 = (void *)v29 - 64;
                v89 = *(v256_u *)v88;
                v90 = (void *)v29 - 46;
                v91 = v16->f0x3c_64;
                *(v256_u *)v85 = *(v256_u *)v90;
                *(v256_u *)v87 = v89;
                v92 = (void *)v29 - 12;
                v16->f0x3c_32 = *(uint32_u *)v92;
                v16->f0x40_32 = *(uint32_u *)((void *)v29 - 8);
                v18->f0x0_32 = v86;
                v93 = *(v256_u *)&local_74[18];
                *(v256_u *)v88 = *(v256_u *)local_74;
                *(v256_u *)v90 = v93;
                *(uint64_u *)v92 = v91;
                v4 = v30;
                v16 = (void *)v16 + 72;
            }
        }
    }
}

void sub_141970760(struct s_141970760_0 *a1, struct s_141970760_1 *a2, struct s_141970760_2 *a3)
{
    int32_t v1, v2, v12, v13, v22;
    void *v3, *v5, *v7, *v9, *v14, *v16, *v17, *v19, *v26, *v28;
    v256_t v4, v8, v11, v15, v18, v21, v23, v27, v29;
    uint32_t v6, v24;
    uint64_t v10, v20, v25;
    uint8_t local_64[50];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 < v2) {
        v3 = (void *)a2 + 8;
        v4 = *(v256_u *)v3;
        v5 = (void *)a2 + 26;
        *(v256_u *)&local_64[18] = *(v256_u *)v5;
        *(v256_u *)local_64 = v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = a1->f0x0_32;
        } else {
            v6 = v2;
        }
        a2->f0x0_32 = v6;
        v7 = (void *)a1 + 8;
        v8 = *(v256_u *)v7;
        v9 = (void *)a1 + 26;
        v10 = a2->f0x3c_64;
        *(v256_u *)v5 = *(v256_u *)v9;
        *(v256_u *)v3 = v8;
        a2->f0x3c_32 = a1->f0x3c_32;
        a2->f0x40_32 = a1->f0x40_32;
        a1->f0x0_32 = v1;
        v11 = *(v256_u *)&local_64[18];
        *(v256_u *)v7 = *(v256_u *)local_64;
        *(v256_u *)v9 = v11;
        a1->f0x3c_64 = v10;
        v12 = a2->f0x0_32;
    } else {
        v12 = v1;
    }
    v13 = a3->f0x0_32;
    if (v13 >= v12) {
        return;
    }
    v14 = (void *)a3 + 8;
    v15 = *(v256_u *)v14;
    v16 = (void *)a3 + 26;
    *(v256_u *)&local_64[18] = *(v256_u *)v16;
    *(v256_u *)local_64 = v15;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = a2->f0x0_32;
    }
    a3->f0x0_32 = v12;
    v17 = (void *)a2 + 8;
    v18 = *(v256_u *)v17;
    v19 = (void *)a2 + 26;
    v20 = a3->f0x3c_64;
    *(v256_u *)v16 = *(v256_u *)v19;
    *(v256_u *)v14 = v18;
    a3->f0x3c_32 = a2->f0x3c_32;
    a3->f0x40_32 = a2->f0x40_32;
    a2->f0x0_32 = v13;
    v21 = *(v256_u *)&local_64[18];
    *(v256_u *)v17 = *(v256_u *)local_64;
    *(v256_u *)v19 = v21;
    a2->f0x3c_64 = v20;
    v22 = a1->f0x0_32;
    if (v13 >= v22) {
        return;
    }
    v23 = *(v256_u *)v17;
    *(v256_u *)&local_64[18] = *(v256_u *)v19;
    *(v256_u *)local_64 = v23;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = a1->f0x0_32;
        v25 = a2->f0x3c_64;
    } else {
        v24 = v22;
        v25 = v20;
    }
    a2->f0x0_32 = v24;
    v26 = (void *)a1 + 8;
    v27 = *(v256_u *)v26;
    v28 = (void *)a1 + 26;
    *(v256_u *)v19 = *(v256_u *)v28;
    *(v256_u *)v17 = v27;
    a2->f0x3c_32 = a1->f0x3c_32;
    a2->f0x40_32 = a1->f0x40_32;
    a1->f0x0_32 = v13;
    v29 = *(v256_u *)&local_64[18];
    *(v256_u *)v26 = *(v256_u *)local_64;
    *(v256_u *)v28 = v29;
    a1->f0x3c_64 = v25;
    return;
}

void sub_1419709a0(struct s_1419709a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5, *v8, *v9, *v12;
    uint64_t v2, v3, v4, v6, v7, v11, v13;
    v256_t v10;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 6));
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = v1 + 64;
        local_50 = (uint64_t)v5;
        v6 = (v4 << 3) + (v4 << 6);
        local_48 = v6;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                v9 = v5 + v7;
                *(uint32_u *)v8 = *(uint32_u *)(v9 - 64);
                v10 = *(v256_u *)(v9 - 56);
                *(v256_u *)(v8 + 26) = *(v256_u *)(v9 - 38);
                *(v256_u *)(v8 + 8) = v10;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)(v8 + 60) = 0;
                }
                *(uint32_u *)(v8 + 60) = *(uint32_u *)(v9 - 4);
                *(uint32_u *)(v8 + 64) = *(uint32_u *)v9;
            }
            v7 = v7 + 72;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v11 = (v4 << 3) + (v4 << 6);
        v12 = (void *)(v3 + v11);
        v13 = (v2 << 3) + (v2 << 6) - v11;
        do {
            if (v12 != NULL) {
                sub_14196fd50(v12 + 8);
            }
            v12 = v12 + 72;
            v13 = v13 - 72;
        } while (v13 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
