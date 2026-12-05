#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7f410.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140006b10.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c60.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140051e80.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056ba0.h"
#include "unsorted/140056c20.h"
#include "unsorted/140056c50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140056cd0.h"
#include "unsorted/140056e60.h"
#include "unsorted/14005a470.h"
#include "unsorted/14005a8f0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14011f640.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401cb460.h"
#include "unsorted/1401ce460.h"
#include "unsorted/140253370.h"
#include "unsorted/1403113e0.h"
#include "unsorted/1404174f0.h"
#include "unsorted/140465a70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140612660.h"
#include "unsorted/1406ce2b0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407dd670.h"
#include "unsorted/1408cf630.h"
#include "unsorted/1409f00c0.h"
#include "unsorted/140ac4660.h"
#include "unsorted/141054c00.h"
#include "unsorted/141d79350.h"
#include "unsorted/1420a1c50.h"
#include "unsorted/142475aa0.h"
#include "unsorted/14276f220.h"
#include "unsorted/142945600.h"
#include "unsorted/1433a8200.h"
#include "unsorted/143eceb10.h"
#include "unsorted/143efb540.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/145161c50.h"
#include "unsorted/145161cf0.h"
#include "unsorted/145378ae0.h"
#include "unsorted/145385010.h"
#include "unsorted/145425f50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145dd1910.h"

void sub_144e7f410(uint8_t a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v16, v19;
    uint64_t v2, v4, v6, v9, v10, v13, v14, v15, v17, v18, v21;
    struct s_144e7f410_35 *v3;
    uint32_t v5, v11;
    struct s_144e7f410_36 *v7;
    struct s_145378ae0_1 *v8;
    void *v12;
    bool v20;
    struct s_144e7f410_40 *v22;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_48;
    uint32_t local_44;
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
    *(uint8_t *)&g_149930500 = a1;
    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a1 != 0) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    }
    v3 = (struct s_144e7f410_35 *)sub_144e6b090(*(uint64_u *)v2);
    v4 = (uint64_t)*(uint32_u *)&g_14993032c ^ 1;
    *(uint32_u *)&g_149930330 = v4;
    v5 = *(uint32_u *)(g_149930320 + (v4 << 2));
    *(uint32_u *)&g_149930334 = v5;
    __chkstk();
    v6 = (uint64_t)local_68 - ((((uint64_t)v5 << 3) + 15) & 0xfffffffffffffff0);
    local_60 = (uint64_t)g_1498fc320;
    v7 = *(ptr_u *)&g_1499304f8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)(*(uint8_t *)(v3->f0x8_64 + 0x12295) - 3) < 254) {
        sub_145378ae0(v7->f0x10_64, v8, &local_60, sub_143efc9f0);
        v9 = v7->f0x10_64;
        *(ptr_u *)(v6 - 16) = (void *)sub_143efc9f0;
        sub_140056e60(v9, v3, 0, &local_60, __unset(stack_28));
    } else {
        sub_1408cf630(v8, &local_60, sub_143efc9f0);
    }
    local_48 = 0;
    local_44 = 0;
    if (*(uint32_u *)&g_149930334 != 0) {
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = (void *)g_1498fc320 + v10 * 104 + (uint64_t)*(uint32_u *)&g_149930330 * 0x1a000;
            if ((uint8_t)sub_144e89820(v3, v12, &local_48, &local_44) != 0) {
                *(ptr_u *)(v6 + ((uint64_t)v11 << 3)) = v12;
                v11 = v11 + 1;
            }
            v10 = v10 + 1;
            if (v10 < *(uint32_u *)&g_149930334) continue;
            if (v11 == 0) break;
            sub_144e89630(v3, 255);
            v13 = v11;
            v14 = 0;
            for (;;) {
                if ((uint8_t)sub_144e7f7e0(*(uint8_t *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v6 + (v14 << 3)) + 168)) == 0) {
                    v14 = v14 + 1;
                    if (v14 == v13) break;
                } else {
                    sub_144e88f40(&local_60, &g_149930380);
                    sub_144e7f8b0(v3, local_60);
                    sub_144e88f40(&local_60, &g_149930360);
                    sub_144e7f8b0(v3, local_60);
                    v15 = 0;
                    v16 = 0;
                    do {
                        v17 = sub_144e80070(v3, *(uint64_u *)(v6 + (v15 << 3)));
                        v18 = v15 + 1;
                        v19 = (uint8_t)v17 | v16;
                        v20 = v18 != v13;
                        v16 = v20 & v19;
                        v15 = v18 == v13 ? 0 : v18;
                    } while (v20 || (v19 & 1) != 0);
                    v21 = 0;
                    do {
                        sub_144e7f7f0(*(uint64_u *)*(uint64_u *)(v6 + (v21 << 3)));
                        v21 = v21 + 1;
                    } while (v13 != v21);
                    v14 = 0;
                }
            }
            sub_144e89630(v3, 255);
            local_48 = 0;
            local_44 = 0;
            if (*(uint32_u *)&g_149930334 == 0) break;
            v10 = 0;
            v11 = 0;
        }
    }
    v22 = *(ptr_u *)&g_1499304f8;
    local_60 = (uint64_t)g_1498fc320;
    if ((uint8_t)(*(uint8_t *)(v3->f0x8_64 + 0x12295) - 3) < 254) {
        sub_1406ce2b0(v22->f0x18_64, v3, &local_60, sub_143efc9f0);
    }
    return;
}

int8_t sub_144e7f7e0(uint8_t a1)
{
    return a1 != 0;
}

uint64_t sub_144e7f7f0(struct s_144e7f7f0_0 *a1)
{
    uint8_t v1, v3, v5, v8;
    uint64_t v2;
    void *v4, *v7;
    struct s_144e7f7f0_32 *v6;

    v1 = a1->f0xca_8 + 1;
    a1->f0xca_8 = v1;
    if (a1->f0xb8_32 > v1) {
        v2 = a1->f0xa8_64;
        a1->f0xb0_64 = v2;
        v3 = *(uint8_t *)(v2 + 1);
        a1->f0xc9_8 = v3;
        return (v2 & 0xffffffffffffff00) | v3;
    }
    v4 = (void *)a1->f0xb0_64;
    a1->f0xa8_64 = (uint64_t)v4;
    a1->f0xca_8 = 0;
    if (*(uint8_t *)v4 != 0) {
        v5 = *(uint8_t *)(v4 + 1);
        a1->f0xc9_8 = v5;
        a1->f0xb8_32 = 0;
        return v5;
    }
    v6 = *(ptr_u *)(a1->f0xa0_64 + 32);
    if (v6 != NULL) {
        a1->f0xa0_64 = (uint64_t)v6;
        v7 = *(ptr_u *)(v6->f0x0_64 + 24);
        a1->f0xa8_64 = (uint64_t)v7;
        a1->f0xb0_64 = (uint64_t)v7;
        a1->f0xb8_32 = 0;
        a1->f0xc8_8 = a1->f0xc8_8 + 1;
        a1->f0xc9_8 = *(uint8_t *)(v7 + 1);
        a1->f0xca_8 = 0;
        v8 = (v6->f0x20_64 == 0) << 1;
        a1->f0xcb_8 = v8;
        v6 = (struct s_144e7f7f0_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v8);
    }
    return (uint64_t)v6;
}

void sub_144e7f8b0(struct s_144e7f8b0_0 *a1, struct s_144e7f8b0_1 *a2)
{
    uint64_t v1, v10, v25, v89, v90, v98, v99;
    struct s_144e7f8b0_32 *v2;
    uint16_t v3, v8, v9, v12, v15, v16, v51, v52, v55, v72, v76, v93, v97, v104;
    struct s_144e7f8b0_33 *v4;
    uint8_t v5, v28, v30, v36, v46;
    uint32_t v6, v11, v14, v17, v18, v19, v20, v21, v22, v23, v24, v27, v29, v31, v32, v33, v34, v35,
        v38, v39, v40, v42, v43, v45, v47, v48, v49, v50, v54, v57, v58, v59, v60, v61, v62, v64, v65,
        v66, v68, v69, v71, v73, v74, v77, v78, v79, v80, v81, v82, v83, v85, v86, v88, v92, v94, v96,
        v100, v101, v102, v105, v106, v107, v108, v109, v110, v112, v113, v115;
    bool v7, v37, v67, v70, v87, v95, v114;
    struct s_144e7f8b0_34 *v13;
    struct s_144e7f8b0_37 *v26;
    struct s_144e7f8b0_39 *v41;
    struct s_144e7f8b0_38 *v44;
    struct s_144e7f8b0_44 *v53;
    struct s_144e7f8b0_45 *v56;
    struct s_144e7f8b0_46 *v63;
    struct s_144e7f8b0_40 *v75;
    struct s_144e7f8b0_41 *v84;
    struct s_144e7f8b0_43 *v91;
    struct s_144e7f8b0_35 *v103;
    struct s_144e7f8b0_36 *v111;
    uint16_t local_d8;
    uint8_t local_d0;
    uint8_t local_c8[22];
    uint8_t local_b2[34];
    uint8_t local_90[28];
    uint8_t local_74[6];
    uint8_t local_6e[46];

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 496);
    if (v1 != (uint64_t)sub_145425f50) {
        ((fn_t)v1)(a1, a2, 0x145420005); return;
    }
    v2 = (struct s_144e7f8b0_32 *)a2->f0x8_64;
    v3 = v2->f0x12_16;
    if ((uint16_t)(v3 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v4 = (struct s_144e7f8b0_33 *)a1->f0x8_64;
    v5 = v4->f0x12295_8;
    *(uint16_u *)&local_c8[20] = a2->f0x16_16;
    v6 = a2->f0x12_32;
    *(uint32_u *)&local_c8[16] = v6;
    v4->f0x121a4_8 = 1;
    v7 = v5 == 0;
    if (v7) {
        v8 = 64;
    } else {
        v8 = 256;
    }
    v9 = *(uint16_u *)&local_c8[20];
    *(uint32_u *)local_74 = *(uint32_u *)&local_c8[16];
    *(uint16_u *)&local_74[4] = v9;
    if (v4->f0x1220c_8 != 1) {
        return;
    }
    v10 = *(uint64_u *)&g_14a943ac0;
    v11 = v4->f0x12190_32;
    v12 = (uint32_t)v8 | 5;
    v13 = *(ptr_u *)(v10 + ((uint64_t)v3 << 3) - 8);
    v14 = v4->f0x12194_32;
    v15 = v13->f0x80_16;
    if (v15 != 1) {
        *(uint32_u *)&local_c8[12] = v14;
        *(ptr_u *)&local_90[8] = v2;
        sub_144dbe210(local_74, local_6e, v2);
        v16 = *(uint16_u *)&local_6e[2];
        if (v16 < 32) {
            return;
        }
        v17 = *(uint16_u *)local_6e;
        v18 = *(uint16_u *)&local_6e[4];
        *(ptr_u *)&local_6e[30] = (void *)v13 + 132;
        *(uint64_u *)&local_6e[38] = v11;
        *(ptr_u *)&local_6e[14] = v13;
        v19 = (uint32_t)v16 & 0xf;
        *(uint32_u *)&local_b2[22] = v18;
        v20 = v18 >> 12;
        *(uint32_u *)&local_b2[14] = v17;
        v21 = v17 & 0xf;
        v22 = v17 >> 5;
        v23 = v19 + v21;
        v24 = v20 - v19;
        v25 = v20 * v22 + v21;
        v26 = (void *)v13 + ((uint64_t)(v15 * v11) << 3) + 132 + (v25 << 3);
        *(uint64_u *)&local_6e[22] = v25;
        *(uint32_u *)&local_b2[18] = v16;
        *(uint32_u *)&local_b2[6] = v22;
        *(ptr_u *)&local_90[16] = v26;
        v27 = *(uint32_u *)&local_c8[12];
        *(uint32_u *)&local_b2[30] = v23;
        *(uint32_u *)&local_b2[26] = ((uint32_t)v16 >> 5) + v22;
        v28 = 0;
        v29 = v21;
        v30 = 0;
        v31 = v23;
        v32 = v22;
        do {
            v33 = v26->f0x4_32;
            v34 = v33 == v27 ? 1 : (uint32_t)v28;
            v35 = v29 + 1;
            v36 = v30 | (v33 != v27);
            v37 = v35 == v31;
            v38 = v32 + v37;
            v39 = *(uint32_u *)&local_b2[26];
            v26 = (void *)v26 + ((uint64_t)(v37 ? v24 : 0) << 3) + 8;
            v28 = v34;
            v29 = v37 ? v21 : v35;
            v30 = v36;
            v31 = *(uint32_u *)&local_b2[30];
            v32 = v38;
        } while (v32 != v39);
        *(uint32_u *)&local_b2[10] = v24;
        *(uint32_u *)&local_c8[8] = v21;
        if ((v36 & 1) != 0) {
            if (((uint8_t)v8 & 0x40) != 0) {
                v40 = *(uint32_u *)&local_c8[8];
                v41 = *(ptr_u *)&local_90[8];
                v42 = ((uint32_t)(v5 != 0) << 29) | 5;
                v43 = *(uint32_u *)&local_b2[6];
                v44 = *(ptr_u *)&local_90[16];
                v45 = *(uint32_u *)&local_b2[10];
            } else {
                v43 = *(uint32_u *)&local_b2[6];
                v40 = *(uint32_u *)&local_c8[8];
                v45 = *(uint32_u *)&local_b2[10];
                v44 = *(ptr_u *)&local_90[16];
                v41 = *(ptr_u *)&local_90[8];
                if (v7) {
                    v42 = 5;
                } else {
                    v42 = 0x10000005;
                }
            }
            v46 = (uint8_t)v34 & 1;
            if (v46 != 0) {
                v47 = *(uint32_u *)&local_b2[14] & 0x10;
                *(uint32_u *)&local_b2[18] = (*(uint32_u *)&local_b2[18] & 0x10) | 0x21;
                *(uint32_u *)&local_90[24] = v47;
                v48 = v40;
                v49 = v43;
                v50 = v39;
                do {
                    if (v44->f0x4_32 == *(uint32_u *)&local_c8[12]) goto continue_b44;
                    *(ptr_u *)&local_90[16] = v44;
                    *(uint32_u *)&local_b2[14] = v49;
                    v51 = *(uint32_u *)&local_b2[18];
                    *(uint16_u *)local_90 = (v49 << 5) | (v48 & 0xf) | *(uint32_u *)&local_90[24];
                    v52 = *(uint32_u *)&local_b2[22];
                    *(uint16_u *)&local_90[2] = v51;
                    *(uint16_u *)&local_90[4] = v52;
                    *(uint16_u *)&local_c8[4] = v52;
                    *(uint32_u *)local_c8 = *(uint32_u *)local_90;
                    v53 = *(ptr_u *)&local_90[8];
                    sub_144dbd700(v4, 1, v53, local_c8, v12);
                    v54 = v4->f0x12190_32;
                    *(uint64_u *)&local_6e[6] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v53->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_90, local_b2, v53);
                    v55 = *(uint16_u *)&local_b2[2];
                    if (v55 >= 32) {
                        v56 = *(ptr_u *)&local_6e[6];
                        v57 = *(uint16_u *)local_b2;
                        v58 = (uint32_t)v55 & 0xf;
                        v59 = (uint32_t)*(uint16_u *)&local_b2[4] >> 12;
                        v60 = v57 & 0xf;
                        v61 = v57 >> 5;
                        v62 = v60;
                        v63 = (void *)v56 + ((uint64_t)(v54 * v56->f0x80_16) << 3) + ((uint64_t)(v61 * v59 + v60) << 3) + 132;
                        v64 = (uint16_t)(v57 >> 5);
                        do {
                            v65 = *(uint32_u *)&local_c8[12];
                            v66 = v62 + 1;
                            v63->f0x0_32 = v42;
                            v67 = v66 == v58 + v60;
                            v63->f0x4_32 = v65;
                            v68 = v64 + v67;
                            v62 = v67 ? v60 : v66;
                            v63 = (void *)v63 + ((uint64_t)(v67 ? v59 - v58 : 0) << 3) + 8;
                            v64 = v68;
                        } while (v64 != ((uint32_t)v55 >> 5) + v61);
                    }
                    v45 = *(uint32_u *)&local_b2[10];
                    v40 = *(uint32_u *)&local_c8[8];
                    v49 = *(uint32_u *)&local_b2[14];
                    v44 = *(ptr_u *)&local_90[16];
                    v50 = *(uint32_u *)&local_b2[26];
                    v43 = *(uint32_u *)&local_b2[6];
                continue_b44:
                    v69 = v48 + 1;
                    v70 = v69 == *(uint32_u *)&local_b2[30];
                    v71 = v49 + v70;
                    v44 = (void *)v44 + ((uint64_t)(v70 ? v45 : 0) << 3) + 8;
                    v48 = v70 ? v40 : v69;
                    v49 = v71;
                } while (v49 != v50);
            } else {
                v72 = *(uint16_u *)&local_c8[20];
                v73 = *(uint32_u *)&local_c8[16];
                *(uint32_u *)local_90 = v73;
                *(uint32_u *)local_c8 = v73;
                *(uint16_u *)&local_90[4] = v72;
                *(uint16_u *)&local_c8[4] = v72;
                sub_144dbd700(v4, 1, v41, local_c8, v12);
                v74 = v4->f0x12190_32;
                v75 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v41->f0x12_16 << 3) - 8);
                sub_144dbe170(local_90, local_b2, v41);
                v76 = *(uint16_u *)&local_b2[2];
                v77 = *(uint32_u *)&local_c8[12];
                if (v76 >= 32) {
                    v78 = *(uint16_u *)local_b2;
                    v79 = (uint32_t)v76 & 0xf;
                    v80 = (uint32_t)*(uint16_u *)&local_b2[4] >> 12;
                    v81 = v78 & 0xf;
                    v82 = v78 >> 5;
                    v83 = v81;
                    v84 = (void *)v75 + ((uint64_t)(v74 * v75->f0x80_16) << 3) + ((uint64_t)(v82 * v80 + v81) << 3) + 132;
                    v85 = (uint16_t)(v78 >> 5);
                    do {
                        v86 = v83 + 1;
                        v84->f0x0_32 = v42;
                        v84->f0x4_32 = v77;
                        v87 = v86 == v79 + v81;
                        v88 = v85 + v87;
                        v83 = v87 ? v81 : v86;
                        v84 = (void *)v84 + ((uint64_t)(v87 ? v80 - v79 : 0) << 3) + 8;
                        v77 = v77;
                        v85 = v88;
                    } while (v85 != ((uint32_t)v76 >> 5) + v82);
                }
                v40 = *(uint32_u *)&local_c8[8];
                v43 = *(uint32_u *)&local_b2[6];
            }
            if (v46 == 0) {
                return;
            }
            v89 = *(uint64_u *)&local_6e[30] + ((uint64_t)(*(uint16_u *)(*(uint64_u *)&local_6e[14] + 128) * *(uint32_u *)&local_6e[38]) << 3);
            v90 = *(uint64_u *)&local_6e[22];
            *(uint32_u *)&local_b2[22] = *(uint32_u *)&local_b2[22] & 0xf000;
            v91 = (struct s_144e7f8b0_43 *)(v89 + (v90 << 3));
            v92 = v40;
            do {
                if (v91->f0x4_32 == *(uint32_u *)&local_c8[12]) {
                    v93 = *(uint32_u *)&local_b2[22];
                    *(uint16_u *)local_c8 = (v43 << 5) | (v92 & 0xf);
                    *(uint16_u *)&local_c8[2] = 33;
                    *(uint16_u *)&local_c8[4] = v93;
                    sub_144dbd6c0(v4, 1, *(uint64_u *)&local_90[8], local_c8, v12, 0);
                }
                v94 = v92 + 1;
                v95 = v94 == *(uint32_u *)&local_b2[30];
                v96 = v43 + v95;
                v91 = (void *)v91 + ((uint64_t)(v95 ? *(uint32_u *)&local_b2[10] : 0) << 3) + 8;
                v92 = v95 ? *(uint32_u *)&local_c8[8] : v94;
                v43 = v96;
            } while (v43 != *(uint32_u *)&local_b2[26]);
            return;
        }
        if (((uint8_t)v34 & 1) == 0) {
            return;
        }
        v97 = *(uint16_u *)&local_c8[20];
        *(uint32_u *)local_c8 = *(uint32_u *)&local_c8[16];
        *(uint16_u *)&local_c8[4] = v97;
        local_d8 = v12;
        local_d0 = 0;
        v98 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
        v2 = *(ptr_u *)&local_90[8];
        v99 = (uint64_t)local_c8;
    } else {
        if (*(uint32_u *)((void *)v13 + ((uint64_t)v11 << 3) + 136) != v14) {
            if (((uint8_t)v8 & 0x40) != 0) {
                v100 = v14;
                v101 = ((uint32_t)(v5 != 0) << 29) | 5;
            } else if (v7) {
                v100 = v14;
                v101 = 5;
            } else {
                v100 = v14;
                v101 = 0x10000005;
            }
            *(uint32_u *)local_b2 = 0xffffffff;
            *(uint16_u *)&local_b2[4] = 0xffff;
            sub_144dbd700(v4, 1, v2, local_b2, v12);
            v102 = v4->f0x12190_32;
            v103 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_b2, local_c8, v2);
            v104 = *(uint16_u *)&local_c8[2];
            if (v104 < 32) {
                return;
            }
            v105 = *(uint16_u *)local_c8;
            v106 = (uint32_t)v104 & 0xf;
            v107 = (uint32_t)*(uint16_u *)&local_c8[4] >> 12;
            v108 = v105 & 0xf;
            v109 = v105 >> 5;
            v110 = v108;
            v111 = (void *)v103 + ((uint64_t)(v102 * v103->f0x80_16) << 3) + ((uint64_t)(v109 * v107 + v108) << 3) + 132;
            v112 = (uint16_t)(v105 >> 5);
            for (;;) {
                v113 = v110 + 1;
                v111->f0x0_32 = v101;
                v111->f0x4_32 = v100;
                v114 = v113 == v106 + v108;
                v115 = v112 + v114;
                if (v115 == ((uint32_t)v104 >> 5) + v109) {
                    return;
                }
                v110 = v114 ? v108 : v113;
                v111 = (void *)v111 + ((uint64_t)(v114 ? v107 - v106 : 0) << 3) + 8;
                v112 = v115;
            }
        }
        *(uint32_u *)local_c8 = 0xffffffff;
        *(uint16_u *)&local_c8[4] = 0xffff;
        local_d8 = v12;
        local_d0 = 0;
        v98 = (v10 & 0xffffffffffffff00) | 1;
        v99 = (uint64_t)local_c8;
    }
    sub_144dbd6c0(v4, v98, v2, v99, local_d8, local_d0);
    return;
}

int32_t sub_144e80070(struct s_144e80070_0 *a1, struct s_144e80070_1 *a2)
{
    struct s_144e80070_32 *v1, *v7, *v14, *v768;
    uint64_t v2, v6, v13, v15, v18, v19, v20, v22, v23, v29, v31, v32, v33, v34, v38, v39, v40, v41, v43,
        v45, v46, v48, v54, v60, v61, v62, v63, v64, v65, v67, v69, v70, v71, v72, v74, v76, v77, v79,
        v85, v90, v91, v93, v94, v95, v96, v131, v133, v134, v137, v139, v167, v171, v172, v182, v183,
        v184, v188, v190, v192, v193, v196, v198, v199, v202, v204, v234, v242, v244, v246, v247, v248,
        v249, v250, v261, v263, v265, v266, v269, v271, v272, v275, v277, v307, v315, v316, v317, v321,
        v323, v325, v326, v329, v331, v332, v335, v337, v367, v375, v376, v377, v379, v380, v392, v393,
        v397, v398, v402, v403, v406, v410, v411, v413, v416, v417, v425, v458, v460, v462, v464, v469,
        v471, v472, v473, v476, v478, v481, v486, v487, v489, v492, v493, v496, v498, v499, v502, v509,
        v514, v521, v525, v531, v535, v545, v546, v547, v548, v549, v550, v554, v555, v557, v561, v565,
        v570, v573, v574, v575, v579, v580, v582, v583, v589, v593, v595, v596, v599, v602, v603, v608,
        v609, v639, v642, v643, v645, v649, v654, v661, v663, v666, v667, v670, v671, v675, v676, v677,
        v679, v681, v692, v697, v698, v700, v708, v711, v714, v715, v716, v749, v750, v752, v754, v756,
        v760, v761, v762, v766, v767, v771, v772, v773, v775, v776, v782, v786, v787, v788, v789, v791,
        v793, v794, v796, v802, v808, v809, v810, v811, v812, v813, v815, v817, v818, v819, v820, v822,
        v824, v825, v827, v833, v838, v839, v841, v842, v843, v844, v877, v879, v880, v883, v885, v915,
        v919, v920, v930, v931, v932, v936, v938, v940, v941, v944, v946, v947, v950, v952, v982, v990,
        v992, v994, v995, v1002, v1004, v1006, v1007, v1010, v1012, v1013, v1016, v1018, v1048, v1056,
        v1057, v1058, v1062, v1064, v1066, v1067, v1070, v1072, v1073, v1076, v1078, v1108, v1116, v1117,
        v1118, v1120, v1121, v1133, v1134, v1138, v1139, v1143, v1144, v1147, v1151, v1152, v1154, v1156,
        v1158, v1164, v1197, v1198, v1200, v1205, v1210, v1211, v1214, v1218, v1219, v1221, v1224, v1225,
        v1228, v1230, v1231, v1233, v1239, v1244, v1251, v1255, v1262, v1266, v1274, v1276, v1277, v1278,
        v1279, v1280, v1281, v1284, v1285, v1287, v1291, v1295, v1300, v1304, v1305, v1309, v1310, v1313,
        v1314, v1321, v1323, v1325, v1330, v1332, v1334, v1335, v1339, v1372, v1401, v1404, v1405, v1407,
        v1411, v1415, v1422, v1424, v1427, v1428, v1430, v1431, v1434, v1435, v1436, v1438, v1439, v1449,
        v1452, v1453, v1455, v1463, v1465, v1468, v1469, v1470, v1503, v1504, v1505, v1507, v1509, v1513,
        v1514, v1515, v1519, v1521, v1522, v1523, v1524, v1525, v1526, v1528, v1530, v1532, v1535, v1536,
        v1538, v1539, v1541, v1544, v1545, v1546, v1550, v1551, v1552, v1555, v1557, v1559, v1560, v1563,
        v1564, v1570, v1574, v1575, v1580, v1583, v1584, v1586, v1594, v1596, v1597, v1598, v1600, v1601,
        v1608, v1610, v1611, v1612, v1614, v1615, v1622, v1623, v1624, v1626, v1627, v1633, v1637, v1640,
        v1642, v1645, v1646, v1647, v1648, v1650, v1652, v1654, v1655, v1657, v1658, v1659, v1663, v1665,
        v1666, v1668, v1670, v1674, v1675, v1677, v1680, v1682, v1683, v1688, v1689, v1691, v1692, v1693,
        v1694, v1695, v1697, v1699, v1700, v1703, v1704, v1706, v1713, v1714, v1716, v1718, v1719, v1720,
        v1721, v1723, v1725, v1726, v1728, v1733, v1734, v1736, v1741, v1742, v1744, v1745, v1749, v1756,
        v1758, v1759, v1760, v1762, v1763, v1771, v1772, v1775, v1777;
    uint8_t v3, v5, v97, v100, v105, v158, v185, v225, v258, v298, v318, v358, v387, v388, v401, v428,
        v433, v475, v694, v719, v724, v845, v848, v853, v904, v933, v973, v999, v1039, v1059, v1099, v1128,
        v1129, v1142, v1167, v1172, v1209, v1473, v1478, v1549, v1571, v1572, v1651, v1740;
    bool v4, v8, v132, v160, v161, v197, v228, v229, v270, v301, v302, v330, v361, v362, v526, v878, v906,
        v907, v945, v976, v977, v1011, v1042, v1043, v1071, v1102, v1103, v1256, v1737, v1738, v1743;
    uint32_t v9, v10, v11, v12, v16, v24, v25, v26, v27, v47, v49, v50, v51, v52, v53, v55, v56, v78,
        v80, v81, v82, v83, v84, v86, v87, v98, v99, v101, v102, v103, v106, v107, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v126, v127, v128, v138, v141,
        v142, v143, v144, v148, v151, v153, v154, v155, v156, v157, v159, v162, v163, v164, v165, v170,
        v175, v179, v180, v187, v203, v206, v208, v209, v212, v213, v216, v217, v218, v221, v222, v223,
        v224, v226, v227, v230, v231, v232, v238, v239, v240, v245, v252, v253, v254, v255, v256, v257,
        v260, v276, v279, v281, v282, v285, v286, v289, v290, v291, v294, v295, v296, v297, v299, v300,
        v303, v304, v305, v311, v312, v313, v320, v336, v339, v341, v342, v345, v346, v349, v350, v351,
        v354, v355, v356, v357, v359, v360, v363, v364, v365, v371, v372, v373, v381, v384, v385, v386,
        v389, v390, v391, v394, v395, v396, v399, v404, v405, v407, v415, v418, v419, v420, v422, v423,
        v424, v426, v427, v429, v430, v431, v434, v435, v438, v439, v440, v441, v442, v443, v444, v445,
        v446, v447, v448, v449, v450, v451, v452, v454, v455, v456, v457, v459, v461, v463, v465, v466,
        v467, v479, v480, v482, v491, v494, v495, v501, v503, v504, v505, v507, v510, v511, v512, v518,
        v522, v523, v524, v527, v529, v530, v532, v533, v534, v536, v538, v539, v540, v542, v543, v544,
        v556, v560, v562, v563, v567, v571, v572, v577, v584, v586, v590, v591, v600, v601, v604, v605,
        v607, v610, v611, v612, v614, v615, v618, v619, v620, v621, v622, v623, v624, v625, v626, v627,
        v628, v629, v630, v631, v632, v634, v635, v636, v637, v638, v644, v648, v650, v651, v652, v658,
        v659, v660, v662, v664, v673, v674, v682, v684, v685, v686, v688, v689, v690, v699, v702, v703,
        v704, v705, v706, v710, v717, v718, v720, v721, v722, v725, v726, v729, v730, v731, v732, v733,
        v734, v735, v736, v737, v738, v739, v740, v741, v742, v743, v745, v746, v747, v753, v759, v763,
        v764, v765, v769, v777, v778, v779, v780, v795, v797, v798, v799, v800, v801, v803, v804, v826,
        v828, v829, v830, v831, v832, v834, v835, v846, v847, v849, v850, v851, v854, v855, v858, v859,
        v860, v861, v862, v863, v864, v865, v866, v867, v868, v869, v870, v871, v872, v874, v875, v876,
        v884, v887, v888, v889, v890, v893, v895, v897, v899, v900, v901, v902, v903, v905, v908, v909,
        v910, v912, v918, v926, v927, v928, v935, v951, v954, v956, v957, v960, v961, v964, v965, v966,
        v969, v970, v971, v972, v974, v975, v978, v979, v980, v986, v987, v988, v993, v997, v998, v1001,
        v1017, v1020, v1022, v1023, v1026, v1027, v1030, v1031, v1032, v1035, v1036, v1037, v1038, v1040,
        v1041, v1044, v1045, v1046, v1052, v1053, v1054, v1061, v1077, v1080, v1082, v1083, v1086, v1087,
        v1090, v1091, v1092, v1095, v1096, v1097, v1098, v1100, v1101, v1104, v1105, v1106, v1112, v1113,
        v1114, v1122, v1125, v1126, v1127, v1130, v1131, v1132, v1135, v1136, v1137, v1140, v1145, v1146,
        v1148, v1157, v1159, v1160, v1161, v1163, v1165, v1166, v1168, v1169, v1170, v1173, v1174, v1177,
        v1178, v1179, v1180, v1181, v1182, v1183, v1184, v1185, v1186, v1187, v1188, v1189, v1190, v1191,
        v1193, v1194, v1195, v1196, v1199, v1201, v1202, v1203, v1212, v1213, v1215, v1223, v1226, v1227,
        v1232, v1234, v1235, v1236, v1238, v1240, v1241, v1242, v1248, v1252, v1253, v1254, v1257, v1259,
        v1260, v1261, v1263, v1264, v1265, v1267, v1269, v1270, v1272, v1273, v1275, v1286, v1290, v1292,
        v1293, v1297, v1301, v1302, v1303, v1307, v1316, v1318, v1319, v1328, v1329, v1331, v1333, v1336,
        v1337, v1338, v1340, v1341, v1342, v1344, v1345, v1348, v1349, v1350, v1351, v1352, v1353, v1354,
        v1355, v1356, v1357, v1358, v1359, v1360, v1361, v1362, v1364, v1365, v1366, v1367, v1368, v1369,
        v1373, v1374, v1375, v1377, v1378, v1381, v1382, v1383, v1384, v1385, v1386, v1387, v1388, v1389,
        v1390, v1391, v1392, v1393, v1394, v1395, v1396, v1397, v1398, v1399, v1400, v1406, v1410, v1412,
        v1413, v1419, v1420, v1421, v1423, v1425, v1432, v1433, v1437, v1441, v1442, v1443, v1445, v1446,
        v1447, v1454, v1457, v1458, v1459, v1460, v1461, v1471, v1472, v1474, v1475, v1476, v1479, v1480,
        v1483, v1484, v1485, v1486, v1487, v1488, v1489, v1490, v1491, v1492, v1493, v1494, v1495, v1496,
        v1497, v1499, v1500, v1501, v1506, v1512, v1516, v1517, v1518, v1533, v1534, v1537, v1542, v1554,
        v1556, v1561, v1566, v1567, v1568, v1569, v1577, v1578, v1579, v1585, v1588, v1589, v1590, v1591,
        v1592, v1593, v1602, v1605, v1606, v1607, v1616, v1617, v1618, v1619, v1628, v1629, v1630, v1631,
        v1635, v1636, v1638, v1639, v1649, v1660, v1661, v1662, v1667, v1676, v1679, v1681, v1684, v1685,
        v1686, v1702, v1705, v1707, v1708, v1709, v1710, v1711, v1712, v1727, v1729, v1730, v1731, v1732,
        v1739, v1748, v1751, v1752, v1753, v1754, v1755, v1765, v1766, v1767, v1768, v1776;
    struct s_144e80070_64 *v17;
    uint128_t v21, v42, v44, v66, v73, v75, v109, v135, v136, v200, v201, v273, v274, v333, v334, v378,
        v412, v414, v437, v488, v490, v552, v553, v581, v585, v587, v617, v640, v641, v669, v695, v696,
        v728, v748, v774, v790, v792, v814, v821, v823, v857, v881, v882, v948, v949, v1014, v1015, v1074,
        v1075, v1119, v1153, v1155, v1176, v1220, v1222, v1282, v1283, v1312, v1317, v1320, v1347, v1380,
        v1402, v1403, v1429, v1450, v1451, v1482, v1502, v1527, v1529, v1531, v1540, v1543, v1562, v1573,
        v1581, v1582, v1599, v1603, v1604, v1613, v1620, v1621, v1625, v1632, v1644, v1656, v1672, v1673,
        v1696, v1698, v1701, v1722, v1724, v1746, v1747, v1761, v1764, v1769, v1770;
    uint16_t v28, v140, v145, v147, v150, v152, v166, v176, v177, v178, v205, v210, v214, v219, v220,
        v235, v236, v237, v278, v283, v287, v292, v293, v308, v309, v310, v338, v343, v347, v352, v353,
        v368, v369, v370, v468, v513, v564, v592, v653, v707, v755, v781, v886, v891, v894, v896, v898,
        v914, v923, v924, v925, v953, v958, v962, v967, v968, v983, v984, v985, v1019, v1024, v1028, v1033,
        v1034, v1049, v1050, v1051, v1079, v1084, v1088, v1093, v1094, v1109, v1110, v1111, v1204, v1243,
        v1294, v1322, v1414, v1462, v1508;
    struct s_144e80070_34 *v30, *v35, *v57, *v88, *v408, *v470, *v483, *v515, *v594, *v655, *v757, *v783,
        *v805, *v836, *v1149, *v1206, *v1216, *v1245, *v1296, *v1324, *v1416, *v1464, *v1510;
    void *v36, *v58, *v89, *v104, *v108, *v125, *v174, *v186, *v233, *v259, *v306, *v319, *v366, *v409,
        *v421, *v432, *v436, *v453, *v474, *v484, *v497, *v516, *v517, *v519, *v520, *v528, *v537, *v541,
        *v568, *v576, *v597, *v613, *v616, *v633, *v656, *v665, *v678, *v712, *v723, *v727, *v744, *v758,
        *v784, *v806, *v837, *v852, *v856, *v873, *v911, *v913, *v922, *v934, *v981, *v1000, *v1047, *v1060,
        *v1107, *v1150, *v1162, *v1171, *v1175, *v1192, *v1207, *v1217, *v1229, *v1237, *v1246, *v1247,
        *v1249, *v1250, *v1258, *v1268, *v1271, *v1298, *v1306, *v1326, *v1343, *v1346, *v1363, *v1376,
        *v1379, *v1417, *v1426, *v1466, *v1477, *v1481, *v1498, *v1511, *v1547, *v1609, *v1641, *v1643,
        *v1669, *v1671, *v1687, *v1715, *v1735, *v1773;
    struct s_144e80070_100 *v37;
    struct s_144e80070_213 *v59;
    struct s_144e80070_97 *v68;
    struct s_144e80070_66 *v92;
    struct s_144e89510_0 *v129;
    struct s_144e80070_68 *v130;
    struct s_144e80070_70 *v146;
    struct s_144e80070_71 *v149;
    struct s_140006b10_0 *v168;
    struct s_144e80070_74 *v169;
    struct s_144e80070_77 *v173;
    struct s_144e80070_180 *v181, *v189, *v191;
    struct s_144e89510_0 *v194;
    struct s_144e80070_181 *v195;
    struct s_144e80070_183 *v207;
    struct s_144e80070_184 *v211;
    struct s_144e80070_185 *v215;
    struct s_144e80070_188 *v241;
    struct s_144e80070_189 *v243, *v262, *v264;
    struct s_144e80070_190 *v251;
    struct s_144e89510_0 *v267;
    struct s_144e80070_193 *v268;
    struct s_144e80070_195 *v280;
    struct s_144e80070_196 *v284;
    struct s_144e80070_197 *v288;
    struct s_144e80070_200 *v314, *v322, *v324;
    struct s_144e89510_0 *v327;
    struct s_144e80070_201 *v328;
    struct s_144e80070_203 *v340;
    struct s_144e80070_204 *v344;
    struct s_144e80070_205 *v348;
    struct s_144e80070_208 *v374;
    struct s_144e80070_209 *v382;
    struct s_144e80070_210 *v383;
    struct s_144e80070_55 *v400;
    struct s_144e80070_96 *v477;
    struct s_144e80070_102 *v485;
    struct s_144e80070_226 *v500;
    struct s_144e80070_103 *v506;
    struct s_144e80070_104 *v508;
    struct s_144e80070_105 *v551;
    struct s_144e89510_2 *v558;
    struct s_144e80070_106 *v559;
    struct s_140006b10_0 *v566;
    struct s_144e80070_92 *v569, *v578;
    struct s_144e80070_94 *v588;
    struct s_144e80070_59 *v598;
    struct s_144e80070_61 *v606;
    struct s_144e89510_2 *v646;
    struct s_144e80070_63 *v647;
    struct s_144e80070_79 *v657;
    struct s_144e89510_0 *v668;
    struct s_144e80070_111 *v672;
    struct s_144e80070_81 *v680;
    struct s_144e80070_222 *v683, *v691;
    struct s_144e80070_82 *v687;
    struct s_144e80070_83 *v693;
    struct s_144e80070_84 *v701;
    struct s_140006b10_0 *v709;
    struct s_144e80070_89 *v713;
    struct s_144e80070_90 *v751;
    struct s_144e80070_38 *v770;
    struct s_144e80070_53 *v785;
    struct s_144e80070_141 *v807;
    struct s_144e80070_52 *v816;
    struct s_144e80070_39 *v840;
    struct s_144e80070_41 *v892;
    struct s_144e80070_43 *v916;
    struct s_144e80070_44 *v917, *v921;
    struct s_144e80070_115 *v929, *v937, *v939;
    struct s_144e89510_0 *v942;
    struct s_144e80070_116 *v943;
    struct s_144e80070_118 *v955;
    struct s_144e80070_119 *v959;
    struct s_144e80070_120 *v963;
    struct s_144e80070_123 *v989;
    struct s_144e80070_124 *v991, *v1003, *v1005;
    struct s_144e80070_125 *v996;
    struct s_144e89510_0 *v1008;
    struct s_144e80070_155 *v1009;
    struct s_144e80070_157 *v1021;
    struct s_144e80070_158 *v1025;
    struct s_144e80070_159 *v1029;
    struct s_144e80070_128 *v1055, *v1063, *v1065;
    struct s_144e89510_0 *v1068;
    struct s_144e80070_129 *v1069;
    struct s_144e80070_131 *v1081;
    struct s_144e80070_132 *v1085;
    struct s_144e80070_133 *v1089;
    struct s_144e80070_136 *v1115;
    struct s_144e80070_137 *v1123;
    struct s_144e80070_138 *v1124;
    struct s_144e80070_33 *v1141;
    struct s_144e80070_51 *v1208;
    struct s_144e89510_2 *v1288;
    struct s_144e80070_54 *v1289;
    struct s_144e80070_49 *v1299, *v1308;
    struct s_144e89510_0 *v1311;
    struct s_144e80070_50 *v1315;
    struct s_144e80070_35 *v1327, *v1370;
    struct s_144e80070_36 *v1371;
    struct s_144e89510_2 *v1408;
    struct s_144e80070_37 *v1409;
    struct s_144e80070_45 *v1418;
    struct s_144e80070_174 *v1440, *v1448;
    struct s_144e80070_46 *v1444;
    struct s_144e80070_47 *v1456;
    struct s_144e80070_48 *v1467;
    struct s_144e80070_58 *v1520;
    struct s_144e80070_144 *v1548;
    struct s_144e80070_166 *v1553;
    struct s_144e80070_145 *v1558;
    struct s_144e80070_146 *v1565;
    struct s_144e80070_168 *v1576;
    struct s_144e80070_171 *v1587;
    struct s_144e80070_56 *v1595;
    struct s_144e80070_148 *v1634;
    struct s_144e80070_167 *v1653;
    struct s_144e80070_152 *v1664;
    struct s_144e80070_153 *v1678;
    struct s_144e80070_142 *v1690;
    struct s_144e80070_143 *v1717;
    struct s_144e80070_127 *v1750;
    struct s_144e80070_147 *v1757;
    struct s_144e80070_57 *v1774;
    uint8_t local_968[112];
    uint8_t local_8f8[72];
    uint8_t local_8a9[41];
    uint8_t local_879;
    uint8_t local_878[48];
    uint8_t local_848[24];
    uint8_t local_830[24];
    uint8_t local_818[24];
    uint8_t local_800[24];
    uint8_t local_7e8[24];
    uint8_t local_7d0[24];
    uint8_t local_7b8[24];
    uint8_t local_798[24];
    uint32_t local_780;
    uint32_t local_77c;
    uint8_t local_778[24];
    uint8_t local_758[24];
    uint8_t local_738[24];
    uint8_t local_718[24];
    uint8_t local_6f8[24];
    uint8_t local_6d8[24];
    uint8_t local_6b8[24];
    uint8_t local_698[24];
    uint8_t local_678[24];
    uint8_t local_658[24];
    uint8_t local_638[24];
    uint8_t local_618[24];
    uint8_t local_5f8[24];
    uint8_t local_5d8[24];
    uint8_t local_5b8[24];
    uint8_t local_598[24];
    uint8_t local_578[24];
    uint8_t local_558[24];
    uint8_t local_538[24];
    uint8_t local_518[24];
    uint8_t local_4f8[24];
    uint8_t local_4d8[24];
    uint8_t local_4b8[24];
    uint8_t local_498[24];
    uint8_t local_478[24];
    uint8_t local_458[24];
    uint8_t local_438[24];
    uint8_t local_418[24];
    uint8_t local_3f8[24];
    uint8_t local_3d8[24];
    uint8_t local_3b8[24];
    uint8_t local_398[24];
    uint8_t local_378[24];
    uint8_t local_358[24];
    uint8_t local_338[24];
    uint8_t local_318[24];
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[24];
    uint8_t local_298[24];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[24];
    uint8_t local_218[24];
    uint8_t local_1f8[24];
    uint8_t local_1d8[24];
    uint8_t local_1b8[24];
    uint8_t local_198[24];
    uint8_t local_178[24];
    uint8_t local_158[24];
    uint8_t local_138[24];
    uint8_t local_118[24];
    uint8_t local_f8[24];
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_a0[24];
    uint8_t local_88[24];
    uint8_t local_70[24];

    v1 = (struct s_144e80070_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x10_64 == 0) {
        return 0;
    }
    if (a2->f0x10_64 == 0) {
        return 0;
    }
    if (a2->f0x28_64 == 0) {
        return 0;
    }
    v2 = sub_144e89160(v1, local_798, &local_77c, &local_780, &local_879);
    if (v2 == 0) {
        return (uint32_t)local_879;
    }
    v3 = *(uint8_t *)&local_798[11];
    v4 = (v3 & 1) == 0;
    if (v4) {
        sub_144e88f40(local_878, &g_149930380);
    } else {
        *(uint64_u *)&local_878[16] = a2->f0x20_64;
        *(uint128_t *)local_878 = *(uint128_u *)&a2->f0x10_64;
    }
    *(uint64_u *)&local_878[40] = a2->f0x20_64;
    v5 = *(uint8_t *)&local_798[8];
    v6 = (uint64_t)v5 << 2;
    *(uint128_u *)&local_878[24] = *(uint128_u *)&a2->f0x10_64;
    v7 = (struct s_144e80070_32 *)a2->f0x0_64;
    sub_144e88fc0(local_848, *(uint32_u *)(v7->f0x98_64 + v6));
    sub_144e88f40(local_830, (void *)&g_149930360 + (uint64_t)a2->f0x5c_32 * 24);
    sub_144e88ff0(local_818, *(uint32_u *)(v7->f0x80_64 + v6));
    v8 = (v3 & 2) == 0;
    if (v8) {
        sub_144e88f40(local_800, &g_149930380);
    } else {
        *(uint64_u *)&local_800[16] = a2->f0x38_64;
        *(uint128_u *)local_800 = *(uint128_u *)&a2->f0x28_64;
    }
    v9 = a2->f0x20_32;
    v10 = a2->f0x58_32;
    v11 = local_77c;
    v12 = local_780;
    *(uint64_u *)&local_968[96] = v2;
    *(uint32_u *)&local_8a9[1] = (v4 ? v10 : v9) + v11;
    *(uint32_u *)&local_8a9[5] = v9 + v11;
    *(uint32_u *)&local_8a9[9] = 0;
    *(uint32_u *)&local_8a9[13] = a2->f0x60_32;
    *(uint32_u *)&local_8a9[17] = 0;
    if (v8) {
        *(uint32_u *)&local_8a9[21] = v10 + v12;
        sub_144e88f40(local_7e8, (void *)&g_149930360 + (uint64_t)a2->f0x5c_32 * 24);
        v13 = (uint32_t)v5 << 2;
        sub_144e88ff0(local_7d0, *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 128) + v13));
        sub_144e88f40(local_7b8, &g_149930380);
        *(uint32_u *)&local_8f8[44] = a2->f0x60_32;
        *(uint32_u *)&local_8f8[48] = 0;
        *(uint32_u *)&local_8f8[52] = v12 + a2->f0x58_32;
        sub_144e88f40(local_70, &g_149930380);
        sub_144e88f40(local_88, (void *)&g_149930360 + (uint64_t)a2->f0x5c_32 * 24);
        v14 = (struct s_144e80070_32 *)a2->f0x0_64;
        sub_144e88fc0(local_a0, *(uint32_u *)(v14->f0x98_64 + v13));
        sub_144e88ff0(local_b8, *(uint32_u *)(v14->f0x80_64 + v13));
        sub_144e890f0(local_a0, local_88, local_70);
        v15 = *(uint8_t *)v2;
        v16 = v15 - 1;
        if (v16 > 95) {
            return (uint32_t)local_879;
        }
        switch ((uint64_t)v16) {
        case 0:
            goto L_b256;
        case 1: case 2: case 3: case 4: case 5: case 7: case 9: case 78: case 79: case 80: case 81: case 82: case 83: case 85:
            v17 = *(ptr_u *)&local_968[96];
            v18 = v17->f0x8_32 & 7;
            v19 = (uint64_t)local_968 + (uint64_t)(v17->f0x4_32 & 7) * 24 + 312;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v20 = (uint64_t)local_968 + v18 * 24;
            v21 = *(uint128_u *)(v20 + 240);
            v22 = *(uint32_u *)&g_149930340;
            v23 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_d8[16] = *(uint64_u *)(v20 + 256);
            *(uint128_t *)local_d8 = v21;
            sub_144e894e0(a1, v23, v19, v22, local_d8);
            v24 = v17->f0x8_32;
            v25 = v17->f0xc_32;
            v26 = v17->f0x4_32;
            v27 = ((v24 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v24 & 7) << 2) + 192)) >> 4;
            *(uint32_u *)local_8f8 = ((v26 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v26 & 7) << 2) + 144)) >> 4;
            *(uint32_u *)&local_8f8[4] = (v25 + 7) >> 3;
            *(uint32_u *)&local_8f8[8] = v27;
            *(uint128_u *)&local_8f8[12] = 0;
            *(uint32_u *)&local_8f8[28] = v25 & 7;
            v28 = *(uint16_u *)(g_149930422 + ((uint64_t)v17->f0x0_8 << 1));
            v29 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (v29 != (uint64_t)sub_144e897d0) {
                ((fn_t)v29)(a1, v28, local_8f8, 32);
            } else if (v28 != 0) {
                v30 = (struct s_144e80070_34 *)a1->f0x8_64;
                sub_144da8e20(v30, v28, sub_144e3d460(v30, v28, local_8f8, 32));
                *(uint16_u *)((void *)v30 + ((uint64_t)((uint32_t)v28 >> 2) << 1) + 0x70c0) = 0;
            }
            v31 = sub_144e89090(*(uint32_u *)(*(uint64_u *)&local_968[96] + 12));
            v32 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v32 != (uint64_t)sub_140056ba0) {
                v33 = (uint32_t)v31;
                v34 = 1;
                ((fn_t)v32)(a1, v33, v34, 1);
                return (uint32_t)local_879;
            }
            v35 = (struct s_144e80070_34 *)a1->f0x8_64;
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, (uint32_t)v31, 1, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v36 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v36 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v36, 0, 1);
            }
            break;
        case 6: case 14: case 15: case 20: case 21: case 22: case 23: case 28: case 29: case 30: case 43: case 44: case 48: case 49: case 50: case 51: case 54: case 55: case 57: case 58: case 61: case 62: case 63: case 64: case 65: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 89: case 90: case 91:
            return (uint32_t)local_879;
        case 8: case 84:
            goto L_b557;
        case 10: case 86:
            goto L_b253;
        case 11: case 87:
            goto L_b565;
        case 12: case 88:
            goto L_b564;
        case 13:
            goto L_b561;
        case 16: case 92:
            v37 = *(ptr_u *)&local_968[96];
            v38 = v37->f0x8_32 & 7;
            v39 = (uint64_t)local_968 + (uint64_t)(v37->f0x4_32 & 7) * 24 + 312;
            v40 = v37->f0xc_32 & 7;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v41 = (uint64_t)local_968 + v40 * 24;
            v42 = *(uint128_u *)(v41 + 240);
            v43 = (uint64_t)local_968 + v38 * 24;
            v44 = *(uint128_u *)(v43 + 240);
            v45 = *(uint64_u *)(v43 + 256);
            v46 = *(uint32_u *)&g_149930340;
            *(uint64_u *)&local_218[16] = *(uint64_u *)(v41 + 256);
            v47 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_238[16] = v45;
            v48 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_218 = v42;
            *(uint128_t *)local_238 = v44;
            sub_144e89470(a1, v48, v39, v46, local_238, v47, local_218);
            v49 = v37->f0xc_32;
            v50 = v37->f0x8_32;
            v51 = (v37->f0x10_32 + 3) >> 2;
            v52 = v37->f0x4_32;
            v53 = ((v49 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v49 & 7) << 2) + 192)) >> 4;
            v54 = *(uint64_u *)(a1->f0x0_64 + 112);
            v55 = ((v50 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v50 & 7) << 2) + 192)) >> 4;
            v56 = ((v52 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v52 & 7) << 2) + 144)) >> 4;
            if (v54 != (uint64_t)sub_14005a8f0) {
                ((fn_t)v54)(a1, v56, v55, v53, v51);
            } else {
                v57 = (struct s_144e80070_34 *)a1->f0x8_64;
                *(uint32_u *)local_8f8 = v56;
                *(uint32_u *)&local_8f8[4] = v55;
                *(uint32_u *)&local_8f8[8] = v53;
                *(uint32_u *)&local_8f8[12] = v51;
                sub_144e89080(v57, local_8f8, 4, 0);
            }
            v31 = sub_144e89090(*(uint32_u *)(*(uint64_u *)&local_968[96] + 16));
            v32 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v32 != (uint64_t)sub_140056ba0) {
                v33 = (uint32_t)v31;
                v34 = 1;
                ((fn_t)v32)(a1, v33, v34, 1);
                return (uint32_t)local_879;
            }
            v35 = (struct s_144e80070_34 *)a1->f0x8_64;
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, (uint32_t)v31, 1, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v58 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v58 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v58, 0, 1);
            }
            break;
        case 17: case 93:
            v59 = *(ptr_u *)&local_968[96];
            v60 = (uint64_t)(v59->f0x8_32 & 7) * 3;
            v61 = (uint64_t)local_968 + (uint64_t)(v59->f0x4_32 & 7) * 24 + 312;
            v62 = v59->f0xc_32 & 7;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v63 = (uint64_t)local_968 + v62 * 24;
            v64 = *(uint64_u *)(v63 + 256);
            v65 = (uint64_t)local_258;
            v66 = *(uint128_u *)(v63 + 240);
            v67 = (uint64_t)local_278;
            break;
        case 18: case 94:
            v68 = *(ptr_u *)&local_968[96];
            v69 = v68->f0x8_32 & 7;
            v70 = (uint64_t)local_968 + (uint64_t)(v68->f0x4_32 & 7) * 24 + 312;
            v71 = v68->f0xc_32 & 7;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v72 = (uint64_t)local_968 + v71 * 24;
            v73 = *(uint128_u *)(v72 + 240);
            v74 = (uint64_t)local_968 + v69 * 24;
            v75 = *(uint128_u *)(v74 + 240);
            v76 = *(uint64_u *)(v74 + 256);
            v77 = *(uint32_u *)&g_149930340;
            *(uint64_u *)&local_298[16] = *(uint64_u *)(v72 + 256);
            v78 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_2b8[16] = v76;
            v79 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_298 = v73;
            *(uint128_t *)local_2b8 = v75;
            sub_144e89470(a1, v79, v70, v77, local_2b8, v78, local_298);
            v80 = v68->f0xc_32;
            v81 = v68->f0x8_32;
            v82 = (v68->f0x10_32 + 3) >> 2;
            v83 = v68->f0x4_32;
            v84 = ((v80 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v80 & 7) << 2) + 192)) >> 4;
            v85 = *(uint64_u *)(a1->f0x0_64 + 112);
            v86 = ((v81 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v81 & 7) << 2) + 192)) >> 4;
            v87 = ((v83 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v83 & 7) << 2) + 144)) >> 4;
            if (v85 != (uint64_t)sub_14005a8f0) {
                ((fn_t)v85)(a1, v87, v86, v84, v82);
            } else {
                v88 = (struct s_144e80070_34 *)a1->f0x8_64;
                *(uint32_u *)local_8f8 = v87;
                *(uint32_u *)&local_8f8[4] = v86;
                *(uint32_u *)&local_8f8[8] = v84;
                *(uint32_u *)&local_8f8[12] = v82;
                sub_144e89080(v88, local_8f8, 4, 0);
            }
            v31 = sub_144e89090(*(uint32_u *)(*(uint64_u *)&local_968[96] + 16));
            v32 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v32 != (uint64_t)sub_140056ba0) {
                v33 = (uint32_t)v31;
                v34 = 1;
                ((fn_t)v32)(a1, v33, v34, 1);
                return (uint32_t)local_879;
            }
            v35 = (struct s_144e80070_34 *)a1->f0x8_64;
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, (uint32_t)v31, 1, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v89 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v89 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v89, 0, 1);
            }
            break;
        case 19: case 95:
            v59 = *(ptr_u *)&local_968[96];
            v60 = (uint64_t)(v59->f0x8_32 & 7) * 3;
            v61 = (uint64_t)local_968 + (uint64_t)(v59->f0x4_32 & 7) * 24 + 312;
            v90 = v59->f0xc_32 & 7;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v91 = (uint64_t)local_968 + v90 * 24;
            v64 = *(uint64_u *)(v91 + 256);
            v65 = (uint64_t)local_2d8;
            v66 = *(uint128_u *)(v91 + 240);
            v67 = (uint64_t)local_2f8;
            break;
        case 24:
            v92 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v93 = (uint64_t)local_968 + (uint64_t)(v92->f0x8_32 & 7) * 24 + 240;
            v94 = (uint64_t)local_968 + (uint64_t)(v92->f0x4_32 & 7) * 24 + 312;
            v95 = (uint64_t)local_968 + (uint64_t)(v92->f0xc_32 & 7) * 24 + 240;
            if ((v92->f0x38_8 & 3) != 0) {
                v96 = (uint64_t)&g_1499303b1;
            } else {
                v97 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
                if (v97 == 1) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                        v96 = (uint64_t)&g_1499303b1;
                        goto L_b325;
                    }
                } else if (v97 == 2) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                        v96 = (uint64_t)&g_1499303b1;
                        goto L_b325;
                    }
                }
                for (;;) {
                    v98 = *(uint32_u *)&g_149930410;
                    if (v98 == 0) {
                        v99 = 0;
                    } else {
                        v100 = *(uint8_t *)*(uint64_u *)&local_968[96];
                        v101 = (uint32_t)v100 * 0x85ebca6b;
                        v102 = ((v101 >> 13) ^ v101) * 0xc2b2ae35;
                        v103 = (v102 >> 16) ^ v102;
                        v104 = *(ptr_u *)&g_149930418;
                        v105 = (uint8_t)v103 & 0x7f;
                        v106 = v103 >> 7;
                        for (;;) {
                            v107 = v106 & (v98 - 1);
                            v108 = v104 + (uint64_t)v107 * 48;
                            v109 = *(uint128_t *)v108;
                            v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16((uint128_t)v105, (uint128_t)v105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v110 != 0) {
                                v111 = (uint16_t)v110;
                                do {
                                    v112 = ctz32(v111);
                                    if (*(uint8_t *)(v108 + ((uint64_t)v112 << 1) + 16) != v100) goto continue_144e88931;
                                    v113 = v98 << 4;
                                    v114 = v112 | (v107 << 4);
                                    if (v114 == v113) {
                                        v115 = v113;
                                        v96 = (uint64_t)(v115 >> 4) * 48 + (uint64_t)v104 + ((uint64_t)(v115 & 0xf) << 1) + 17;
                                        goto L_b325;
                                    }
                                    v116 = v114;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v104 + (uint64_t)(v116 >> 4) * 48 + (v116 & 0xf)))) goto continue_144e889e4;
                                        v117 = v116;
                                        v96 = (uint64_t)(v117 >> 4) * 48 + (uint64_t)v104 + ((uint64_t)(v117 & 0xf) << 1) + 17;
                                        goto L_b325;
                                    continue_144e889e4:
                                        v118 = v116 + 1;
                                        v116 = v118;
                                    } while (v113 != v116);
                                    v119 = v113;
                                    v96 = (uint64_t)(v119 >> 4) * 48 + (uint64_t)v104 + ((uint64_t)(v119 & 0xf) << 1) + 17;
                                    goto L_b325;
                                continue_144e88931:
                                    v120 = (v111 - 1) & v111;
                                    v111 = v120;
                                } while (v111 != 0);
                            }
                            v121 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                            if (v121 != 0) break;
                            v106 = v107 + 1;
                        }
                        v122 = *(uint32_u *)&g_149930414;
                        if (v122 != v98 * 1392 / 100) break;
                        v99 = v122;
                    }
                    sub_145dd1910(v99 << 1);
                }
                v123 = ctz32(v121);
                *(uint8_t *)(v108 + v123) = v105;
                *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                v124 = (v107 << 4) | v123;
                v125 = *(ptr_u *)&g_149930418;
                v126 = *(uint32_u *)&g_149930410 << 4;
                if (v124 == v126) {
                    v127 = v124;
                } else {
                    v127 = v124;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v125 + (uint64_t)(v127 >> 4) * 48 + (v127 & 0xf)))) break;
                        v128 = v127 + 1;
                        if (v126 == v128) {
                            v127 = v126;
                            break;
                        }
                        v127 = v128;
                    }
                }
                *(uint8_t *)(v125 + (uint64_t)(v127 >> 4) * 48 + ((uint64_t)(v127 & 0xf) << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v96 = (uint64_t)(v127 >> 4) * 48 + (uint64_t)v125 + ((uint64_t)(v127 & 0xf) << 1) + 17;
            }
        L_b325:
            v129 = *(ptr_u *)&local_8f8[56];
            sub_144e89630(v129, *(uint8_t *)v96);
            v130 = *(ptr_u *)&local_968[96];
            v131 = *(uint32_u *)&g_149930340;
            v132 = v130->f0x3a_8 == 2;
            v133 = v132 ? v93 : v95;
            v134 = v132 ? v95 : v93;
            v135 = *(uint128_u *)v133;
            v136 = *(uint128_u *)v134;
            v137 = *(uint64_u *)(v134 + 16);
            v138 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_318[16] = *(uint64_u *)(v133 + 16);
            *(uint64_u *)&local_338[16] = v137;
            v139 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_318 = v135;
            *(uint128_t *)local_338 = v136;
            sub_144e89470(v129, v139, v94, v131, local_338, v138, local_318);
            v140 = v130->f0x30_16;
            if (v140 == 0) {
                return (uint32_t)local_879;
            }
            v141 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
            v142 = 0;
            v143 = 0;
            v144 = v141;
            v145 = v140;
            for (;;) {
                if ((uint16_t)v141 == 0) {
                    v141 = 0;
                } else {
                    v146 = *(ptr_u *)&local_968[96];
                    *(uint32_u *)&local_8a9[33] = v146->f0x10_32 * v142;
                    *(uint32_u *)&local_8a9[25] = v146->f0x20_32 * v142;
                    v147 = v146->f0x34_16;
                    v148 = 0;
                    do {
                        if (v147 != 0) {
                            v149 = *(ptr_u *)&local_968[96];
                            v150 = v149->f0x38_16;
                            v151 = v149->f0x24_32 * v148 + *(uint32_u *)&local_8a9[25];
                            *(uint32_u *)&local_8f8[64] = v149->f0x14_32 * v148 + *(uint32_u *)&local_8a9[33];
                            v152 = v149->f0x36_16;
                            v153 = 0;
                            do {
                                v154 = v149->f0x8_32;
                                v155 = v150;
                                v156 = v149->f0xc_32;
                                v157 = (v154 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v154 & 7) << 2) + 192) + ((uint64_t)(v149->f0x18_32 * v153 + *(uint32_u *)&local_8f8[64]) << 1);
                                v158 = v149->f0x3a_8;
                                v159 = ((v149->f0x28_32 * v153 + v151) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v156 & 7) << 2) + 192) + (v156 >> 3);
                                v160 = v158 == 2;
                                v161 = v158 != 2;
                                v162 = v149->f0x4_32;
                                v163 = *(uint32_u *)((void *)v149 + ((uint32_t)v160 << 4) + 28);
                                v164 = (v162 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v162 & 7) << 2) + 144);
                                v165 = *(uint32_u *)((void *)v149 + ((uint32_t)v161 << 4) + 28);
                                *(uint32_u *)&local_968[104] = v143;
                                *(uint32_u *)local_8f8 = ((v164 >> 1) + v143) & 0x7fffffff;
                                *(uint32_u *)&local_8f8[4] = (v161 ? v157 : v159) >> 1;
                                *(uint32_u *)&local_8f8[8] = (v160 ? v157 : v159) >> 1;
                                *(uint32_u *)&local_8f8[12] = v155;
                                *(uint32_u *)&local_8f8[16] = v152;
                                *(uint32_u *)&local_8f8[20] = v163 == v155 ? 2 : v163;
                                *(uint32_u *)&local_8f8[24] = v165 == v155 ? 2 : v165;
                                *(uint32_u *)&local_8f8[28] = v158 != 0;
                                v166 = *(uint16_u *)(g_149930422 + ((uint64_t)v149->f0x0_8 << 1));
                                v167 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_8f8[56] + 184);
                                if (v167 != (uint64_t)sub_144e897d0) {
                                    ((fn_t)v167)(*(uint64_u *)&local_8f8[56], v166, local_8f8, 32);
                                } else if (v166 != 0) {
                                    v168 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
                                    sub_144da8e20(v168, v166, sub_144e3d460(v168, v166, local_8f8, 32));
                                    *(uint16_u *)((void *)v168 + ((uint64_t)((uint32_t)v166 >> 2) << 1) + 0x70c0) = 0;
                                }
                                v169 = *(ptr_u *)&local_968[96];
                                v170 = ((uint32_t)sub_144e890c0(v169->f0x38_16) + 31) >> 5;
                                v171 = ((uint32_t)v169->f0x36_16 + 31) >> 5;
                                v172 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_8f8[56] + 352);
                                if (v172 != (uint64_t)sub_140056ba0) {
                                    ((fn_t)v172)(*(uint64_u *)&local_8f8[56], v170, v171, 1);
                                } else {
                                    v173 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
                                    v173->f0x121a4_8 = 1;
                                    sub_140056a20(v173, v170, v171, 1);
                                    if ((*(uint32_u *)v173->f0x12198_64 & 0xc000000) != 0) goto continue_b337;
                                    if ((uint8_t)sub_144e88f60(v173) == 0) goto continue_b337;
                                    v174 = (void *)v173->f0x12198_64;
                                    while ((*(uint32_u *)v174 & 0xe000000) != 0x2000000) {
                                        sub_140037a50(v174, 0, 1);
                                    }
                                    sub_140056cb0(v173, __noarg, __noarg);
                                }
                            continue_b337:
                                v149 = *(ptr_u *)&local_968[96];
                                v175 = v153 + 1;
                                v176 = v149->f0x38_16;
                                v177 = v149->f0x36_16;
                                v178 = v149->f0x34_16;
                                v143 = v176 * (uint32_t)v177 + *(uint32_u *)&local_968[104];
                                v150 = v176;
                                v152 = v177;
                                v153 = v175;
                            } while (v153 < v178);
                            v144 = v149->f0x32_16;
                            v147 = v178;
                        }
                        v179 = v148 + 1;
                        v148 = v179;
                    } while (v148 < (uint16_t)v144);
                    v145 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                    v141 = v144;
                }
                v180 = v142 + 1;
                if (v180 >= v145) {
                    return (uint32_t)local_879;
                }
                v142 = v180;
            }
            break;
        case 25:
            v181 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v182 = (uint64_t)local_968 + (uint64_t)(v181->f0x8_32 & 7) * 24 + 240;
            v183 = (uint64_t)local_968 + (uint64_t)(v181->f0x4_32 & 7) * 24 + 312;
            v184 = (uint64_t)local_968 + (uint64_t)(v181->f0xc_32 & 7) * 24 + 240;
            if ((v181->f0x38_8 & 3) == 0) {
                v185 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
                if (v185 == 1) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                        v186 = (void *)&g_1499303b2;
                        goto L_b741;
                    }
                } else if (v185 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                    v186 = (void *)&g_1499303b2;
                    goto L_b741;
                }
                sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                v187 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] == 0) {
                    v188 = v187 >> 4;
                    v189 = *(ptr_u *)local_8f8;
                    v190 = v187 & 0xf;
                    v186 = (void *)v189 + v188 * 48 + (v190 << 1) + 17;
                } else {
                    v191 = *(ptr_u *)local_8f8;
                    v192 = v187 & 0xf;
                    v193 = v187 >> 4;
                    *(uint8_t *)((void *)v191 + v193 * 48 + (v192 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                    v186 = (void *)v191 + v193 * 48 + (v192 << 1) + 17;
                }
            } else {
                v186 = (void *)&g_1499303b2;
            }
        L_b741:
            v194 = *(ptr_u *)&local_8f8[56];
            sub_144e89630(v194, *(uint8_t *)v186);
            v195 = *(ptr_u *)&local_968[96];
            v196 = *(uint32_u *)&g_149930340;
            v197 = v195->f0x3a_8 == 2;
            v198 = v197 ? v182 : v184;
            v199 = v197 ? v184 : v182;
            v200 = *(uint128_u *)v198;
            v201 = *(uint128_u *)v199;
            v202 = *(uint64_u *)(v199 + 16);
            v203 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_358[16] = *(uint64_u *)(v198 + 16);
            *(uint64_u *)&local_378[16] = v202;
            v204 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_358 = v200;
            *(uint128_t *)local_378 = v201;
            sub_144e89470(v194, v204, v183, v196, local_378, v203, local_358);
            v205 = v195->f0x30_16;
            if (v205 == 0) {
                return (uint32_t)local_879;
            }
            v206 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
            v207 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_8a9[25] = 0;
            v208 = 0;
            v209 = v206;
            v210 = v205;
            do {
                *(uint32_u *)&local_968[104] = 0;
                if ((uint16_t)v206 == 0) {
                    v206 = 0;
                } else {
                    v211 = *(ptr_u *)&local_968[96];
                    v212 = *(uint32_u *)&local_8a9[25];
                    v213 = v211->f0x20_32 * v212;
                    v214 = v211->f0x34_16;
                    *(uint32_u *)&local_8f8[64] = v211->f0x10_32 * v212;
                    *(uint32_u *)&local_8a9[33] = v213;
                    do {
                        if (v214 != 0) {
                            v215 = *(ptr_u *)&local_968[96];
                            v216 = *(uint32_u *)&local_968[104];
                            v217 = v215->f0x14_32 * v216 + *(uint32_u *)&local_8f8[64];
                            v218 = v215->f0x24_32 * v216 + *(uint32_u *)&local_8a9[33];
                            v219 = v215->f0x38_16;
                            v220 = v215->f0x36_16;
                            v221 = 0;
                            do {
                                v222 = v207->f0x8_32;
                                v223 = v207->f0xc_32;
                                v224 = v219;
                                v225 = v207->f0x3a_8;
                                v226 = (v222 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v222 & 7) << 2) + 192) + ((uint64_t)(v207->f0x18_32 * v221 + v217) << 1);
                                v227 = ((v207->f0x28_32 * v221 + v218) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v223 & 7) << 2) + 192) + (v223 >> 3);
                                v228 = v225 == 2;
                                v229 = v225 != 2;
                                v230 = v207->f0x4_32;
                                v231 = *(uint32_u *)((void *)v207 + ((uint32_t)v228 << 4) + 28);
                                v232 = *(uint32_u *)((void *)v207 + ((uint32_t)v229 << 4) + 28);
                                v233 = *(ptr_u *)&local_8f8[56];
                                *(uint32_u *)local_8f8 = ((((v230 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v230 & 7) << 2) + 144)) >> 1) + v208) & 0x7fffffff;
                                *(uint32_u *)&local_8f8[4] = (v229 ? v226 : v227) >> 1;
                                *(uint32_u *)&local_8f8[8] = (v228 ? v226 : v227) >> 1;
                                *(uint32_u *)&local_8f8[12] = v224;
                                *(uint32_u *)&local_8f8[16] = v220;
                                *(uint32_u *)&local_8f8[20] = v231 == v224 ? 2 : v231;
                                *(uint32_u *)&local_8f8[24] = v232 == v224 ? 2 : v232;
                                *(uint32_u *)&local_8f8[28] = v225 != 0;
                                VCALL(v233, 23)(v233, *(uint16_u *)(g_149930422 + ((uint64_t)v207->f0x0_8 << 1)), local_8f8, 32);
                                v234 = sub_144e890c0(v207->f0x38_16);
                                VCALL(v233, 44)(v233, (uint32_t)(v234 + 31) >> 5, ((uint32_t)v207->f0x36_16 + 31) >> 5, 1);
                                v235 = v207->f0x38_16;
                                v236 = v207->f0x36_16;
                                v237 = v207->f0x34_16;
                                v238 = v221 + 1;
                                v208 = v235 * (uint32_t)v236 + v208;
                                v219 = v235;
                                v220 = v236;
                                v221 = v238;
                            } while (v221 < v237);
                            v209 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                            v214 = v237;
                        }
                        v239 = *(uint32_u *)&local_968[104] + 1;
                        *(uint32_u *)&local_968[104] = v239;
                    } while (v239 < (uint16_t)v209);
                    v210 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                    v206 = v209;
                }
                v240 = *(uint32_u *)&local_8a9[25] + 1;
                *(uint32_u *)&local_8a9[25] = v240;
            } while (v240 < v210);
            return (uint32_t)local_879;
        case 26:
            v241 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v242 = v241->f0x8_32 & 7;
            v243 = (struct s_144e80070_189 *)(uint64_t)(v241->f0xc_32 & 7);
            v244 = (uint64_t)(v241->f0x4_32 & 7) - 3;
            v245 = 3;
            for (;;) {
                v246 = v245;
                v247 = v246 << 2;
                if (*(uint32_u *)(*(uint64_u *)&local_968[96] + v247 + 16) != 0 || *(uint32_u *)(*(uint64_u *)&local_968[96] + v247 + 32) != 0) goto continue_144e87a73;
                if (*(uint16_u *)(*(uint64_u *)&local_968[96] + (v246 << 1) + 48) == 1) break;
            continue_144e87a73:
                v245 = v245 - 1;
            }
            v248 = (uint64_t)local_968 + v242 * 24 + 240;
            v249 = (uint64_t)local_968 + v244 * 24 + 384;
            v250 = (uint64_t)local_968 + (uint64_t)v243 * 24 + 240;
            if (v245 == 2) {
                v251 = *(ptr_u *)&local_968[96];
                v252 = v251->f0x36_16;
                v253 = v251->f0x1c_32;
                v254 = v251->f0x2c_32;
                if (v253 != 0) {
                    v255 = v253;
                    v256 = v252;
                } else {
                    v255 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 56);
                    v256 = 1;
                }
                if (v254 != 0) {
                    v257 = v254;
                } else {
                    v257 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 56);
                    v252 = 1;
                }
                if (((v257 < 5) & (v255 < 5)) == 1) goto L_b530;
            }
            if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 56) & 3) == 0) {
                v258 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
                if (v258 == 1) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                        v259 = (void *)&g_1499303b3;
                        goto L_b767;
                    }
                } else if (v258 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                    v259 = (void *)&g_1499303b3;
                    goto L_b767;
                }
                sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                v260 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] == 0) {
                    v261 = v260 >> 4;
                    v262 = *(ptr_u *)local_8f8;
                    v263 = v260 & 0xf;
                    v259 = (void *)v262 + v261 * 48 + (v263 << 1) + 17;
                } else {
                    v264 = *(ptr_u *)local_8f8;
                    v265 = v260 & 0xf;
                    v266 = v260 >> 4;
                    *(uint8_t *)((void *)v264 + v266 * 48 + (v265 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                    v259 = (void *)v264 + v266 * 48 + (v265 << 1) + 17;
                }
            } else {
                v259 = (void *)&g_1499303b3;
            }
        L_b767:
            v267 = *(ptr_u *)&local_8f8[56];
            sub_144e89630(v267, *(uint8_t *)v259);
            v268 = *(ptr_u *)&local_968[96];
            v269 = *(uint32_u *)&g_149930340;
            v270 = v268->f0x3a_8 == 2;
            v271 = v270 ? v248 : v250;
            v272 = v270 ? v250 : v248;
            v273 = *(uint128_u *)v271;
            v274 = *(uint128_u *)v272;
            v275 = *(uint64_u *)(v272 + 16);
            v276 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_3d8[16] = *(uint64_u *)(v271 + 16);
            *(uint64_u *)&local_3f8[16] = v275;
            v277 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_3d8 = v273;
            *(uint128_t *)local_3f8 = v274;
            sub_144e89470(v267, v277, v249, v269, local_3f8, v276, local_3d8);
            v278 = v268->f0x30_16;
            if (v278 == 0) {
                return (uint32_t)local_879;
            }
            v279 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
            v280 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_8a9[25] = 0;
            v281 = 0;
            v282 = v279;
            v283 = v278;
            do {
                *(uint32_u *)&local_968[104] = 0;
                if ((uint16_t)v279 == 0) {
                    v279 = 0;
                } else {
                    v284 = *(ptr_u *)&local_968[96];
                    v285 = *(uint32_u *)&local_8a9[25];
                    v286 = v284->f0x20_32 * v285;
                    v287 = v284->f0x34_16;
                    *(uint32_u *)&local_8f8[64] = v284->f0x10_32 * v285;
                    *(uint32_u *)&local_8a9[33] = v286;
                    do {
                        if (v287 != 0) {
                            v288 = *(ptr_u *)&local_968[96];
                            v289 = *(uint32_u *)&local_968[104];
                            v290 = v288->f0x14_32 * v289 + *(uint32_u *)&local_8f8[64];
                            v291 = v288->f0x24_32 * v289 + *(uint32_u *)&local_8a9[33];
                            v292 = v288->f0x38_16;
                            v293 = v288->f0x36_16;
                            v294 = 0;
                            do {
                                v295 = v280->f0x8_32;
                                v296 = v280->f0xc_32;
                                v297 = v292;
                                v298 = v280->f0x3a_8;
                                v299 = (v295 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v295 & 7) << 2) + 192) + ((uint64_t)(v280->f0x18_32 * v294 + v290) << 1);
                                v300 = ((v280->f0x28_32 * v294 + v291) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v296 & 7) << 2) + 192) + (v296 >> 3);
                                v301 = v298 == 2;
                                v302 = v298 != 2;
                                v303 = v280->f0x4_32;
                                v304 = *(uint32_u *)((void *)v280 + ((uint32_t)v301 << 4) + 28);
                                v305 = *(uint32_u *)((void *)v280 + ((uint32_t)v302 << 4) + 28);
                                v306 = *(ptr_u *)&local_8f8[56];
                                *(uint32_u *)local_8f8 = ((((v303 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v303 & 7) << 2) + 144)) >> 1) + v281) & 0x7fffffff;
                                *(uint32_u *)&local_8f8[4] = (v302 ? v299 : v300) >> 1;
                                *(uint32_u *)&local_8f8[8] = (v301 ? v299 : v300) >> 1;
                                *(uint32_u *)&local_8f8[12] = v297;
                                *(uint32_u *)&local_8f8[16] = v293;
                                *(uint32_u *)&local_8f8[20] = v304 == v297 ? 2 : v304;
                                *(uint32_u *)&local_8f8[24] = v305 == v297 ? 2 : v305;
                                *(uint32_u *)&local_8f8[28] = v298 != 0;
                                VCALL(v306, 23)(v306, *(uint16_u *)(g_149930422 + ((uint64_t)v280->f0x0_8 << 1)), local_8f8, 32);
                                v307 = sub_144e890c0(v280->f0x38_16);
                                VCALL(v306, 44)(v306, (uint32_t)(v307 + 31) >> 5, ((uint32_t)v280->f0x36_16 + 31) >> 5, 1);
                                v308 = v280->f0x38_16;
                                v309 = v280->f0x36_16;
                                v310 = v280->f0x34_16;
                                v311 = v294 + 1;
                                v281 = v308 * (uint32_t)v309 + v281;
                                v292 = v308;
                                v293 = v309;
                                v294 = v311;
                            } while (v294 < v310);
                            v282 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                            v287 = v310;
                        }
                        v312 = *(uint32_u *)&local_968[104] + 1;
                        *(uint32_u *)&local_968[104] = v312;
                    } while (v312 < (uint16_t)v282);
                    v283 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                    v279 = v282;
                }
                v313 = *(uint32_u *)&local_8a9[25] + 1;
                *(uint32_u *)&local_8a9[25] = v313;
            } while (v313 < v283);
            return (uint32_t)local_879;
        case 27:
            v314 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v315 = (uint64_t)local_968 + (uint64_t)(v314->f0x8_32 & 7) * 24 + 240;
            v316 = (uint64_t)local_968 + (uint64_t)(v314->f0x4_32 & 7) * 24 + 312;
            v317 = (uint64_t)local_968 + (uint64_t)(v314->f0xc_32 & 7) * 24 + 240;
            if ((v314->f0x38_8 & 3) == 0) {
                v318 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
                if (v318 == 1) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                        v319 = (void *)&g_1499303b4;
                        goto L_b782;
                    }
                } else if (v318 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                    v319 = (void *)&g_1499303b4;
                    goto L_b782;
                }
                sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                v320 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] == 0) {
                    v321 = v320 >> 4;
                    v322 = *(ptr_u *)local_8f8;
                    v323 = v320 & 0xf;
                    v319 = (void *)v322 + v321 * 48 + (v323 << 1) + 17;
                } else {
                    v324 = *(ptr_u *)local_8f8;
                    v325 = v320 & 0xf;
                    v326 = v320 >> 4;
                    *(uint8_t *)((void *)v324 + v326 * 48 + (v325 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                    v319 = (void *)v324 + v326 * 48 + (v325 << 1) + 17;
                }
            } else {
                v319 = (void *)&g_1499303b4;
            }
        L_b782:
            v327 = *(ptr_u *)&local_8f8[56];
            sub_144e89630(v327, *(uint8_t *)v319);
            v328 = *(ptr_u *)&local_968[96];
            v329 = *(uint32_u *)&g_149930340;
            v330 = v328->f0x3a_8 == 2;
            v331 = v330 ? v315 : v317;
            v332 = v330 ? v317 : v315;
            v333 = *(uint128_u *)v331;
            v334 = *(uint128_u *)v332;
            v335 = *(uint64_u *)(v332 + 16);
            v336 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_418[16] = *(uint64_u *)(v331 + 16);
            *(uint64_u *)&local_438[16] = v335;
            v337 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_418 = v333;
            *(uint128_t *)local_438 = v334;
            sub_144e89470(v327, v337, v316, v329, local_438, v336, local_418);
            v338 = v328->f0x30_16;
            if (v338 == 0) {
                return (uint32_t)local_879;
            }
            v339 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
            v340 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_8a9[25] = 0;
            v341 = 0;
            v342 = v339;
            v343 = v338;
            do {
                *(uint32_u *)&local_968[104] = 0;
                if ((uint16_t)v339 == 0) {
                    v339 = 0;
                } else {
                    v344 = *(ptr_u *)&local_968[96];
                    v345 = *(uint32_u *)&local_8a9[25];
                    v346 = v344->f0x20_32 * v345;
                    v347 = v344->f0x34_16;
                    *(uint32_u *)&local_8f8[64] = v344->f0x10_32 * v345;
                    *(uint32_u *)&local_8a9[33] = v346;
                    do {
                        if (v347 != 0) {
                            v348 = *(ptr_u *)&local_968[96];
                            v349 = *(uint32_u *)&local_968[104];
                            v350 = v348->f0x14_32 * v349 + *(uint32_u *)&local_8f8[64];
                            v351 = v348->f0x24_32 * v349 + *(uint32_u *)&local_8a9[33];
                            v352 = v348->f0x38_16;
                            v353 = v348->f0x36_16;
                            v354 = 0;
                            do {
                                v355 = v340->f0x8_32;
                                v356 = v340->f0xc_32;
                                v357 = v352;
                                v358 = v340->f0x3a_8;
                                v359 = (v355 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v355 & 7) << 2) + 192) + ((uint64_t)(v340->f0x18_32 * v354 + v350) << 1);
                                v360 = ((v340->f0x28_32 * v354 + v351) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v356 & 7) << 2) + 192) + (v356 >> 3);
                                v361 = v358 == 2;
                                v362 = v358 != 2;
                                v363 = v340->f0x4_32;
                                v364 = *(uint32_u *)((void *)v340 + ((uint32_t)v361 << 4) + 28);
                                v365 = *(uint32_u *)((void *)v340 + ((uint32_t)v362 << 4) + 28);
                                v366 = *(ptr_u *)&local_8f8[56];
                                *(uint32_u *)local_8f8 = ((((v363 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v363 & 7) << 2) + 144)) >> 1) + v341) & 0x7fffffff;
                                *(uint32_u *)&local_8f8[4] = (v362 ? v359 : v360) >> 1;
                                *(uint32_u *)&local_8f8[8] = (v361 ? v359 : v360) >> 1;
                                *(uint32_u *)&local_8f8[12] = v357;
                                *(uint32_u *)&local_8f8[16] = v353;
                                *(uint32_u *)&local_8f8[20] = v364 == v357 ? 2 : v364;
                                *(uint32_u *)&local_8f8[24] = v365 == v357 ? 2 : v365;
                                *(uint32_u *)&local_8f8[28] = v358 != 0;
                                VCALL(v366, 23)(v366, *(uint16_u *)(g_149930422 + ((uint64_t)v340->f0x0_8 << 1)), local_8f8, 32);
                                v367 = sub_144e890c0(v340->f0x38_16);
                                VCALL(v366, 44)(v366, (uint32_t)(v367 + 31) >> 5, ((uint32_t)v340->f0x36_16 + 31) >> 5, 1);
                                v368 = v340->f0x38_16;
                                v369 = v340->f0x36_16;
                                v370 = v340->f0x34_16;
                                v371 = v354 + 1;
                                v341 = v368 * (uint32_t)v369 + v341;
                                v352 = v368;
                                v353 = v369;
                                v354 = v371;
                            } while (v354 < v370);
                            v342 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                            v347 = v370;
                        }
                        v372 = *(uint32_u *)&local_968[104] + 1;
                        *(uint32_u *)&local_968[104] = v372;
                    } while (v372 < (uint16_t)v342);
                    v343 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                    v339 = v342;
                }
                v373 = *(uint32_u *)&local_8a9[25] + 1;
                *(uint32_u *)&local_8a9[25] = v373;
            } while (v373 < v343);
            return (uint32_t)local_879;
        case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40:
            v374 = *(ptr_u *)&local_968[96];
            v375 = v374->f0x8_32 & 7;
            v376 = (uint64_t)local_968 + (uint64_t)(v374->f0x4_32 & 7) * 24 + 312;
            sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
            v377 = (uint64_t)local_968 + v375 * 24;
            v378 = *(uint128_u *)(v377 + 240);
            v379 = *(uint32_u *)&g_149930340;
            v380 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_1f8[16] = *(uint64_u *)(v377 + 256);
            *(uint128_t *)local_1f8 = v378;
            sub_144e894e0(a1, v380, v376, v379, local_1f8);
            v381 = v374->f0x10_32;
            if (v381 == 0) {
                return (uint32_t)local_879;
            }
            v382 = *(ptr_u *)&local_968[96];
            v383 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_8f8[64] = 0;
            v384 = v382->f0x8_32;
            v385 = v382->f0x4_32;
            v386 = (v385 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v385 & 7) << 2) + 144);
            v387 = v382->f0x0_8;
            *(uint64_u *)&local_968[104] = (v384 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v384 & 7) << 2) + 192);
            v388 = (uint32_t)((v387 & 0xfe) == 40) + 1;
            v389 = v382->f0x18_32;
            v390 = v381;
            do {
                if (v389 == 0) {
                    v391 = 0;
                    goto continue_b802;
                }
                v392 = (uint32_t)*(uint64_u *)&local_968[104] >> 1;
                v393 = 0;
                do {
                    v394 = v383->f0xc_32;
                    *(uint32_u *)local_8f8 = (shl32((uint32_t)v393, v388) + v386) >> 1;
                    *(uint32_u *)&local_8f8[4] = (uint32_t)(v392 + v393) & 0x7fffffff;
                    *(uint32_u *)&local_8f8[8] = v394;
                    *(uint32_u *)&local_8f8[12] = v389;
                    *(uint32_u *)&local_8f8[16] = v393;
                    *(uint32_u *)&local_8f8[20] = 0;
                    VCALL(a1, 23)(a1, *(uint16_u *)(g_149930422 + ((uint64_t)v383->f0x0_8 << 1)), local_8f8, 24);
                    VCALL(a1, 44)(a1, 1, 1, 1);
                    v395 = v383->f0x18_32;
                    v396 = (uint32_t)v393 + 4;
                    v393 = v396;
                    v389 = v395;
                } while (v396 < v389);
                v391 = v395;
                v390 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 16);
            continue_b802:
                v397 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
                v398 = *(uint64_u *)&local_968[104];
                v399 = *(uint32_u *)&local_8f8[64] + 1;
                *(uint32_u *)&local_8f8[64] = v399;
                *(uint64_u *)&local_968[104] = (uint32_t)(v398 + (v397 << 1));
                v389 = v391;
                v386 = v386 + shl32(v391, v388);
            } while (v399 < v390);
            return (uint32_t)local_879;
        case 41:
            goto L_b559;
        case 42:
            goto L_b558;
        case 45:
            v400 = *(ptr_u *)&local_968[96];
            v401 = *(uint8_t *)&local_798[10];
            v402 = (uint64_t)local_968 + (uint64_t)(v400->f0x4_32 & 7) * 24 + 312;
            if (v401 == 0) {
                sub_144e89630(a1, *(uint8_t *)&g_149930399);
                sub_144e89510(a1, *(uint32_u *)&g_149930350, v402);
                v403 = sub_144e89070(v400->f0x18_32 * v400->f0x10_32);
                v404 = v400->f0x4_32;
                v405 = ((uint32_t)v403 + 3) >> 2;
                v406 = *(uint64_u *)(a1->f0x0_64 + 128);
                v407 = ((v404 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v404 & 7) << 2) + 144)) >> 4;
                if (v406 != (uint64_t)sub_140056c20) {
                    ((fn_t)v406)(a1, v407, v405);
                } else {
                    v408 = (struct s_144e80070_34 *)a1->f0x8_64;
                    *(uint32_u *)local_8f8 = v407;
                    *(uint32_u *)&local_8f8[4] = v405;
                    sub_144e89080(v408, local_8f8, 2, 0);
                }
                v31 = sub_144e89090((uint32_t)v403);
                v32 = *(uint64_u *)(a1->f0x0_64 + 352);
                if (v32 != (uint64_t)sub_140056ba0) {
                    v33 = (uint32_t)v31;
                    v34 = 1;
                    ((fn_t)v32)(a1, v33, v34, 1);
                    return (uint32_t)local_879;
                }
                v35 = (struct s_144e80070_34 *)a1->f0x8_64;
                v35->f0x121a4_8 = 1;
                sub_140056a20(v35, (uint32_t)v31, 1, 1);
                if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                    return (uint32_t)local_879;
                }
                if ((uint8_t)sub_144e88f60(v35) == 0) {
                    return (uint32_t)local_879;
                }
                v409 = (void *)v35->f0x12198_64;
                for (;;) {
                    if ((*(uint32_u *)v409 & 0xe000000) == 0x2000000) {
                        sub_140056cb0(v35, __noarg, __noarg);
                        return (uint32_t)local_879;
                    }
                    sub_140037a50(v409, 0, 1);
                }
            }
            v410 = *(uint32_u *)&g_149930340;
            v411 = (uint64_t)local_968 + (uint64_t)(v400->f0xc_32 & 7) * 24;
            v412 = *(uint128_u *)(v411 + 240);
            v413 = (uint64_t)local_968 + (uint64_t)(v400->f0x8_32 & 7) * 24;
            v414 = *(uint128_u *)(v413 + 240);
            v415 = *(uint32_u *)&g_149930344;
            v416 = *(uint64_u *)(v413 + 256);
            *(uint64_u *)&local_758[16] = *(uint64_u *)(v411 + 256);
            v417 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_778[16] = v416;
            *(uint128_t *)local_758 = v412;
            *(uint128_t *)local_778 = v414;
            sub_144e89470(a1, v417, v402, v410, local_778, v415, local_758);
            if (v400->f0x10_32 == 1) {
                sub_144e89630(a1, *(uint8_t *)(g_149930403 + ((v400->f0x18_32 & 3) == 0)));
                v418 = v400->f0x18_32;
                v419 = v400->f0x10_32;
                v420 = v418;
                v421 = (void *)g_1498fc320;
                v422 = (v418 + 15) >> 4;
                v423 = 1;
            } else {
                v424 = v400->f0x14_32;
                if (v424 > 32) {
                    if (((uint8_t)v424 & 3) != 0) {
                        v425 = *(uint8_t *)*(uint64_u *)&local_968[96] + (uint64_t)g_149930398;
                    } else if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 24) & 3) != 0) {
                        v425 = *(uint8_t *)*(uint64_u *)&local_968[96] + (uint64_t)g_149930398;
                    } else {
                        for (;;) {
                            v426 = *(uint32_u *)&g_149930410;
                            if (v426 == 0) {
                                v427 = 0;
                            } else {
                                v428 = *(uint8_t *)*(uint64_u *)&local_968[96];
                                v429 = (uint32_t)v428 * 0x85ebca6b;
                                v430 = ((v429 >> 13) ^ v429) * 0xc2b2ae35;
                                v431 = (v430 >> 16) ^ v430;
                                v432 = *(ptr_u *)&g_149930418;
                                v433 = (uint8_t)v431 & 0x7f;
                                v434 = v431 >> 7;
                                for (;;) {
                                    v435 = v434 & (v426 - 1);
                                    v436 = v432 + (uint64_t)v435 * 48;
                                    v437 = *(uint128_t *)v436;
                                    v438 = movemask8x16(v_eq8x16(v437, v_shuffle8x16((uint128_t)v433, (uint128_t)v433, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v438 != 0) {
                                        v439 = (uint16_t)v438;
                                        do {
                                            v440 = ctz32(v439);
                                            if (*(uint8_t *)(v436 + ((uint64_t)v440 << 1) + 16) != v428) goto continue_144e88b6b;
                                            v441 = v426 << 4;
                                            v442 = v440 | (v435 << 4);
                                            if (v442 == v441) {
                                                v443 = v441;
                                                v425 = (uint64_t)(v443 >> 4) * 48 + (uint64_t)v432 + ((uint64_t)(v443 & 0xf) << 1) + 17;
                                                goto L_b427;
                                            }
                                            v444 = v442;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(v432 + (uint64_t)(v444 >> 4) * 48 + (v444 & 0xf)))) goto continue_144e88c1e;
                                                v445 = v444;
                                                v425 = (uint64_t)(v445 >> 4) * 48 + (uint64_t)v432 + ((uint64_t)(v445 & 0xf) << 1) + 17;
                                                goto L_b427;
                                            continue_144e88c1e:
                                                v446 = v444 + 1;
                                                v444 = v446;
                                            } while (v441 != v444);
                                            v447 = v441;
                                            v425 = (uint64_t)(v447 >> 4) * 48 + (uint64_t)v432 + ((uint64_t)(v447 & 0xf) << 1) + 17;
                                            goto L_b427;
                                        continue_144e88b6b:
                                            v448 = (v439 - 1) & v439;
                                            v439 = v448;
                                        } while (v439 != 0);
                                    }
                                    v449 = movemask8x16(v_select8x16(v437, v_neg8x16(v437), v437) & v_ne8x16(v437, 0));
                                    if (v449 != 0) break;
                                    v434 = v435 + 1;
                                }
                                v450 = *(uint32_u *)&g_149930414;
                                if (v450 != v426 * 1392 / 100) break;
                                v427 = v450;
                            }
                            sub_145dd1910(v427 << 1);
                        }
                        v451 = ctz32(v449);
                        *(uint8_t *)(v436 + v451) = v433;
                        *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                        v452 = (v435 << 4) | v451;
                        v453 = *(ptr_u *)&g_149930418;
                        v454 = *(uint32_u *)&g_149930410 << 4;
                        if (v452 == v454) {
                            v455 = v452;
                        } else {
                            v455 = v452;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v453 + (uint64_t)(v455 >> 4) * 48 + (v455 & 0xf)))) break;
                                v456 = v455 + 1;
                                if (v454 == v456) {
                                    v455 = v454;
                                    break;
                                }
                                v455 = v456;
                            }
                        }
                        *(uint8_t *)(v453 + (uint64_t)(v455 >> 4) * 48 + ((uint64_t)(v455 & 0xf) << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                        v425 = (uint64_t)(v455 >> 4) * 48 + (uint64_t)v453 + ((uint64_t)(v455 & 0xf) << 1) + 17;
                    }
                L_b427:
                    sub_144e89630(a1, *(uint8_t *)v425);
                    v400 = *(ptr_u *)&local_968[96];
                    v457 = v400->f0x10_32;
                    v458 = sub_144e89140(v457, 6);
                    v459 = v400->f0x18_32;
                    v423 = (uint32_t)sub_144e89140(v459, 6);
                    v419 = v457;
                    v420 = v459;
                    v421 = (void *)g_1498fc320;
                    v422 = v458;
                } else {
                    if (((uint8_t)v424 & 3) != 0) {
                        v460 = 0x340e7;
                        v400 = *(ptr_u *)&local_968[96];
                    } else {
                        v400 = *(ptr_u *)&local_968[96];
                        v460 = (uint64_t)((v400->f0x18_8 & 3) == 0) + 0x340e7;
                    }
                    sub_144e89630(a1, *(uint8_t *)(g_1498fc320 + v460));
                    v461 = v400->f0x10_32;
                    v462 = sub_144e89140(v461, 5);
                    v463 = v400->f0x18_32;
                    v423 = (uint32_t)sub_144e89140(v463, 5);
                    v419 = v461;
                    v420 = v463;
                    v421 = (void *)g_1498fc320;
                    v422 = v462;
                }
            }
            v464 = v400->f0x4_64;
            v465 = v400->f0xc_32;
            v466 = v400->f0x14_32;
            v467 = ((v465 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v465 & 7) << 2) + 192)) >> 4;
            *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v464, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v464 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v464 >> 32) & 7) << 2) + 192), 32, 32)), 4);
            *(uint32_u *)&local_8f8[8] = v467;
            *(uint32_u *)&local_8f8[12] = 0;
            *(uint32_u *)&local_8f8[16] = v419;
            *(uint32_u *)&local_8f8[20] = v466;
            *(uint32_u *)&local_8f8[24] = v420;
            *(uint32_u *)&local_8f8[28] = (uint32_t)v401 - 1;
            v468 = *(uint16_u *)(v421 + ((uint64_t)v400->f0x0_8 << 1) + 0x34102);
            v469 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (v469 != (uint64_t)sub_144e897d0) {
                ((fn_t)v469)(a1, v468, local_8f8, 32);
            } else if (v468 != 0) {
                v470 = (struct s_144e80070_34 *)a1->f0x8_64;
                sub_144da8e20(v470, v468, sub_144e3d460(v470, v468, local_8f8, 32));
                *(uint16_u *)((void *)v470 + ((uint64_t)((uint32_t)v468 >> 2) << 1) + 0x70c0) = 0;
            }
            v471 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v471 != (uint64_t)sub_140056ba0) {
                v472 = v422;
                v473 = v423;
                ((fn_t)v471)(a1, v472, v473, 1);
                return (uint32_t)local_879;
            }
            v35 = (struct s_144e80070_34 *)a1->f0x8_64;
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, v422, v423, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v474 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v474 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v474, 0, 1);
            }
            break;
        case 46:
            v475 = *(uint8_t *)&local_798[10];
            v476 = (uint64_t)local_968 + (uint64_t)(*(uint32_u *)(*(uint64_u *)&local_968[96] + 4) & 7) * 24 + 312;
            if (v475 == 0) {
                sub_144e89630(a1, *(uint8_t *)&g_149930399);
                sub_144e89510(a1, *(uint32_u *)&g_149930350, v476);
                v477 = *(ptr_u *)&local_968[96];
                v478 = sub_144e89070(v477->f0x18_32 * v477->f0x10_32);
                v479 = v477->f0x4_32;
                v480 = ((uint32_t)v478 + 3) >> 2;
                v481 = *(uint64_u *)(a1->f0x0_64 + 128);
                v482 = ((v479 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v479 & 7) << 2) + 144)) >> 4;
                if (v481 != (uint64_t)sub_140056c20) {
                    ((fn_t)v481)(a1, v482, v480);
                } else {
                    v483 = (struct s_144e80070_34 *)a1->f0x8_64;
                    *(uint32_u *)local_8f8 = v482;
                    *(uint32_u *)&local_8f8[4] = v480;
                    sub_144e89080(v483, local_8f8, 2, 0);
                }
                v31 = sub_144e89090((uint32_t)v478);
                v32 = *(uint64_u *)(a1->f0x0_64 + 352);
                if (v32 != (uint64_t)sub_140056ba0) {
                    v33 = (uint32_t)v31;
                    v34 = 1;
                    ((fn_t)v32)(a1, v33, v34, 1);
                    return (uint32_t)local_879;
                }
                v35 = (struct s_144e80070_34 *)a1->f0x8_64;
                v35->f0x121a4_8 = 1;
                sub_140056a20(v35, (uint32_t)v31, 1, 1);
                if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                    return (uint32_t)local_879;
                }
                if ((uint8_t)sub_144e88f60(v35) == 0) {
                    return (uint32_t)local_879;
                }
                v484 = (void *)v35->f0x12198_64;
                for (;;) {
                    if ((*(uint32_u *)v484 & 0xe000000) == 0x2000000) {
                        sub_140056cb0(v35, __noarg, __noarg);
                        return (uint32_t)local_879;
                    }
                    sub_140037a50(v484, 0, 1);
                }
            }
            v485 = *(ptr_u *)&local_968[96];
            v486 = *(uint32_u *)&g_149930340;
            v487 = (uint64_t)local_968 + (uint64_t)(v485->f0xc_32 & 7) * 24;
            v488 = *(uint128_u *)(v487 + 240);
            v489 = (uint64_t)local_968 + (uint64_t)(v485->f0x8_32 & 7) * 24;
            v490 = *(uint128_u *)(v489 + 240);
            v491 = *(uint32_u *)&g_149930344;
            v492 = *(uint64_u *)(v489 + 256);
            *(uint64_u *)&local_4f8[16] = *(uint64_u *)(v487 + 256);
            v493 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_518[16] = v492;
            *(uint128_t *)local_4f8 = v488;
            *(uint128_t *)local_518 = v490;
            sub_144e89470(a1, v493, v476, v486, local_518, v491, local_4f8);
            v494 = v485->f0x14_32;
            if (v485->f0x10_32 != 1) {
                if (((uint8_t)v494 & 3) == 0 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 24) & 3) == 0) {
                    sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                    v495 = *(uint32_u *)&local_8f8[12];
                    if (*(uint8_t *)&local_8f8[16] == 0) {
                        v496 = v495 >> 4;
                        v497 = *(ptr_u *)local_8f8;
                        v498 = v495 & 0xf;
                    } else {
                        v497 = *(ptr_u *)local_8f8;
                        v498 = v495 & 0xf;
                        v496 = v495 >> 4;
                        *(uint8_t *)(v497 + v496 * 48 + (v498 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                    }
                    v499 = v496 * 48 + (uint64_t)v497 + (v498 << 1) + 17;
                } else {
                    v499 = *(uint8_t *)*(uint64_u *)&local_968[96] + (uint64_t)g_149930398;
                }
                sub_144e89630(a1, *(uint8_t *)v499);
                v500 = *(ptr_u *)&local_968[96];
                v501 = v500->f0x10_32;
                v502 = sub_144e89140(v501, 6);
                v503 = v500->f0x18_32;
                v423 = (uint32_t)sub_144e89140(v503, 6);
                v504 = v501;
                v505 = v503;
                v422 = v502;
            } else {
                sub_144e89630(a1, *(uint8_t *)(g_149930405 + ((v494 & 3) == 0)));
                v506 = *(ptr_u *)&local_968[96];
                v507 = v506->f0x18_32;
                v504 = v506->f0x10_32;
                v505 = v507;
                v422 = (v507 + 15) >> 4;
                v423 = 1;
            }
            v508 = *(ptr_u *)&local_968[96];
            v509 = v508->f0x4_64;
            v510 = v508->f0xc_32;
            v511 = v508->f0x14_32;
            v512 = ((v510 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v510 & 7) << 2) + 192)) >> 4;
            *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v509, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v509 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v509 >> 32) & 7) << 2) + 192), 32, 32)), 4);
            *(uint32_u *)&local_8f8[8] = v512;
            *(uint32_u *)&local_8f8[12] = 0;
            *(uint32_u *)&local_8f8[16] = v504;
            *(uint32_u *)&local_8f8[20] = v511;
            *(uint32_u *)&local_8f8[24] = v505;
            *(uint32_u *)&local_8f8[28] = (uint32_t)v475 - 1;
            v513 = *(uint16_u *)(g_149930422 + ((uint64_t)v508->f0x0_8 << 1));
            v514 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (v514 != (uint64_t)sub_144e897d0) {
                ((fn_t)v514)(a1, v513, local_8f8, 32);
            } else if (v513 != 0) {
                v515 = (struct s_144e80070_34 *)a1->f0x8_64;
                sub_144da8e20(v515, v513, sub_144e3d460(v515, v513, local_8f8, 32));
                *(uint16_u *)((void *)v515 + ((uint64_t)((uint32_t)v513 >> 2) << 1) + 0x70c0) = 0;
            }
            v471 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v471 != (uint64_t)sub_140056ba0) {
                v472 = v422;
                v473 = v423;
                ((fn_t)v471)(a1, v472, v473, 1);
                return (uint32_t)local_879;
            }
            v35 = (struct s_144e80070_34 *)a1->f0x8_64;
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, v422, v423, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v516 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v516 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v516, 0, 1);
            }
            break;
        case 47:
            goto L_b570;
        case 52:
            v517 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v518 = *(uint32_u *)(v517 + 12);
            v519 = v517 + ((uint64_t)(uint8_t)*(uint32_u *)(v517 + 8) << 2);
            v520 = v519 + 24;
            v521 = (uint64_t)local_968 + (uint64_t)(*(uint32_u *)(v517 + 24) & 7) * 24;
            v522 = *(uint32_u *)(v517 + 28);
            *(ptr_u *)&local_8a9[25] = (void *)local_968 + (uint64_t)(*(uint32_u *)(v517 + 4) & 7) * 24 + 312;
            v523 = v518 & 0xf;
            v524 = (v518 >> 4) & 0xf;
            v525 = (uint64_t)local_968 + (uint64_t)(v522 & 7) * 24;
            v526 = v524 != 0;
            if (((v523 != 1) & v526) == 0) {
                if (v523 == 1) {
                    v527 = 1;
                } else {
                    v527 = *(uint32_u *)(v519 + 28);
                }
                v528 = v520 + ((uint64_t)v523 << 2);
                v529 = *(uint32_u *)(v528 + 4);
                *(uint32_u *)&local_8f8[64] = *(uint32_u *)v528;
                *(uint32_u *)&local_968[104] = v529;
                if (!v526) {
                    v530 = v527 * *(uint32_u *)&local_8f8[64];
                    v531 = sub_144e890c0(v530);
                    v532 = v527 * *(uint32_u *)&local_968[104];
                    v533 = (uint32_t)v531 + 31;
                    v534 = (v533 & 0xffffffe0) + (uint32_t)sub_144e890c0(v532);
                    v535 = sub_144e890b0(v534);
                    v536 = v533 >> 5;
                    *(uint32_u *)&local_8a9[33] = v535;
                    if (((uint8_t)(v532 | v530) & 3) != 0) {
                        v537 = (void *)&g_1499303cd;
                        v538 = v527;
                        v539 = 1;
                        goto L_b455;
                    }
                    v538 = v527;
                    v539 = 1;
                    goto L_b452;
                }
                v538 = v527;
                v539 = *(uint32_u *)&local_8f8[64];
            } else {
                v540 = *(uint32_u *)v520;
                v541 = v520 + ((uint64_t)v523 << 2);
                v538 = *(uint32_u *)v541;
                v527 = *(uint32_u *)(v541 + 4);
                *(uint32_u *)&local_968[104] = v540;
                v539 = v540;
            }
            v542 = (uint32_t)sub_144e890c0(v538) + 31;
            v543 = (v542 & 0xffffffe0) + (uint32_t)sub_144e890c0(v527);
            *(uint32_u *)&local_8a9[33] = (uint32_t)sub_144e890b0(v543);
            v536 = v542 >> 5;
            if (((uint8_t)(v538 | v527) & 3) != 0) {
                *(uint32_u *)&local_8f8[64] = v539;
                v537 = (void *)&g_1499303cd;
                goto L_b455;
            }
            *(uint32_u *)&local_8f8[64] = v539;
        L_b452:
            sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
            v544 = *(uint32_u *)&local_8f8[12];
            if (*(uint8_t *)&local_8f8[16] != 0) {
                v545 = *(uint64_u *)local_8f8;
                v546 = v544 & 0xf;
                v547 = v544 >> 4;
                *(uint8_t *)(v547 * 48 + v545 + (v546 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v537 = (void *)(v547 * 48 + v545 + (v546 << 1) + 17);
            } else {
                v548 = v544 >> 4;
                v549 = *(uint64_u *)local_8f8;
                v550 = v544 & 0xf;
                v537 = (void *)(v548 * 48 + v549 + (v550 << 1) + 17);
            }
        L_b455:
            v551 = *(ptr_u *)&local_8f8[56];
            sub_144e89630(v551, *(uint8_t *)v537);
            v552 = *(uint128_u *)(v521 + 240);
            v553 = *(uint128_u *)(v525 + 240);
            v554 = *(uint64_u *)(v521 + 256);
            v555 = *(uint32_u *)&g_149930340;
            *(uint64_u *)&local_638[16] = *(uint64_u *)(v525 + 256);
            v556 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_658[16] = v554;
            v557 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_658 = v552;
            v558 = *(ptr_u *)&local_8a9[25];
            *(uint128_t *)local_638 = v553;
            sub_144e89470(v551, v557, v558, v555, local_658, v556, local_638);
            v559 = *(ptr_u *)&local_968[96];
            v560 = v559->f0x4_32;
            *(uint32_u *)local_8f8 = ((v560 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v560 & 7) << 2) + 144)) >> 4;
            v561 = v559->f0x18_64;
            v562 = *(uint32_u *)&local_8f8[64];
            v563 = *(uint32_u *)&local_968[104];
            *(uint64_u *)&local_8f8[4] = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v561, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v561 & 7) << 2) + 192), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v561 >> 32) & 7) << 2) + 192), 32, 32)), 4);
            *(uint32_u *)&local_8f8[12] = v562;
            *(uint32_u *)&local_8f8[16] = v538;
            *(uint32_u *)&local_8f8[20] = v563;
            *(uint32_u *)&local_8f8[24] = v527;
            *(uint32_u *)&local_8f8[28] = v536;
            *(uint32_u *)&local_8f8[32] = v524;
            v564 = *(uint16_u *)(g_149930422 + ((uint64_t)v559->f0x0_8 << 1));
            v565 = *(uint64_u *)(v551->f0x0_64 + 184);
            if (v565 != (uint64_t)sub_144e897d0) {
                ((fn_t)v565)(*(uint64_u *)&local_8f8[56], v564, local_8f8, 36);
            } else if (v564 != 0) {
                v566 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
                sub_144da8e20(v566, v564, sub_144e3d460(v566, v564, local_8f8, 36));
                *(uint16_u *)((void *)v566 + ((uint64_t)((uint32_t)v564 >> 2) << 1) + 0x70c0) = 0;
            }
            v471 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_8f8[56] + 352);
            if (v471 != (uint64_t)sub_140056ba0) {
                a1 = *(ptr_u *)&local_8f8[56];
                v472 = *(uint32_u *)&local_8a9[33];
                v473 = v539;
                ((fn_t)v471)(a1, v472, v473, 1);
                return (uint32_t)local_879;
            }
            v567 = *(uint32_u *)&local_8a9[33];
            v35 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, v567, v539, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v568 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v568 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v568, 0, 1);
            }
            break;
        case 53:
            v569 = *(ptr_u *)&local_968[96];
            v570 = v569->f0x64_64;
            v571 = v569->f0x8c_32;
            v572 = v569->f0x90_32;
            v573 = v569->f0x8_32 & 7;
            v574 = v569->f0x4_32 & 7;
            *(uint32_u *)&local_8f8[64] = v569->f0x78_32;
            v575 = (uint64_t)local_968 + v573 * 24;
            *(uint32_u *)&local_968[104] = v569->f0x7c_32;
            if (((uint8_t)(v570 >> 32) & 3) != 0) {
                v576 = (void *)&g_1499303ce;
            } else if ((*(uint32_u *)&local_968[104] & 3) != 0 || (v572 & 3) != 0) {
                v576 = (void *)&g_1499303ce;
            } else {
                sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                v577 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] != 0) {
                    v578 = *(ptr_u *)local_8f8;
                    v579 = v577 & 0xf;
                    v580 = v577 >> 4;
                    *(uint8_t *)((void *)v578 + v580 * 48 + (v579 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                } else {
                    v580 = v577 >> 4;
                    v578 = *(ptr_u *)local_8f8;
                    v579 = v577 & 0xf;
                }
                v576 = (void *)v578 + v580 * 48 + (v579 << 1) + 17;
            }
            sub_144e89630(a1, *(uint8_t *)v576);
            v581 = *(uint128_u *)(v575 + 240);
            v582 = *(uint32_u *)&g_149930340;
            v583 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_618[16] = *(uint64_u *)(v575 + 256);
            *(uint128_t *)local_618 = v581;
            sub_144e894e0(a1, v583, local_968 + v574 * 24 + 312, v582, local_618);
            v584 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 96);
            if (v584 == 1 || (((uint32_t)(v570 >> 32) == 1) & (v584 != 0)) != 0) {
                v585 = (uint32_t)v570;
                v586 = *(uint32_u *)&local_8f8[64];
                *(uint32_u *)&local_8f8[64] = 1;
                *(uint32_u *)&local_968[104] = v586;
                v587 = insert128(v_shuffle32x4(v_shuffle32x4(v585, v585, 0, 0, 0, 0), 1, 4, 1, 6, 7), v571, 96, 32);
            } else {
                v587 = insert128(insert128((uint128_t)v570, v571, 64, 32), v572, 96, 32);
            }
            v588 = *(ptr_u *)&local_968[96];
            v589 = v588->f0x4_64;
            v590 = *(uint32_u *)&local_8f8[64];
            v591 = *(uint32_u *)&local_968[104];
            *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v589, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v589 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v589 >> 32) & 7) << 2) + 192), 32, 32)), 4);
            *(uint32_u *)&local_8f8[8] = v590;
            *(uint32_u *)&local_8f8[12] = v591;
            *(uint128_u *)&local_8f8[16] = v587;
            v592 = *(uint16_u *)(g_149930422 + ((uint64_t)v588->f0x0_8 << 1));
            v593 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (v593 != (uint64_t)sub_144e897d0) {
                ((fn_t)v593)(a1, v592, local_8f8, 32);
            } else if (v592 != 0) {
                v594 = (struct s_144e80070_34 *)a1->f0x8_64;
                sub_144da8e20(v594, v592, sub_144e3d460(v594, v592, local_8f8, 32));
                *(uint16_u *)((void *)v594 + ((uint64_t)((uint32_t)v592 >> 2) << 1) + 0x70c0) = 0;
            }
            v595 = sub_144e89090(*(uint32_u *)&local_968[104]);
            v32 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v32 != (uint64_t)sub_140056ba0) {
                v33 = (uint32_t)v595;
                v34 = *(uint32_u *)&local_8f8[64];
                ((fn_t)v32)(a1, v33, v34, 1);
                return (uint32_t)local_879;
            }
            v35 = (struct s_144e80070_34 *)a1->f0x8_64;
            v596 = *(uint32_u *)&local_8f8[64];
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, (uint32_t)v595, v596, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v597 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v597 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v597, 0, 1);
            }
            break;
        case 56:
            goto L_b566;
        case 59:
            v598 = *(ptr_u *)&local_968[96];
            v599 = (uint64_t)local_968 + (uint64_t)(v598->f0x8_32 & 7) * 24;
            v600 = v598->f0xc_32;
            *(ptr_u *)&local_8a9[33] = (void *)local_968 + (uint64_t)(v598->f0x4_32 & 7) * 24 + 312;
            v601 = v598->f0x10_32;
            *(uint32_u *)&local_8f8[64] = v598->f0x2c_32;
            v602 = (uint64_t)local_968 + (uint64_t)(v600 & 7) * 24;
            if (v601 == 1) {
                *(uint32_u *)&local_968[104] = 1;
                v603 = 20;
                v604 = 1;
            } else {
                v605 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 88);
                if (v605 != 0) {
                    *(uint32_u *)&local_968[104] = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
                    v603 = 24;
                    v604 = v605;
                } else {
                    v606 = *(ptr_u *)&local_968[96];
                    *(uint32_u *)&local_968[104] = 1;
                    v607 = v606->f0x18_32;
                    if (v607 != 1) {
                        *(uint32_u *)&local_968[104] = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
                        if (v607 < 5) {
                            v608 = *(uint32_u *)&local_8f8[64];
                            v609 = (uint64_t)&g_1499303d4;
                            v610 = v607;
                            v604 = 0;
                            v423 = 1;
                            goto L_b294;
                        }
                        if (((uint8_t)v607 & 3) != 0) {
                            v609 = (uint64_t)&g_1499303d4;
                            v608 = (uint32_t)sub_144e890c0(v607);
                            v610 = v607;
                            v604 = 0;
                            v423 = *(uint32_u *)&local_8f8[64];
                            goto L_b294;
                        }
                        for (;;) {
                            v611 = *(uint32_u *)&g_149930410;
                            if (v611 == 0) {
                                v612 = 0;
                            } else {
                                v613 = *(ptr_u *)&g_149930418;
                                v614 = v611 - 1;
                                v615 = v614 & 0x4710ff;
                                for (;;) {
                                    v616 = v613 + (uint64_t)v615 * 48;
                                    v617 = *(uint128_t *)v616;
                                    v618 = movemask8x16(v_eq8x16(v617, u128(0x1313131313131313, 0x1313131313131313)));
                                    if (v618 != 0) {
                                        v619 = (uint16_t)v618;
                                        do {
                                            v620 = ctz32(v619);
                                            if (*(uint8_t *)(v616 + ((uint64_t)v620 << 1) + 16) != 60) goto continue_144e88871;
                                            v621 = v611 << 4;
                                            v622 = v620 | (v615 << 4);
                                            if (v622 == v621) {
                                                v623 = v621;
                                                v609 = (uint64_t)(v623 >> 4) * 48 + (uint64_t)v613 + ((uint64_t)(v623 & 0xf) << 1) + 17;
                                                v608 = (uint32_t)sub_144e890c0(v607);
                                                v610 = v607;
                                                v604 = 0;
                                                v423 = *(uint32_u *)&local_8f8[64];
                                                goto L_b294;
                                            }
                                            v624 = v622;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(v613 + (uint64_t)(v624 >> 4) * 48 + (v624 & 0xf)))) goto continue_144e88920;
                                                v625 = v624;
                                                v609 = (uint64_t)(v625 >> 4) * 48 + (uint64_t)v613 + ((uint64_t)(v625 & 0xf) << 1) + 17;
                                                v608 = (uint32_t)sub_144e890c0(v607);
                                                v610 = v607;
                                                v604 = 0;
                                                v423 = *(uint32_u *)&local_8f8[64];
                                                goto L_b294;
                                            continue_144e88920:
                                                v626 = v624 + 1;
                                                v624 = v626;
                                            } while (v621 != v624);
                                            v627 = v621;
                                            v609 = (uint64_t)(v627 >> 4) * 48 + (uint64_t)v613 + ((uint64_t)(v627 & 0xf) << 1) + 17;
                                            v608 = (uint32_t)sub_144e890c0(v607);
                                            v610 = v607;
                                            v604 = 0;
                                            v423 = *(uint32_u *)&local_8f8[64];
                                            goto L_b294;
                                        continue_144e88871:
                                            v628 = (v619 - 1) & v619;
                                            v619 = v628;
                                        } while (v619 != 0);
                                    }
                                    v629 = movemask8x16(v_select8x16(v617, v_neg8x16(v617), v617) & v_ne8x16(v617, 0));
                                    if (v629 != 0) break;
                                    v615 = (v615 + 1) & v614;
                                }
                                v630 = *(uint32_u *)&g_149930414;
                                if (v630 != v611 * 1392 / 100) break;
                                v612 = v630;
                            }
                            sub_145dd1910(v612 << 1);
                        }
                        v631 = ctz32(v629);
                        *(uint8_t *)(v616 + v631) = 19;
                        *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                        v632 = (v615 << 4) | v631;
                        v633 = *(ptr_u *)&g_149930418;
                        v634 = *(uint32_u *)&g_149930410 << 4;
                        if (v632 == v634) {
                            v635 = v632;
                        } else {
                            v635 = v632;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v633 + (uint64_t)(v635 >> 4) * 48 + (v635 & 0xf)))) break;
                                v636 = v635 + 1;
                                if (v634 == v636) {
                                    v635 = v634;
                                    break;
                                }
                                v635 = v636;
                            }
                        }
                        *(uint8_t *)(v633 + (uint64_t)(v635 >> 4) * 48 + ((uint64_t)(v635 & 0xf) << 1) + 16) = 60;
                        v609 = (uint64_t)(v635 >> 4) * 48 + (uint64_t)v633 + ((uint64_t)(v635 & 0xf) << 1) + 17;
                        v608 = (uint32_t)sub_144e890c0(v607);
                        v610 = v607;
                        v604 = 0;
                        v423 = *(uint32_u *)&local_8f8[64];
                        goto L_b294;
                    }
                    v603 = 20;
                    v604 = 1;
                }
            }
            v637 = *(uint32_u *)&local_8f8[64];
            v638 = *(uint32_u *)&local_968[104];
            v608 = v637 < 5 ? v638 : v637;
            v609 = (uint64_t)&g_1499303d4;
            v610 = *(uint32_u *)(*(uint64_u *)&local_968[96] + v603);
            v423 = v637 > 4 ? v638 : 1;
        L_b294:
            v639 = sub_144e890b0(v608);
            sub_144e89630(a1, *(uint8_t *)v609);
            v640 = *(uint128_u *)(v599 + 240);
            v641 = *(uint128_u *)(v602 + 240);
            v642 = *(uint64_u *)(v599 + 256);
            v643 = *(uint32_u *)&g_149930340;
            *(uint64_u *)&local_698[16] = *(uint64_u *)(v602 + 256);
            v644 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_6b8[16] = v642;
            v645 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_6b8 = v640;
            v646 = *(ptr_u *)&local_8a9[33];
            *(uint128_t *)local_698 = v641;
            sub_144e89470(a1, v645, v646, v643, local_6b8, v644, local_698);
            v647 = *(ptr_u *)&local_968[96];
            v648 = v647->f0xc_32;
            v649 = v647->f0x4_64;
            v650 = ((v648 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v648 & 7) << 2) + 192)) >> 4;
            v651 = *(uint32_u *)&local_968[104];
            *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v649, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v649 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v649 >> 32) & 7) << 2) + 192), 32, 32)), 4);
            *(uint32_u *)&local_8f8[8] = v650;
            v652 = *(uint32_u *)&local_8f8[64];
            *(uint32_u *)&local_8f8[12] = v651;
            *(uint32_u *)&local_8f8[16] = v610;
            *(uint32_u *)&local_8f8[20] = v652;
            *(uint32_u *)&local_8f8[24] = v604;
            v653 = *(uint16_u *)(g_149930422 + ((uint64_t)v647->f0x0_8 << 1));
            v654 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (v654 != (uint64_t)sub_144e897d0) {
                ((fn_t)v654)(a1, v653, local_8f8, 28);
            } else if (v653 != 0) {
                v655 = (struct s_144e80070_34 *)a1->f0x8_64;
                sub_144da8e20(v655, v653, sub_144e3d460(v655, v653, local_8f8, 28));
                *(uint16_u *)((void *)v655 + ((uint64_t)((uint32_t)v653 >> 2) << 1) + 0x70c0) = 0;
            }
            v471 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v471 != (uint64_t)sub_140056ba0) {
                v472 = (uint32_t)v639;
                v473 = v423;
                ((fn_t)v471)(a1, v472, v473, 1);
                return (uint32_t)local_879;
            }
            v35 = (struct s_144e80070_34 *)a1->f0x8_64;
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, (uint32_t)v639, v423, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v656 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v656 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v656, 0, 1);
            }
            break;
        case 60:
            v657 = *(ptr_u *)&local_968[96];
            *(ptr_u *)&local_8f8[56] = a1;
            v658 = v657->f0x4_32;
            v659 = v657->f0xc_32;
            v660 = v657->f0x10_32;
            v661 = (uint64_t)local_968 + (uint64_t)(v658 & 7) * 24 + 312;
            if (*(uint8_t *)&local_798[10] == 0) {
                v662 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 8);
                if (v658 != v662) {
                    *(uint8_t *)local_8a9 = 54;
                    v663 = (uint64_t)local_968 + (uint64_t)(v662 & 7) * 24;
                    sub_144e899c0(local_8f8, local_8a9);
                    v664 = *(uint32_u *)&local_8f8[12];
                    if (*(uint8_t *)&local_8f8[16] != 0) {
                        v665 = *(ptr_u *)local_8f8;
                        v666 = v664 & 0xf;
                        v667 = v664 >> 4;
                        *(uint8_t *)(v665 + v667 * 48 + (v666 << 1) + 16) = 54;
                    } else {
                        v667 = v664 >> 4;
                        v665 = *(ptr_u *)local_8f8;
                        v666 = v664 & 0xf;
                    }
                    v668 = *(ptr_u *)&local_8f8[56];
                    sub_144e89630(v668, *(uint8_t *)(v665 + v667 * 48 + (v666 << 1) + 17));
                    v669 = *(uint128_u *)(v663 + 240);
                    v670 = *(uint32_u *)&g_149930340;
                    v671 = *(uint32_u *)&g_149930350;
                    *(uint64_u *)&local_6d8[16] = *(uint64_u *)(v663 + 256);
                    *(uint128_t *)local_6d8 = v669;
                    sub_144e894e0(v668, v671, v661, v670, local_6d8);
                    v672 = *(ptr_u *)&local_968[96];
                    v673 = v672->f0x18_32;
                    if (v672->f0x14_32 < 2) {
                        v674 = v673;
                    } else {
                        v674 = v673 * *(uint32_u *)(*(uint64_u *)&local_968[96] + 28);
                    }
                    a1 = *(ptr_u *)&local_8f8[56];
                    v675 = *(uint16_u *)&g_14993048e;
                    v676 = *(uint64_u *)(*(uint64_u *)&local_968[96] + 4);
                    *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v676, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v676 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v676 >> 32) & 7) << 2) + 192), 32, 32)), 4);
                    *(uint32_u *)&local_8f8[8] = 1;
                    *(uint32_u *)&local_8f8[12] = v674;
                    *(uint32_u *)&local_8f8[16] = 1;
                    *(uint32_u *)&local_8f8[20] = v674;
                    *(uint64_u *)&local_8f8[24] = 0;
                    VCALL(a1, 23)(a1, v675, local_8f8, 32);
                    ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v674,   &v677);
                    v678 = (void *)a1->f0x0_64;
                    ((fn_t)*(uint64_u *)(v678 + 352))(a1, (uint32_t)v677, 1, 1);
                    return (uint32_t)local_879;
                }
            }
            v679 = (uint64_t)local_968 + (uint64_t)(v659 & 7) * 24;
            v680 = *(ptr_u *)&local_968[96];
            v681 = (uint64_t)local_968 + (uint64_t)(v660 & 7) * 24;
            v682 = v680->f0x30_32;
            if (v680->f0x14_32 == 1) {
                v683 = *(ptr_u *)&local_968[96];
                *(uint32_u *)&local_968[104] = 1;
                v684 = v682;
                v685 = v683->f0x18_32;
                v686 = 1;
            } else {
                v687 = *(ptr_u *)&local_968[96];
                v688 = v687->f0x1c_32;
                v689 = v687->f0x34_32;
                v690 = v687->f0x44_32;
                if (v690 != 0) {
                    v686 = v690;
                    *(uint32_u *)&local_968[104] = v682;
                    v684 = v689;
                    v685 = v688;
                } else if (v688 == 1) {
                    v691 = *(ptr_u *)&local_968[96];
                    *(uint32_u *)&local_968[104] = 1;
                    v684 = v682;
                    v685 = v691->f0x18_32;
                    v686 = 1;
                } else {
                    v686 = 0;
                    *(uint32_u *)&local_968[104] = v682;
                    v684 = v689;
                    v685 = v688;
                }
            }
            v692 = sub_144e890b0(v684);
            v693 = *(ptr_u *)&local_8f8[56];
            v694 = *(uint8_t *)&g_1499303d5;
            *(uint32_u *)&local_8f8[64] = v692;
            sub_144e89630(v693, v694);
            v695 = *(uint128_u *)(v679 + 240);
            v696 = *(uint128_u *)(v681 + 240);
            v697 = *(uint64_u *)(v681 + 256);
            v698 = *(uint32_u *)&g_149930340;
            *(uint64_u *)&local_6f8[16] = *(uint64_u *)(v679 + 256);
            v699 = *(uint32_u *)&g_149930344;
            *(uint64_u *)&local_718[16] = v697;
            v700 = *(uint32_u *)&g_149930350;
            *(uint128_t *)local_6f8 = v695;
            *(uint128_t *)local_718 = v696;
            sub_144e89470(v693, v700, v661, v698, local_718, v699, local_6f8);
            v701 = *(ptr_u *)&local_968[96];
            v702 = v701->f0xc_32;
            v703 = v701->f0x10_32;
            v704 = v701->f0x4_32;
            v705 = ((v703 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v703 & 7) << 2) + 192)) >> 4;
            v706 = ((v702 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v702 & 7) << 2) + 192)) >> 4;
            *(uint32_u *)local_8f8 = ((v704 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v704 & 7) << 2) + 144)) >> 4;
            *(uint32_u *)&local_8f8[4] = v705;
            *(uint32_u *)&local_8f8[8] = v706;
            *(uint32_u *)&local_8f8[12] = v685;
            *(uint32_u *)&local_8f8[16] = v684;
            *(uint32_u *)&local_8f8[20] = v686;
            v707 = *(uint16_u *)(g_149930422 + ((uint64_t)v701->f0x0_8 << 1));
            v708 = *(uint64_u *)(v693->f0x0_64 + 184);
            if (v708 != (uint64_t)sub_144e897d0) {
                ((fn_t)v708)(*(uint64_u *)&local_8f8[56], v707, local_8f8, 24);
            } else if (v707 != 0) {
                v709 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
                sub_144da8e20(v709, v707, sub_144e3d460(v709, v707, local_8f8, 24));
                *(uint16_u *)((void *)v709 + ((uint64_t)((uint32_t)v707 >> 2) << 1) + 0x70c0) = 0;
            }
            v471 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_8f8[56] + 352);
            if (v471 != (uint64_t)sub_140056ba0) {
                a1 = *(ptr_u *)&local_8f8[56];
                v472 = *(uint32_u *)&local_8f8[64];
                v473 = *(uint32_u *)&local_968[104];
                ((fn_t)v471)(a1, v472, v473, 1);
                return (uint32_t)local_879;
            }
            v710 = *(uint32_u *)&local_8f8[64];
            v711 = *(uint32_u *)&local_968[104];
            v35 = *(ptr_u *)(*(uint64_u *)&local_8f8[56] + 8);
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, v710, v711, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v712 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v712 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v712, 0, 1);
            }
            break;
        case 66: case 67:
            v713 = *(ptr_u *)&local_968[96];
            v714 = (uint64_t)local_968 + (uint64_t)(v713->f0x8_32 & 7) * 24;
            v715 = (uint64_t)local_968 + (uint64_t)(v713->f0x4_32 & 7) * 24 + 312;
            if ((v713->f0xc_8 & 3) != 0) {
                v716 = v15 + (uint64_t)g_149930398;
            } else if ((v713->f0x10_8 & 3) != 0) {
                v716 = v15 + (uint64_t)g_149930398;
            } else if ((v713->f0x14_8 & 3) != 0) {
                v716 = v15 + (uint64_t)g_149930398;
            } else {
                for (;;) {
                    v717 = *(uint32_u *)&g_149930410;
                    if (v717 == 0) {
                        v718 = 0;
                    } else {
                        v719 = *(uint8_t *)*(uint64_u *)&local_968[96];
                        v720 = (uint32_t)v719 * 0x85ebca6b;
                        v721 = ((v720 >> 13) ^ v720) * 0xc2b2ae35;
                        v722 = (v721 >> 16) ^ v721;
                        v723 = *(ptr_u *)&g_149930418;
                        v724 = (uint8_t)v722 & 0x7f;
                        v725 = v722 >> 7;
                        for (;;) {
                            v726 = v725 & (v717 - 1);
                            v727 = v723 + (uint64_t)v726 * 48;
                            v728 = *(uint128_t *)v727;
                            v729 = movemask8x16(v_eq8x16(v728, v_shuffle8x16((uint128_t)v724, (uint128_t)v724, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v729 != 0) {
                                v730 = (uint16_t)v729;
                                do {
                                    v731 = ctz32(v730);
                                    if (*(uint8_t *)(v727 + ((uint64_t)v731 << 1) + 16) != v719) goto continue_144e88a60;
                                    v732 = v717 << 4;
                                    v733 = v731 | (v726 << 4);
                                    if (v733 == v732) {
                                        v734 = v732;
                                        v716 = (uint64_t)(v734 >> 4) * 48 + (uint64_t)v723 + ((uint64_t)(v734 & 0xf) << 1) + 17;
                                        goto L_b371;
                                    }
                                    v735 = v733;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v723 + (uint64_t)(v735 >> 4) * 48 + (v735 & 0xf)))) goto continue_144e88b13;
                                        v736 = v735;
                                        v716 = (uint64_t)(v736 >> 4) * 48 + (uint64_t)v723 + ((uint64_t)(v736 & 0xf) << 1) + 17;
                                        goto L_b371;
                                    continue_144e88b13:
                                        v737 = v735 + 1;
                                        v735 = v737;
                                    } while (v732 != v735);
                                    v738 = v732;
                                    v716 = (uint64_t)(v738 >> 4) * 48 + (uint64_t)v723 + ((uint64_t)(v738 & 0xf) << 1) + 17;
                                    goto L_b371;
                                continue_144e88a60:
                                    v739 = (v730 - 1) & v730;
                                    v730 = v739;
                                } while (v730 != 0);
                            }
                            v740 = movemask8x16(v_select8x16(v728, v_neg8x16(v728), v728) & v_ne8x16(v728, 0));
                            if (v740 != 0) break;
                            v725 = v726 + 1;
                        }
                        v741 = *(uint32_u *)&g_149930414;
                        if (v741 != v717 * 1392 / 100) break;
                        v718 = v741;
                    }
                    sub_145dd1910(v718 << 1);
                }
                v742 = ctz32(v740);
                *(uint8_t *)(v727 + v742) = v724;
                *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                v743 = (v726 << 4) | v742;
                v744 = *(ptr_u *)&g_149930418;
                v745 = *(uint32_u *)&g_149930410 << 4;
                if (v743 == v745) {
                    v746 = v743;
                } else {
                    v746 = v743;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v744 + (uint64_t)(v746 >> 4) * 48 + (v746 & 0xf)))) break;
                        v747 = v746 + 1;
                        if (v745 == v747) {
                            v746 = v745;
                            break;
                        }
                        v746 = v747;
                    }
                }
                *(uint8_t *)(v744 + (uint64_t)(v746 >> 4) * 48 + ((uint64_t)(v746 & 0xf) << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v716 = (uint64_t)(v746 >> 4) * 48 + (uint64_t)v744 + ((uint64_t)(v746 & 0xf) << 1) + 17;
            }
        L_b371:
            sub_144e89630(a1, *(uint8_t *)v716);
            v748 = *(uint128_u *)(v714 + 240);
            v749 = *(uint32_u *)&g_149930340;
            v750 = *(uint32_u *)&g_149930350;
            *(uint64_u *)&local_678[16] = *(uint64_u *)(v714 + 256);
            *(uint128_t *)local_678 = v748;
            sub_144e894e0(a1, v750, v715, v749, local_678);
            v751 = *(ptr_u *)&local_968[96];
            v752 = v751->f0x4_64;
            v753 = v751->f0x14_32;
            v754 = v_add32x4(v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v752, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v752 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v752 >> 32) & 7) << 2) + 192), 32, 32)), 1), (uint128_t)v751->f0xc_64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint64_u *)local_8f8 = v754;
            *(uint32_u *)&local_8f8[8] = v753;
            *(uint64_u *)&local_8f8[12] = 0;
            *(uint32_u *)&local_8f8[20] = 0;
            v755 = *(uint16_u *)(g_149930422 + ((uint64_t)v751->f0x0_8 << 1));
            v756 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (v756 != (uint64_t)sub_144e897d0) {
                ((fn_t)v756)(a1, v755, local_8f8, 24);
            } else if (v755 != 0) {
                v757 = (struct s_144e80070_34 *)a1->f0x8_64;
                sub_144da8e20(v757, v755, sub_144e3d460(v757, v755, local_8f8, 24));
                *(uint16_u *)((void *)v757 + ((uint64_t)((uint32_t)v755 >> 2) << 1) + 0x70c0) = 0;
            }
            v31 = sub_144e89090(*(uint32_u *)(*(uint64_u *)&local_968[96] + 20));
            v32 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v32 != (uint64_t)sub_140056ba0) {
                v33 = (uint32_t)v31;
                v34 = 1;
                ((fn_t)v32)(a1, v33, v34, 1);
                return (uint32_t)local_879;
            }
            v35 = (struct s_144e80070_34 *)a1->f0x8_64;
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, (uint32_t)v31, 1, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v758 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v758 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v758, 0, 1);
            }
            break;
        case 77:
            goto L_b257;
        default:
            __unreachable();
        }
        *(uint64_u *)(v65 + 16) = v64;
        v759 = *(uint32_u *)&g_149930344;
        *(uint128_t *)v65 = v66;
        v760 = (uint64_t)local_968 + (v60 << 3);
        v761 = *(uint64_u *)(v760 + 256);
        *(uint128_t *)v67 = *(uint128_u *)(v760 + 240);
        v762 = *(uint32_u *)&g_149930340;
        *(uint64_u *)(v67 + 16) = v761;
        sub_144e89470(a1, *(uint32_u *)&g_149930350, v61, v762, v67, v759, v65);
        v763 = v59->f0xc_32;
        v764 = v59->f0x8_32;
        v765 = v59->f0x4_32;
        VCALL(a1, 14)(a1, ((v765 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v765 & 7) << 2) + 144)) >> 4, ((v764 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v764 & 7) << 2) + 192)) >> 4, ((v763 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v763 & 7) << 2) + 192)) >> 4, (v59->f0x10_32 + 3) >> 2);
        v766 = v59->f0x10_32;
        ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v766,   &v677);
        v678 = (void *)a1->f0x0_64;
        ((fn_t)*(uint64_u *)(v678 + 352))(a1, (uint32_t)v677, 1, 1);
        return (uint32_t)local_879;
    }
    *(uint32_u *)&local_8a9[21] = a2->f0x38_32 + v12;
    sub_144e88f40(local_7e8, (void *)&g_149930360 + (uint64_t)a2->f0x5c_32 * 24);
    v767 = (uint32_t)v5 << 2;
    sub_144e88ff0(local_7d0, *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 128) + v767));
    *(uint64_u *)&local_7b8[16] = a2->f0x38_64;
    *(uint128_t *)local_7b8 = *(uint128_u *)&a2->f0x28_64;
    *(uint32_u *)&local_8f8[44] = a2->f0x60_32;
    *(uint32_u *)&local_8f8[48] = 0;
    *(uint32_u *)&local_8f8[52] = v12 + a2->f0x38_32;
    sub_144e88f40(local_70, &g_149930380);
    sub_144e88f40(local_88, (void *)&g_149930360 + (uint64_t)a2->f0x5c_32 * 24);
    v768 = (struct s_144e80070_32 *)a2->f0x0_64;
    sub_144e88fc0(local_a0, *(uint32_u *)(v768->f0x98_64 + v767));
    sub_144e88ff0(local_b8, *(uint32_u *)(v768->f0x80_64 + v767));
    sub_144e890f0(local_a0, local_88, local_70);
    v15 = *(uint8_t *)v2;
    v769 = v15 - 1;
    if (v769 > 95) {
        return (uint32_t)local_879;
    }
    switch ((uint64_t)v769) {
    case 0:
        goto L_b256;
    case 1: case 2: case 3: case 4: case 5: case 7: case 9: case 78: case 79: case 80: case 81: case 82: case 83: case 85:
        v770 = *(ptr_u *)&local_968[96];
        v771 = v770->f0x8_32 & 7;
        v772 = (uint64_t)local_968 + (uint64_t)(v770->f0x4_32 & 7) * 24 + 312;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v773 = (uint64_t)local_968 + v771 * 24;
        v774 = *(uint128_u *)(v773 + 240);
        v775 = *(uint32_u *)&g_149930340;
        v776 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_d8[16] = *(uint64_u *)(v773 + 256);
        *(uint128_t *)local_d8 = v774;
        sub_144e894e0(a1, v776, v772, v775, local_d8);
        v777 = v770->f0x8_32;
        v778 = v770->f0xc_32;
        v779 = v770->f0x4_32;
        v780 = ((v777 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v777 & 7) << 2) + 192)) >> 4;
        *(uint32_u *)local_8f8 = ((v779 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v779 & 7) << 2) + 144)) >> 4;
        *(uint32_u *)&local_8f8[4] = (v778 + 7) >> 3;
        *(uint32_u *)&local_8f8[8] = v780;
        *(uint128_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[28] = v778 & 7;
        v781 = *(uint16_u *)(g_149930422 + ((uint64_t)v770->f0x0_8 << 1));
        v782 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v782 != (uint64_t)sub_144e897d0) {
            ((fn_t)v782)(a1, v781, local_8f8, 32);
        } else if (v781 != 0) {
            v783 = (struct s_144e80070_34 *)a1->f0x8_64;
            sub_144da8e20(v783, v781, sub_144e3d460(v783, v781, local_8f8, 32));
            *(uint16_u *)((void *)v783 + ((uint64_t)((uint32_t)v781 >> 2) << 1) + 0x70c0) = 0;
        }
        v31 = sub_144e89090(v770->f0xc_32);
        v32 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v32 != (uint64_t)sub_140056ba0) {
            v33 = (uint32_t)v31;
            v34 = 1;
            ((fn_t)v32)(a1, v33, v34, 1);
            return (uint32_t)local_879;
        }
        v35 = (struct s_144e80070_34 *)a1->f0x8_64;
        v35->f0x121a4_8 = 1;
        sub_140056a20(v35, (uint32_t)v31, 1, 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v35) == 0) {
            return (uint32_t)local_879;
        }
        v784 = (void *)v35->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v784 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v35, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v784, 0, 1);
        }
        break;
    case 6: case 14: case 15: case 20: case 21: case 22: case 23: case 28: case 29: case 30: case 43: case 44: case 48: case 49: case 50: case 51: case 54: case 55: case 57: case 58: case 61: case 62: case 63: case 64: case 65: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 89: case 90: case 91:
        return (uint32_t)local_879;
    case 8: case 84:
        goto L_b557;
    case 10: case 86:
        goto L_b253;
    case 11: case 87:
        goto L_b565;
    case 12: case 88:
        goto L_b564;
    case 13:
        goto L_b561;
    case 16: case 92:
        v785 = *(ptr_u *)&local_968[96];
        v786 = v785->f0x8_32 & 7;
        v787 = (uint64_t)local_968 + (uint64_t)(v785->f0x4_32 & 7) * 24 + 312;
        v788 = v785->f0xc_32 & 7;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v789 = (uint64_t)local_968 + v788 * 24;
        v790 = *(uint128_u *)(v789 + 240);
        v791 = (uint64_t)local_968 + v786 * 24;
        v792 = *(uint128_u *)(v791 + 240);
        v793 = *(uint64_u *)(v791 + 256);
        v794 = *(uint32_u *)&g_149930340;
        *(uint64_u *)&local_218[16] = *(uint64_u *)(v789 + 256);
        v795 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_238[16] = v793;
        v796 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_218 = v790;
        *(uint128_t *)local_238 = v792;
        sub_144e89470(a1, v796, v787, v794, local_238, v795, local_218);
        v797 = v785->f0xc_32;
        v798 = v785->f0x8_32;
        v799 = (v785->f0x10_32 + 3) >> 2;
        v800 = v785->f0x4_32;
        v801 = ((v797 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v797 & 7) << 2) + 192)) >> 4;
        v802 = *(uint64_u *)(a1->f0x0_64 + 112);
        v803 = ((v798 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v798 & 7) << 2) + 192)) >> 4;
        v804 = ((v800 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v800 & 7) << 2) + 144)) >> 4;
        if (v802 != (uint64_t)sub_14005a8f0) {
            ((fn_t)v802)(a1, v804, v803, v801, v799);
        } else {
            v805 = (struct s_144e80070_34 *)a1->f0x8_64;
            *(uint32_u *)local_8f8 = v804;
            *(uint32_u *)&local_8f8[4] = v803;
            *(uint32_u *)&local_8f8[8] = v801;
            *(uint32_u *)&local_8f8[12] = v799;
            sub_144e89080(v805, local_8f8, 4, 0);
        }
        v31 = sub_144e89090(v785->f0x10_32);
        v32 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v32 != (uint64_t)sub_140056ba0) {
            v33 = (uint32_t)v31;
            v34 = 1;
            ((fn_t)v32)(a1, v33, v34, 1);
            return (uint32_t)local_879;
        }
        v35 = (struct s_144e80070_34 *)a1->f0x8_64;
        v35->f0x121a4_8 = 1;
        sub_140056a20(v35, (uint32_t)v31, 1, 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v35) == 0) {
            return (uint32_t)local_879;
        }
        v806 = (void *)v35->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v806 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v35, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v806, 0, 1);
        }
        break;
    case 17: case 93:
        v807 = *(ptr_u *)&local_968[96];
        v808 = (uint64_t)(v807->f0x8_32 & 7) * 3;
        v809 = (uint64_t)local_968 + (uint64_t)(v807->f0x4_32 & 7) * 24 + 312;
        v810 = v807->f0xc_32 & 7;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v811 = (uint64_t)local_968 + v810 * 24;
        v812 = *(uint64_u *)(v811 + 256);
        v813 = (uint64_t)local_258;
        v814 = *(uint128_u *)(v811 + 240);
        v815 = (uint64_t)local_278;
        break;
    case 18: case 94:
        v816 = *(ptr_u *)&local_968[96];
        v817 = v816->f0x8_32 & 7;
        v818 = (uint64_t)local_968 + (uint64_t)(v816->f0x4_32 & 7) * 24 + 312;
        v819 = v816->f0xc_32 & 7;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v820 = (uint64_t)local_968 + v819 * 24;
        v821 = *(uint128_u *)(v820 + 240);
        v822 = (uint64_t)local_968 + v817 * 24;
        v823 = *(uint128_u *)(v822 + 240);
        v824 = *(uint64_u *)(v822 + 256);
        v825 = *(uint32_u *)&g_149930340;
        *(uint64_u *)&local_298[16] = *(uint64_u *)(v820 + 256);
        v826 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_2b8[16] = v824;
        v827 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_298 = v821;
        *(uint128_t *)local_2b8 = v823;
        sub_144e89470(a1, v827, v818, v825, local_2b8, v826, local_298);
        v828 = v816->f0xc_32;
        v829 = v816->f0x8_32;
        v830 = (v816->f0x10_32 + 3) >> 2;
        v831 = v816->f0x4_32;
        v832 = ((v828 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v828 & 7) << 2) + 192)) >> 4;
        v833 = *(uint64_u *)(a1->f0x0_64 + 112);
        v834 = ((v829 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v829 & 7) << 2) + 192)) >> 4;
        v835 = ((v831 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v831 & 7) << 2) + 144)) >> 4;
        if (v833 != (uint64_t)sub_14005a8f0) {
            ((fn_t)v833)(a1, v835, v834, v832, v830);
        } else {
            v836 = (struct s_144e80070_34 *)a1->f0x8_64;
            *(uint32_u *)local_8f8 = v835;
            *(uint32_u *)&local_8f8[4] = v834;
            *(uint32_u *)&local_8f8[8] = v832;
            *(uint32_u *)&local_8f8[12] = v830;
            sub_144e89080(v836, local_8f8, 4, 0);
        }
        v31 = sub_144e89090(v816->f0x10_32);
        v32 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v32 != (uint64_t)sub_140056ba0) {
            v33 = (uint32_t)v31;
            v34 = 1;
            ((fn_t)v32)(a1, v33, v34, 1);
            return (uint32_t)local_879;
        }
        v35 = (struct s_144e80070_34 *)a1->f0x8_64;
        v35->f0x121a4_8 = 1;
        sub_140056a20(v35, (uint32_t)v31, 1, 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v35) == 0) {
            return (uint32_t)local_879;
        }
        v837 = (void *)v35->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v837 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v35, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v837, 0, 1);
        }
        break;
    case 19: case 95:
        v807 = *(ptr_u *)&local_968[96];
        v808 = (uint64_t)(v807->f0x8_32 & 7) * 3;
        v809 = (uint64_t)local_968 + (uint64_t)(v807->f0x4_32 & 7) * 24 + 312;
        v838 = v807->f0xc_32 & 7;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v839 = (uint64_t)local_968 + v838 * 24;
        v812 = *(uint64_u *)(v839 + 256);
        v813 = (uint64_t)local_2d8;
        v814 = *(uint128_u *)(v839 + 240);
        v815 = (uint64_t)local_2f8;
        break;
    case 24:
        v840 = *(ptr_u *)&local_968[96];
        v841 = (uint64_t)local_968 + (uint64_t)(v840->f0x8_32 & 7) * 24 + 240;
        v842 = (uint64_t)local_968 + (uint64_t)(v840->f0x4_32 & 7) * 24 + 312;
        v843 = (uint64_t)local_968 + (uint64_t)(v840->f0xc_32 & 7) * 24 + 240;
        if ((v840->f0x38_8 & 3) != 0) {
            v844 = (uint64_t)&g_1499303b1;
        } else {
            v845 = v840->f0x3a_8;
            if (v845 == 1) {
                if ((v840->f0x2c_8 & 3) != 0) {
                    v844 = (uint64_t)&g_1499303b1;
                    goto L_b86;
                }
            } else if (v845 == 2) {
                if ((v840->f0x1c_8 & 3) != 0) {
                    v844 = (uint64_t)&g_1499303b1;
                    goto L_b86;
                }
            }
            for (;;) {
                v846 = *(uint32_u *)&g_149930410;
                if (v846 == 0) {
                    v847 = 0;
                } else {
                    v848 = v840->f0x0_8;
                    v849 = (uint32_t)v848 * 0x85ebca6b;
                    v850 = ((v849 >> 13) ^ v849) * 0xc2b2ae35;
                    v851 = (v850 >> 16) ^ v850;
                    v852 = *(ptr_u *)&g_149930418;
                    v853 = (uint8_t)v851 & 0x7f;
                    v854 = v851 >> 7;
                    for (;;) {
                        v855 = v854 & (v846 - 1);
                        v856 = v852 + (uint64_t)v855 * 48;
                        v857 = *(uint128_t *)v856;
                        v858 = movemask8x16(v_eq8x16(v857, v_shuffle8x16((uint128_t)v853, (uint128_t)v853, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v858 != 0) {
                            v859 = (uint16_t)v858;
                            do {
                                v860 = ctz32(v859);
                                if (*(uint8_t *)(v856 + ((uint64_t)v860 << 1) + 16) != v848) goto continue_144e87211;
                                v861 = v846 << 4;
                                v862 = v860 | (v855 << 4);
                                if (v862 == v861) {
                                    v863 = v861;
                                    v844 = (uint64_t)(v863 >> 4) * 48 + (uint64_t)v852 + ((uint64_t)(v863 & 0xf) << 1) + 17;
                                    goto L_b86;
                                }
                                v864 = v862;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v852 + (uint64_t)(v864 >> 4) * 48 + (v864 & 0xf)))) goto continue_144e872bf;
                                    v865 = v864;
                                    v844 = (uint64_t)(v865 >> 4) * 48 + (uint64_t)v852 + ((uint64_t)(v865 & 0xf) << 1) + 17;
                                    goto L_b86;
                                continue_144e872bf:
                                    v866 = v864 + 1;
                                    v864 = v866;
                                } while (v861 != v864);
                                v867 = v861;
                                v844 = (uint64_t)(v867 >> 4) * 48 + (uint64_t)v852 + ((uint64_t)(v867 & 0xf) << 1) + 17;
                                goto L_b86;
                            continue_144e87211:
                                v868 = (v859 - 1) & v859;
                                v859 = v868;
                            } while (v859 != 0);
                        }
                        v869 = movemask8x16(v_select8x16(v857, v_neg8x16(v857), v857) & v_ne8x16(v857, 0));
                        if (v869 != 0) break;
                        v854 = v855 + 1;
                    }
                    v870 = *(uint32_u *)&g_149930414;
                    if (v870 != v846 * 1392 / 100) break;
                    v847 = v870;
                }
                sub_145dd1910(v847 << 1);
            }
            v871 = ctz32(v869);
            *(uint8_t *)(v856 + v871) = v853;
            *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
            v872 = (v855 << 4) | v871;
            v873 = *(ptr_u *)&g_149930418;
            v874 = *(uint32_u *)&g_149930410 << 4;
            if (v872 == v874) {
                v875 = v872;
            } else {
                v875 = v872;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v873 + (uint64_t)(v875 >> 4) * 48 + (v875 & 0xf)))) break;
                    v876 = v875 + 1;
                    if (v874 == v876) {
                        v875 = v874;
                        break;
                    }
                    v875 = v876;
                }
            }
            *(uint8_t *)(v873 + (uint64_t)(v875 >> 4) * 48 + ((uint64_t)(v875 & 0xf) << 1) + 16) = v840->f0x0_8;
            v844 = (uint64_t)(v875 >> 4) * 48 + (uint64_t)v873 + ((uint64_t)(v875 & 0xf) << 1) + 17;
        }
    L_b86:
        sub_144e89630(a1, *(uint8_t *)v844);
        v877 = *(uint32_u *)&g_149930340;
        v878 = v840->f0x3a_8 == 2;
        v879 = v878 ? v841 : v843;
        v880 = v878 ? v843 : v841;
        v881 = *(uint128_u *)v879;
        v882 = *(uint128_u *)v880;
        v883 = *(uint64_u *)(v880 + 16);
        v884 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_318[16] = *(uint64_u *)(v879 + 16);
        *(uint64_u *)&local_338[16] = v883;
        v885 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_318 = v881;
        *(uint128_t *)local_338 = v882;
        sub_144e89470(a1, v885, v842, v877, local_338, v884, local_318);
        v886 = v840->f0x30_16;
        if (v886 == 0) {
            return (uint32_t)local_879;
        }
        v887 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
        *(ptr_u *)&local_8f8[56] = a1;
        v888 = 0;
        v889 = 0;
        v890 = v887;
        v891 = v886;
        for (;;) {
            if ((uint16_t)v887 == 0) {
                v887 = 0;
            } else {
                v892 = *(ptr_u *)&local_968[96];
                v893 = v892->f0x10_32 * v888;
                *(uint32_u *)&local_8a9[25] = v892->f0x20_32 * v888;
                v894 = v892->f0x34_16;
                *(uint32_u *)&local_8a9[33] = v893;
                v895 = 0;
                do {
                    if (v894 != 0) {
                        v896 = v892->f0x38_16;
                        v897 = v892->f0x24_32 * v895 + *(uint32_u *)&local_8a9[25];
                        *(uint32_u *)&local_8f8[64] = v892->f0x14_32 * v895 + *(uint32_u *)&local_8a9[33];
                        v898 = v892->f0x36_16;
                        v899 = 0;
                        do {
                            v900 = v892->f0x8_32;
                            v901 = v896;
                            v902 = v892->f0xc_32;
                            v903 = (v900 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v900 & 7) << 2) + 192) + ((uint64_t)(v892->f0x18_32 * v899 + *(uint32_u *)&local_8f8[64]) << 1);
                            v904 = v892->f0x3a_8;
                            v905 = ((v892->f0x28_32 * v899 + v897) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v902 & 7) << 2) + 192) + (v902 >> 3);
                            v906 = v904 == 2;
                            v907 = v904 != 2;
                            v908 = v892->f0x4_32;
                            v909 = *(uint32_u *)(((uint32_t)v906 << 4) + *(uint64_u *)&local_968[96] + 28);
                            v910 = (v908 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v908 & 7) << 2) + 144);
                            v911 = *(ptr_u *)&local_968[96];
                            *(uint32_u *)&local_968[104] = v889;
                            v912 = *(uint32_u *)(v911 + ((uint32_t)v907 << 4) + 28);
                            *(uint32_u *)local_8f8 = ((v910 >> 1) + v889) & 0x7fffffff;
                            *(uint32_u *)&local_8f8[4] = (v907 ? v903 : v905) >> 1;
                            *(uint32_u *)&local_8f8[8] = (v906 ? v903 : v905) >> 1;
                            *(uint32_u *)&local_8f8[12] = v901;
                            *(uint32_u *)&local_8f8[16] = v898;
                            v913 = *(ptr_u *)&local_968[96];
                            *(uint32_u *)&local_8f8[20] = v909 == v901 ? 2 : v909;
                            *(uint32_u *)&local_8f8[24] = v912 == v901 ? 2 : v912;
                            *(uint32_u *)&local_8f8[28] = v904 != 0;
                            v914 = *(uint16_u *)(g_149930422 + ((uint64_t)*(uint8_t *)v913 << 1));
                            v915 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_8f8[56] + 184);
                            if (v915 != (uint64_t)sub_144e897d0) {
                                v916 = *(ptr_u *)&local_8f8[56];
                                ((fn_t)v915)(v916, v914, local_8f8, 32);
                            } else {
                                v916 = *(ptr_u *)&local_8f8[56];
                                if (v914 != 0) {
                                    v917 = (struct s_144e80070_44 *)v916->f0x8_64;
                                    sub_144da8e20(v917, v914, sub_144e3d460(v917, v914, local_8f8, 32));
                                    *(uint16_u *)((void *)v917 + ((uint64_t)((uint32_t)v914 >> 2) << 1) + 0x70c0) = 0;
                                }
                            }
                            v892 = *(ptr_u *)&local_968[96];
                            v918 = ((uint32_t)sub_144e890c0(v892->f0x38_16) + 31) >> 5;
                            v919 = *(uint64_u *)(v916->f0x0_64 + 352);
                            v920 = ((uint32_t)v892->f0x36_16 + 31) >> 5;
                            if (v919 != (uint64_t)sub_140056ba0) {
                                ((fn_t)v919)(v916, v918, v920, 1);
                            } else {
                                v921 = (struct s_144e80070_44 *)v916->f0x8_64;
                                v921->f0x121a4_8 = 1;
                                sub_140056a20(v921, v918, v920, 1);
                                if ((*(uint32_u *)v921->f0x12198_64 & 0xc000000) != 0) goto continue_b98;
                                if ((uint8_t)sub_144e88f60(v921) == 0) goto continue_b98;
                                v922 = (void *)v921->f0x12198_64;
                                while ((*(uint32_u *)v922 & 0xe000000) != 0x2000000) {
                                    sub_140037a50(v922, 0, 1);
                                }
                                sub_140056cb0(v921, __noarg, __noarg);
                                v892 = *(ptr_u *)&local_968[96];
                            }
                        continue_b98:
                            v923 = v892->f0x38_16;
                            v924 = v892->f0x36_16;
                            v925 = v892->f0x34_16;
                            v926 = v899 + 1;
                            v889 = v923 * (uint32_t)v924 + *(uint32_u *)&local_968[104];
                            v896 = v923;
                            v898 = v924;
                            v899 = v926;
                        } while (v899 < v925);
                        v890 = v892->f0x32_16;
                        v894 = v925;
                    }
                    v927 = v895 + 1;
                    v895 = v927;
                } while (v895 < (uint16_t)v890);
                v891 = v892->f0x30_16;
                v887 = v890;
            }
            v928 = v888 + 1;
            if (v928 >= v891) {
                return (uint32_t)local_879;
            }
            v888 = v928;
        }
        break;
    case 25:
        v929 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v930 = (uint64_t)local_968 + (uint64_t)(v929->f0x8_32 & 7) * 24 + 240;
        v931 = (uint64_t)local_968 + (uint64_t)(v929->f0x4_32 & 7) * 24 + 312;
        v932 = (uint64_t)local_968 + (uint64_t)(v929->f0xc_32 & 7) * 24 + 240;
        if ((v929->f0x38_8 & 3) == 0) {
            v933 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
            if (v933 == 1) {
                if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                    v934 = (void *)&g_1499303b2;
                    goto L_b505;
                }
            } else if (v933 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                v934 = (void *)&g_1499303b2;
                goto L_b505;
            }
            sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
            v935 = *(uint32_u *)&local_8f8[12];
            if (*(uint8_t *)&local_8f8[16] == 0) {
                v936 = v935 >> 4;
                v937 = *(ptr_u *)local_8f8;
                v938 = v935 & 0xf;
                v934 = (void *)v937 + v936 * 48 + (v938 << 1) + 17;
            } else {
                v939 = *(ptr_u *)local_8f8;
                v940 = v935 & 0xf;
                v941 = v935 >> 4;
                *(uint8_t *)((void *)v939 + v941 * 48 + (v940 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v934 = (void *)v939 + v941 * 48 + (v940 << 1) + 17;
            }
        } else {
            v934 = (void *)&g_1499303b2;
        }
    L_b505:
        v942 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(v942, *(uint8_t *)v934);
        v943 = *(ptr_u *)&local_968[96];
        v944 = *(uint32_u *)&g_149930340;
        v945 = v943->f0x3a_8 == 2;
        v946 = v945 ? v930 : v932;
        v947 = v945 ? v932 : v930;
        v948 = *(uint128_u *)v946;
        v949 = *(uint128_u *)v947;
        v950 = *(uint64_u *)(v947 + 16);
        v951 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_358[16] = *(uint64_u *)(v946 + 16);
        *(uint64_u *)&local_378[16] = v950;
        v952 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_358 = v948;
        *(uint128_t *)local_378 = v949;
        sub_144e89470(v942, v952, v931, v944, local_378, v951, local_358);
        v953 = v943->f0x30_16;
        if (v953 == 0) {
            return (uint32_t)local_879;
        }
        v954 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
        v955 = *(ptr_u *)&local_968[96];
        *(uint32_u *)&local_8a9[25] = 0;
        v956 = 0;
        v957 = v954;
        v958 = v953;
        do {
            *(uint32_u *)&local_968[104] = 0;
            if ((uint16_t)v954 == 0) {
                v954 = 0;
            } else {
                v959 = *(ptr_u *)&local_968[96];
                v960 = *(uint32_u *)&local_8a9[25];
                v961 = v959->f0x20_32 * v960;
                v962 = v959->f0x34_16;
                *(uint32_u *)&local_8f8[64] = v959->f0x10_32 * v960;
                *(uint32_u *)&local_8a9[33] = v961;
                do {
                    if (v962 != 0) {
                        v963 = *(ptr_u *)&local_968[96];
                        v964 = *(uint32_u *)&local_968[104];
                        v965 = v963->f0x14_32 * v964 + *(uint32_u *)&local_8f8[64];
                        v966 = v963->f0x24_32 * v964 + *(uint32_u *)&local_8a9[33];
                        v967 = v963->f0x38_16;
                        v968 = v963->f0x36_16;
                        v969 = 0;
                        do {
                            v970 = v955->f0x8_32;
                            v971 = v955->f0xc_32;
                            v972 = v967;
                            v973 = v955->f0x3a_8;
                            v974 = (v970 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v970 & 7) << 2) + 192) + ((uint64_t)(v955->f0x18_32 * v969 + v965) << 1);
                            v975 = ((v955->f0x28_32 * v969 + v966) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v971 & 7) << 2) + 192) + (v971 >> 3);
                            v976 = v973 == 2;
                            v977 = v973 != 2;
                            v978 = v955->f0x4_32;
                            v979 = *(uint32_u *)((void *)v955 + ((uint32_t)v976 << 4) + 28);
                            v980 = *(uint32_u *)((void *)v955 + ((uint32_t)v977 << 4) + 28);
                            v981 = *(ptr_u *)&local_8f8[56];
                            *(uint32_u *)local_8f8 = ((((v978 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v978 & 7) << 2) + 144)) >> 1) + v956) & 0x7fffffff;
                            *(uint32_u *)&local_8f8[4] = (v977 ? v974 : v975) >> 1;
                            *(uint32_u *)&local_8f8[8] = (v976 ? v974 : v975) >> 1;
                            *(uint32_u *)&local_8f8[12] = v972;
                            *(uint32_u *)&local_8f8[16] = v968;
                            *(uint32_u *)&local_8f8[20] = v979 == v972 ? 2 : v979;
                            *(uint32_u *)&local_8f8[24] = v980 == v972 ? 2 : v980;
                            *(uint32_u *)&local_8f8[28] = v973 != 0;
                            VCALL(v981, 23)(v981, *(uint16_u *)(g_149930422 + ((uint64_t)v955->f0x0_8 << 1)), local_8f8, 32);
                            v982 = sub_144e890c0(v955->f0x38_16);
                            VCALL(v981, 44)(v981, (uint32_t)(v982 + 31) >> 5, ((uint32_t)v955->f0x36_16 + 31) >> 5, 1);
                            v983 = v955->f0x38_16;
                            v984 = v955->f0x36_16;
                            v985 = v955->f0x34_16;
                            v986 = v969 + 1;
                            v956 = v983 * (uint32_t)v984 + v956;
                            v967 = v983;
                            v968 = v984;
                            v969 = v986;
                        } while (v969 < v985);
                        v957 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                        v962 = v985;
                    }
                    v987 = *(uint32_u *)&local_968[104] + 1;
                    *(uint32_u *)&local_968[104] = v987;
                } while (v987 < (uint16_t)v957);
                v958 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                v954 = v957;
            }
            v988 = *(uint32_u *)&local_8a9[25] + 1;
            *(uint32_u *)&local_8a9[25] = v988;
        } while (v988 < v958);
        return (uint32_t)local_879;
    case 26:
        v989 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v990 = v989->f0x8_32 & 7;
        v991 = (struct s_144e80070_124 *)(uint64_t)(v989->f0xc_32 & 7);
        v992 = (uint64_t)(v989->f0x4_32 & 7) - 3;
        v993 = 3;
        for (;;) {
            v994 = v993;
            v995 = v994 << 2;
            if (*(uint32_u *)(*(uint64_u *)&local_968[96] + v995 + 16) != 0 || *(uint32_u *)(*(uint64_u *)&local_968[96] + v995 + 32) != 0) goto continue_144e8531c;
            if (*(uint16_u *)(*(uint64_u *)&local_968[96] + (v994 << 1) + 48) == 1) break;
        continue_144e8531c:
            v993 = v993 - 1;
        }
        v248 = (uint64_t)local_968 + v990 * 24 + 240;
        v249 = (uint64_t)local_968 + v992 * 24 + 384;
        v250 = (uint64_t)local_968 + (uint64_t)v991 * 24 + 240;
        if (v993 == 2) {
            v996 = *(ptr_u *)&local_968[96];
            v252 = v996->f0x36_16;
            v997 = v996->f0x1c_32;
            v998 = v996->f0x2c_32;
            if (v997 != 0) {
                v255 = v997;
                v256 = v252;
            } else {
                v255 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 56);
                v256 = 1;
            }
            if (v998 != 0) {
                v257 = v998;
            } else {
                v257 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 56);
                v252 = 1;
            }
            if (((v257 < 5) & (v255 < 5)) == 1) goto L_b530;
        }
        if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 56) & 3) == 0) {
            v999 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
            if (v999 == 1) {
                if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                    v1000 = (void *)&g_1499303b3;
                    goto L_b575;
                }
            } else if (v999 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                v1000 = (void *)&g_1499303b3;
                goto L_b575;
            }
            sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
            v1001 = *(uint32_u *)&local_8f8[12];
            if (*(uint8_t *)&local_8f8[16] == 0) {
                v1002 = v1001 >> 4;
                v1003 = *(ptr_u *)local_8f8;
                v1004 = v1001 & 0xf;
                v1000 = (void *)v1003 + v1002 * 48 + (v1004 << 1) + 17;
            } else {
                v1005 = *(ptr_u *)local_8f8;
                v1006 = v1001 & 0xf;
                v1007 = v1001 >> 4;
                *(uint8_t *)((void *)v1005 + v1007 * 48 + (v1006 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v1000 = (void *)v1005 + v1007 * 48 + (v1006 << 1) + 17;
            }
        } else {
            v1000 = (void *)&g_1499303b3;
        }
    L_b575:
        v1008 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(v1008, *(uint8_t *)v1000);
        v1009 = *(ptr_u *)&local_968[96];
        v1010 = *(uint32_u *)&g_149930340;
        v1011 = v1009->f0x3a_8 == 2;
        v1012 = v1011 ? v248 : v250;
        v1013 = v1011 ? v250 : v248;
        v1014 = *(uint128_u *)v1012;
        v1015 = *(uint128_u *)v1013;
        v1016 = *(uint64_u *)(v1013 + 16);
        v1017 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_3d8[16] = *(uint64_u *)(v1012 + 16);
        *(uint64_u *)&local_3f8[16] = v1016;
        v1018 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_3d8 = v1014;
        *(uint128_t *)local_3f8 = v1015;
        sub_144e89470(v1008, v1018, v249, v1010, local_3f8, v1017, local_3d8);
        v1019 = v1009->f0x30_16;
        if (v1019 == 0) {
            return (uint32_t)local_879;
        }
        v1020 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
        v1021 = *(ptr_u *)&local_968[96];
        *(uint32_u *)&local_8a9[25] = 0;
        v1022 = 0;
        v1023 = v1020;
        v1024 = v1019;
        do {
            *(uint32_u *)&local_968[104] = 0;
            if ((uint16_t)v1020 == 0) {
                v1020 = 0;
            } else {
                v1025 = *(ptr_u *)&local_968[96];
                v1026 = *(uint32_u *)&local_8a9[25];
                v1027 = v1025->f0x20_32 * v1026;
                v1028 = v1025->f0x34_16;
                *(uint32_u *)&local_8f8[64] = v1025->f0x10_32 * v1026;
                *(uint32_u *)&local_8a9[33] = v1027;
                do {
                    if (v1028 != 0) {
                        v1029 = *(ptr_u *)&local_968[96];
                        v1030 = *(uint32_u *)&local_968[104];
                        v1031 = v1029->f0x14_32 * v1030 + *(uint32_u *)&local_8f8[64];
                        v1032 = v1029->f0x24_32 * v1030 + *(uint32_u *)&local_8a9[33];
                        v1033 = v1029->f0x38_16;
                        v1034 = v1029->f0x36_16;
                        v1035 = 0;
                        do {
                            v1036 = v1021->f0x8_32;
                            v1037 = v1021->f0xc_32;
                            v1038 = v1033;
                            v1039 = v1021->f0x3a_8;
                            v1040 = (v1036 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1036 & 7) << 2) + 192) + ((uint64_t)(v1021->f0x18_32 * v1035 + v1031) << 1);
                            v1041 = ((v1021->f0x28_32 * v1035 + v1032) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v1037 & 7) << 2) + 192) + (v1037 >> 3);
                            v1042 = v1039 == 2;
                            v1043 = v1039 != 2;
                            v1044 = v1021->f0x4_32;
                            v1045 = *(uint32_u *)((void *)v1021 + ((uint32_t)v1042 << 4) + 28);
                            v1046 = *(uint32_u *)((void *)v1021 + ((uint32_t)v1043 << 4) + 28);
                            v1047 = *(ptr_u *)&local_8f8[56];
                            *(uint32_u *)local_8f8 = ((((v1044 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1044 & 7) << 2) + 144)) >> 1) + v1022) & 0x7fffffff;
                            *(uint32_u *)&local_8f8[4] = (v1043 ? v1040 : v1041) >> 1;
                            *(uint32_u *)&local_8f8[8] = (v1042 ? v1040 : v1041) >> 1;
                            *(uint32_u *)&local_8f8[12] = v1038;
                            *(uint32_u *)&local_8f8[16] = v1034;
                            *(uint32_u *)&local_8f8[20] = v1045 == v1038 ? 2 : v1045;
                            *(uint32_u *)&local_8f8[24] = v1046 == v1038 ? 2 : v1046;
                            *(uint32_u *)&local_8f8[28] = v1039 != 0;
                            VCALL(v1047, 23)(v1047, *(uint16_u *)(g_149930422 + ((uint64_t)v1021->f0x0_8 << 1)), local_8f8, 32);
                            v1048 = sub_144e890c0(v1021->f0x38_16);
                            VCALL(v1047, 44)(v1047, (uint32_t)(v1048 + 31) >> 5, ((uint32_t)v1021->f0x36_16 + 31) >> 5, 1);
                            v1049 = v1021->f0x38_16;
                            v1050 = v1021->f0x36_16;
                            v1051 = v1021->f0x34_16;
                            v1052 = v1035 + 1;
                            v1022 = v1049 * (uint32_t)v1050 + v1022;
                            v1033 = v1049;
                            v1034 = v1050;
                            v1035 = v1052;
                        } while (v1035 < v1051);
                        v1023 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                        v1028 = v1051;
                    }
                    v1053 = *(uint32_u *)&local_968[104] + 1;
                    *(uint32_u *)&local_968[104] = v1053;
                } while (v1053 < (uint16_t)v1023);
                v1024 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                v1020 = v1023;
            }
            v1054 = *(uint32_u *)&local_8a9[25] + 1;
            *(uint32_u *)&local_8a9[25] = v1054;
        } while (v1054 < v1024);
        return (uint32_t)local_879;
    case 27:
        v1055 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v1056 = (uint64_t)local_968 + (uint64_t)(v1055->f0x8_32 & 7) * 24 + 240;
        v1057 = (uint64_t)local_968 + (uint64_t)(v1055->f0x4_32 & 7) * 24 + 312;
        v1058 = (uint64_t)local_968 + (uint64_t)(v1055->f0xc_32 & 7) * 24 + 240;
        if ((v1055->f0x38_8 & 3) == 0) {
            v1059 = *(uint8_t *)(*(uint64_u *)&local_968[96] + 58);
            if (v1059 == 1) {
                if ((*(uint8_t *)(*(uint64_u *)&local_968[96] + 44) & 3) != 0) {
                    v1060 = (void *)&g_1499303b4;
                    goto L_b532;
                }
            } else if (v1059 == 2 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 28) & 3) != 0) {
                v1060 = (void *)&g_1499303b4;
                goto L_b532;
            }
            sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
            v1061 = *(uint32_u *)&local_8f8[12];
            if (*(uint8_t *)&local_8f8[16] == 0) {
                v1062 = v1061 >> 4;
                v1063 = *(ptr_u *)local_8f8;
                v1064 = v1061 & 0xf;
                v1060 = (void *)v1063 + v1062 * 48 + (v1064 << 1) + 17;
            } else {
                v1065 = *(ptr_u *)local_8f8;
                v1066 = v1061 & 0xf;
                v1067 = v1061 >> 4;
                *(uint8_t *)((void *)v1065 + v1067 * 48 + (v1066 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                v1060 = (void *)v1065 + v1067 * 48 + (v1066 << 1) + 17;
            }
        } else {
            v1060 = (void *)&g_1499303b4;
        }
    L_b532:
        v1068 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(v1068, *(uint8_t *)v1060);
        v1069 = *(ptr_u *)&local_968[96];
        v1070 = *(uint32_u *)&g_149930340;
        v1071 = v1069->f0x3a_8 == 2;
        v1072 = v1071 ? v1056 : v1058;
        v1073 = v1071 ? v1058 : v1056;
        v1074 = *(uint128_u *)v1072;
        v1075 = *(uint128_u *)v1073;
        v1076 = *(uint64_u *)(v1073 + 16);
        v1077 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_418[16] = *(uint64_u *)(v1072 + 16);
        *(uint64_u *)&local_438[16] = v1076;
        v1078 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_418 = v1074;
        *(uint128_t *)local_438 = v1075;
        sub_144e89470(v1068, v1078, v1057, v1070, local_438, v1077, local_418);
        v1079 = v1069->f0x30_16;
        if (v1079 == 0) {
            return (uint32_t)local_879;
        }
        v1080 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
        v1081 = *(ptr_u *)&local_968[96];
        *(uint32_u *)&local_8a9[25] = 0;
        v1082 = 0;
        v1083 = v1080;
        v1084 = v1079;
        do {
            *(uint32_u *)&local_968[104] = 0;
            if ((uint16_t)v1080 == 0) {
                v1080 = 0;
            } else {
                v1085 = *(ptr_u *)&local_968[96];
                v1086 = *(uint32_u *)&local_8a9[25];
                v1087 = v1085->f0x20_32 * v1086;
                v1088 = v1085->f0x34_16;
                *(uint32_u *)&local_8f8[64] = v1085->f0x10_32 * v1086;
                *(uint32_u *)&local_8a9[33] = v1087;
                do {
                    if (v1088 != 0) {
                        v1089 = *(ptr_u *)&local_968[96];
                        v1090 = *(uint32_u *)&local_968[104];
                        v1091 = v1089->f0x14_32 * v1090 + *(uint32_u *)&local_8f8[64];
                        v1092 = v1089->f0x24_32 * v1090 + *(uint32_u *)&local_8a9[33];
                        v1093 = v1089->f0x38_16;
                        v1094 = v1089->f0x36_16;
                        v1095 = 0;
                        do {
                            v1096 = v1081->f0x8_32;
                            v1097 = v1081->f0xc_32;
                            v1098 = v1093;
                            v1099 = v1081->f0x3a_8;
                            v1100 = (v1096 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1096 & 7) << 2) + 192) + ((uint64_t)(v1081->f0x18_32 * v1095 + v1091) << 1);
                            v1101 = ((v1081->f0x28_32 * v1095 + v1092) << 1) + *(uint32_u *)(local_968 + ((uint64_t)(v1097 & 7) << 2) + 192) + (v1097 >> 3);
                            v1102 = v1099 == 2;
                            v1103 = v1099 != 2;
                            v1104 = v1081->f0x4_32;
                            v1105 = *(uint32_u *)((void *)v1081 + ((uint32_t)v1102 << 4) + 28);
                            v1106 = *(uint32_u *)((void *)v1081 + ((uint32_t)v1103 << 4) + 28);
                            v1107 = *(ptr_u *)&local_8f8[56];
                            *(uint32_u *)local_8f8 = ((((v1104 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1104 & 7) << 2) + 144)) >> 1) + v1082) & 0x7fffffff;
                            *(uint32_u *)&local_8f8[4] = (v1103 ? v1100 : v1101) >> 1;
                            *(uint32_u *)&local_8f8[8] = (v1102 ? v1100 : v1101) >> 1;
                            *(uint32_u *)&local_8f8[12] = v1098;
                            *(uint32_u *)&local_8f8[16] = v1094;
                            *(uint32_u *)&local_8f8[20] = v1105 == v1098 ? 2 : v1105;
                            *(uint32_u *)&local_8f8[24] = v1106 == v1098 ? 2 : v1106;
                            *(uint32_u *)&local_8f8[28] = v1099 != 0;
                            VCALL(v1107, 23)(v1107, *(uint16_u *)(g_149930422 + ((uint64_t)v1081->f0x0_8 << 1)), local_8f8, 32);
                            v1108 = sub_144e890c0(v1081->f0x38_16);
                            VCALL(v1107, 44)(v1107, (uint32_t)(v1108 + 31) >> 5, ((uint32_t)v1081->f0x36_16 + 31) >> 5, 1);
                            v1109 = v1081->f0x38_16;
                            v1110 = v1081->f0x36_16;
                            v1111 = v1081->f0x34_16;
                            v1112 = v1095 + 1;
                            v1082 = v1109 * (uint32_t)v1110 + v1082;
                            v1093 = v1109;
                            v1094 = v1110;
                            v1095 = v1112;
                        } while (v1095 < v1111);
                        v1083 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 50);
                        v1088 = v1111;
                    }
                    v1113 = *(uint32_u *)&local_968[104] + 1;
                    *(uint32_u *)&local_968[104] = v1113;
                } while (v1113 < (uint16_t)v1083);
                v1084 = *(uint16_u *)(*(uint64_u *)&local_968[96] + 48);
                v1080 = v1083;
            }
            v1114 = *(uint32_u *)&local_8a9[25] + 1;
            *(uint32_u *)&local_8a9[25] = v1114;
        } while (v1114 < v1084);
        return (uint32_t)local_879;
    case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40:
        v1115 = *(ptr_u *)&local_968[96];
        v1116 = v1115->f0x8_32 & 7;
        v1117 = (uint64_t)local_968 + (uint64_t)(v1115->f0x4_32 & 7) * 24 + 312;
        sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
        v1118 = (uint64_t)local_968 + v1116 * 24;
        v1119 = *(uint128_u *)(v1118 + 240);
        v1120 = *(uint32_u *)&g_149930340;
        v1121 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_1f8[16] = *(uint64_u *)(v1118 + 256);
        *(uint128_t *)local_1f8 = v1119;
        sub_144e894e0(a1, v1121, v1117, v1120, local_1f8);
        v1122 = v1115->f0x10_32;
        if (v1122 == 0) {
            return (uint32_t)local_879;
        }
        v1123 = *(ptr_u *)&local_968[96];
        v1124 = *(ptr_u *)&local_968[96];
        *(uint32_u *)&local_8f8[64] = 0;
        v1125 = v1123->f0x8_32;
        v1126 = v1123->f0x4_32;
        v1127 = (v1126 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1126 & 7) << 2) + 144);
        v1128 = v1123->f0x0_8;
        *(uint64_u *)&local_968[104] = (v1125 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1125 & 7) << 2) + 192);
        v1129 = (uint32_t)((v1128 & 0xfe) == 40) + 1;
        v1130 = v1123->f0x18_32;
        v1131 = v1122;
        do {
            if (v1130 == 0) {
                v1132 = 0;
                goto continue_b552;
            }
            v1133 = (uint32_t)*(uint64_u *)&local_968[104] >> 1;
            v1134 = 0;
            do {
                v1135 = v1124->f0xc_32;
                *(uint32_u *)local_8f8 = (shl32((uint32_t)v1134, v1129) + v1127) >> 1;
                *(uint32_u *)&local_8f8[4] = (uint32_t)(v1133 + v1134) & 0x7fffffff;
                *(uint32_u *)&local_8f8[8] = v1135;
                *(uint32_u *)&local_8f8[12] = v1130;
                *(uint32_u *)&local_8f8[16] = v1134;
                *(uint32_u *)&local_8f8[20] = 0;
                VCALL(a1, 23)(a1, *(uint16_u *)(g_149930422 + ((uint64_t)v1124->f0x0_8 << 1)), local_8f8, 24);
                VCALL(a1, 44)(a1, 1, 1, 1);
                v1136 = v1124->f0x18_32;
                v1137 = (uint32_t)v1134 + 4;
                v1134 = v1137;
                v1130 = v1136;
            } while (v1137 < v1130);
            v1132 = v1136;
            v1131 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 16);
        continue_b552:
            v1138 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
            v1139 = *(uint64_u *)&local_968[104];
            v1140 = *(uint32_u *)&local_8f8[64] + 1;
            *(uint32_u *)&local_8f8[64] = v1140;
            *(uint64_u *)&local_968[104] = (uint32_t)(v1139 + (v1138 << 1));
            v1130 = v1132;
            v1127 = v1127 + shl32(v1132, v1129);
        } while (v1140 < v1131);
        return (uint32_t)local_879;
    case 41:
        goto L_b559;
    case 42:
        goto L_b558;
    case 45:
        v1141 = *(ptr_u *)&local_968[96];
        v1142 = *(uint8_t *)&local_798[10];
        v1143 = (uint64_t)local_968 + (uint64_t)(v1141->f0x4_32 & 7) * 24 + 312;
        if (v1142 == 0) {
            sub_144e89630(a1, *(uint8_t *)&g_149930399);
            sub_144e89510(a1, *(uint32_u *)&g_149930350, v1143);
            v1144 = sub_144e89070(v1141->f0x18_32 * v1141->f0x10_32);
            v1145 = v1141->f0x4_32;
            v1146 = ((uint32_t)v1144 + 3) >> 2;
            v1147 = *(uint64_u *)(a1->f0x0_64 + 128);
            v1148 = ((v1145 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1145 & 7) << 2) + 144)) >> 4;
            if (v1147 != (uint64_t)sub_140056c20) {
                ((fn_t)v1147)(a1, v1148, v1146);
            } else {
                v1149 = (struct s_144e80070_34 *)a1->f0x8_64;
                *(uint32_u *)local_8f8 = v1148;
                *(uint32_u *)&local_8f8[4] = v1146;
                sub_144e89080(v1149, local_8f8, 2, 0);
            }
            v31 = sub_144e89090((uint32_t)v1144);
            v32 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v32 != (uint64_t)sub_140056ba0) {
                v33 = (uint32_t)v31;
                v34 = 1;
                ((fn_t)v32)(a1, v33, v34, 1);
                return (uint32_t)local_879;
            }
            v35 = (struct s_144e80070_34 *)a1->f0x8_64;
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, (uint32_t)v31, 1, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v1150 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v1150 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v1150, 0, 1);
            }
        }
        v1151 = *(uint32_u *)&g_149930340;
        v1152 = (uint64_t)local_968 + (uint64_t)(v1141->f0x8_32 & 7) * 24;
        v1153 = *(uint128_u *)(v1152 + 240);
        v1154 = (uint64_t)local_968 + (uint64_t)(v1141->f0xc_32 & 7) * 24;
        v1155 = *(uint128_u *)(v1154 + 240);
        v1156 = *(uint64_u *)(v1152 + 256);
        v1157 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_758[16] = *(uint64_u *)(v1154 + 256);
        v1158 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_778[16] = v1156;
        *(uint128_t *)local_758 = v1155;
        *(uint128_t *)local_778 = v1153;
        sub_144e89470(a1, v1158, v1143, v1151, local_778, v1157, local_758);
        if (v1141->f0x10_32 == 1) {
            sub_144e89630(a1, *(uint8_t *)(g_149930403 + ((v1141->f0x18_32 & 3) == 0)));
            v1159 = v1141->f0x18_32;
            v1160 = v1141->f0x10_32;
            v1161 = v1159;
            v1162 = (void *)g_1498fc320;
            v422 = (v1159 + 15) >> 4;
            v423 = 1;
        } else {
            v1163 = v1141->f0x14_32;
            if (v1163 > 32) {
                if (((uint8_t)v1163 & 3) != 0) {
                    v1164 = v1141->f0x0_8 + (uint64_t)g_149930398;
                } else if ((v1141->f0x18_8 & 3) != 0) {
                    v1164 = v1141->f0x0_8 + (uint64_t)g_149930398;
                } else {
                    for (;;) {
                        v1165 = *(uint32_u *)&g_149930410;
                        if (v1165 == 0) {
                            v1166 = 0;
                        } else {
                            v1167 = v1141->f0x0_8;
                            v1168 = (uint32_t)v1167 * 0x85ebca6b;
                            v1169 = ((v1168 >> 13) ^ v1168) * 0xc2b2ae35;
                            v1170 = (v1169 >> 16) ^ v1169;
                            v1171 = *(ptr_u *)&g_149930418;
                            v1172 = (uint8_t)v1170 & 0x7f;
                            v1173 = v1170 >> 7;
                            for (;;) {
                                v1174 = v1173 & (v1165 - 1);
                                v1175 = v1171 + (uint64_t)v1174 * 48;
                                v1176 = *(uint128_t *)v1175;
                                v1177 = movemask8x16(v_eq8x16(v1176, v_shuffle8x16((uint128_t)v1172, (uint128_t)v1172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v1177 != 0) {
                                    v1178 = (uint16_t)v1177;
                                    do {
                                        v1179 = ctz32(v1178);
                                        if (*(uint8_t *)(v1175 + ((uint64_t)v1179 << 1) + 16) != v1167) goto continue_144e8744e;
                                        v1180 = v1165 << 4;
                                        v1181 = v1179 | (v1174 << 4);
                                        if (v1181 == v1180) {
                                            v1182 = v1180;
                                            v1164 = (uint64_t)(v1182 >> 4) * 48 + (uint64_t)v1171 + ((uint64_t)(v1182 & 0xf) << 1) + 17;
                                            goto L_b185;
                                        }
                                        v1183 = v1181;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v1171 + (uint64_t)(v1183 >> 4) * 48 + (v1183 & 0xf)))) goto continue_144e87501;
                                            v1184 = v1183;
                                            v1164 = (uint64_t)(v1184 >> 4) * 48 + (uint64_t)v1171 + ((uint64_t)(v1184 & 0xf) << 1) + 17;
                                            goto L_b185;
                                        continue_144e87501:
                                            v1185 = v1183 + 1;
                                            v1183 = v1185;
                                        } while (v1180 != v1183);
                                        v1186 = v1180;
                                        v1164 = (uint64_t)(v1186 >> 4) * 48 + (uint64_t)v1171 + ((uint64_t)(v1186 & 0xf) << 1) + 17;
                                        goto L_b185;
                                    continue_144e8744e:
                                        v1187 = (v1178 - 1) & v1178;
                                        v1178 = v1187;
                                    } while (v1178 != 0);
                                }
                                v1188 = movemask8x16(v_select8x16(v1176, v_neg8x16(v1176), v1176) & v_ne8x16(v1176, 0));
                                if (v1188 != 0) break;
                                v1173 = v1174 + 1;
                                v1141 = *(ptr_u *)&local_968[96];
                            }
                            v1189 = *(uint32_u *)&g_149930414;
                            if (v1189 != v1165 * 1392 / 100) break;
                            v1166 = v1189;
                        }
                        sub_145dd1910(v1166 << 1);
                        v1141 = *(ptr_u *)&local_968[96];
                    }
                    v1190 = ctz32(v1188);
                    *(uint8_t *)(v1175 + v1190) = v1172;
                    *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                    v1191 = (v1174 << 4) | v1190;
                    v1192 = *(ptr_u *)&g_149930418;
                    v1193 = *(uint32_u *)&g_149930410 << 4;
                    if (v1191 == v1193) {
                        v1194 = v1191;
                    } else {
                        v1194 = v1191;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1192 + (uint64_t)(v1194 >> 4) * 48 + (v1194 & 0xf)))) break;
                            v1195 = v1194 + 1;
                            if (v1193 == v1195) {
                                v1194 = v1193;
                                break;
                            }
                            v1194 = v1195;
                        }
                    }
                    v1141 = *(ptr_u *)&local_968[96];
                    *(uint8_t *)(v1192 + (uint64_t)(v1194 >> 4) * 48 + ((uint64_t)(v1194 & 0xf) << 1) + 16) = v1141->f0x0_8;
                    v1164 = (uint64_t)(v1194 >> 4) * 48 + (uint64_t)v1192 + ((uint64_t)(v1194 & 0xf) << 1) + 17;
                }
            L_b185:
                sub_144e89630(a1, *(uint8_t *)v1164);
                v1196 = v1141->f0x10_32;
                v422 = (uint32_t)sub_144e89140(v1196, 6);
                v1161 = v1141->f0x18_32;
                v1197 = 6;
                v1160 = v1196;
            } else {
                if (((uint8_t)v1163 & 3) != 0) {
                    v1198 = 0x340e7;
                } else {
                    v1198 = (uint64_t)((v1141->f0x18_8 & 3) == 0) + 0x340e7;
                }
                sub_144e89630(a1, *(uint8_t *)(g_1498fc320 + v1198));
                v1199 = v1141->f0x10_32;
                v422 = (uint32_t)sub_144e89140(v1199, 5);
                v1161 = v1141->f0x18_32;
                v1197 = 5;
                v1160 = v1199;
            }
            v423 = (uint32_t)sub_144e89140(v1161, v1197);
            v1162 = (void *)g_1498fc320;
        }
        v1200 = v1141->f0x4_64;
        v1201 = v1141->f0xc_32;
        v1202 = v1141->f0x14_32;
        v1203 = ((v1201 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1201 & 7) << 2) + 192)) >> 4;
        *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1200, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1200 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1200 >> 32) & 7) << 2) + 192), 32, 32)), 4);
        *(uint32_u *)&local_8f8[8] = v1203;
        *(uint32_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[16] = v1160;
        *(uint32_u *)&local_8f8[20] = v1202;
        *(uint32_u *)&local_8f8[24] = v1161;
        *(uint32_u *)&local_8f8[28] = (uint32_t)v1142 - 1;
        v1204 = *(uint16_u *)(v1162 + ((uint64_t)v1141->f0x0_8 << 1) + 0x34102);
        v1205 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1205 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1205)(a1, v1204, local_8f8, 32);
        } else if (v1204 != 0) {
            v1206 = (struct s_144e80070_34 *)a1->f0x8_64;
            sub_144da8e20(v1206, v1204, sub_144e3d460(v1206, v1204, local_8f8, 32));
            *(uint16_u *)((void *)v1206 + ((uint64_t)((uint32_t)v1204 >> 2) << 1) + 0x70c0) = 0;
        }
        v471 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v471 != (uint64_t)sub_140056ba0) {
            v472 = v422;
            v473 = v423;
            ((fn_t)v471)(a1, v472, v473, 1);
            return (uint32_t)local_879;
        }
        v35 = (struct s_144e80070_34 *)a1->f0x8_64;
        v35->f0x121a4_8 = 1;
        sub_140056a20(v35, v422, v423, 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v35) == 0) {
            return (uint32_t)local_879;
        }
        v1207 = (void *)v35->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1207 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v35, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1207, 0, 1);
        }
        break;
    case 46:
        v1208 = *(ptr_u *)&local_968[96];
        v1209 = *(uint8_t *)&local_798[10];
        v1210 = (uint64_t)local_968 + (uint64_t)(v1208->f0x4_32 & 7) * 24 + 312;
        if (v1209 == 0) {
            sub_144e89630(a1, *(uint8_t *)&g_149930399);
            sub_144e89510(a1, *(uint32_u *)&g_149930350, v1210);
            v1211 = sub_144e89070(v1208->f0x18_32 * v1208->f0x10_32);
            v1212 = v1208->f0x4_32;
            v1213 = ((uint32_t)v1211 + 3) >> 2;
            v1214 = *(uint64_u *)(a1->f0x0_64 + 128);
            v1215 = ((v1212 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1212 & 7) << 2) + 144)) >> 4;
            if (v1214 != (uint64_t)sub_140056c20) {
                ((fn_t)v1214)(a1, v1215, v1213);
            } else {
                v1216 = (struct s_144e80070_34 *)a1->f0x8_64;
                *(uint32_u *)local_8f8 = v1215;
                *(uint32_u *)&local_8f8[4] = v1213;
                sub_144e89080(v1216, local_8f8, 2, 0);
            }
            v31 = sub_144e89090((uint32_t)v1211);
            v32 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v32 != (uint64_t)sub_140056ba0) {
                v33 = (uint32_t)v31;
                v34 = 1;
                ((fn_t)v32)(a1, v33, v34, 1);
                return (uint32_t)local_879;
            }
            v35 = (struct s_144e80070_34 *)a1->f0x8_64;
            v35->f0x121a4_8 = 1;
            sub_140056a20(v35, (uint32_t)v31, 1, 1);
            if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
                return (uint32_t)local_879;
            }
            if ((uint8_t)sub_144e88f60(v35) == 0) {
                return (uint32_t)local_879;
            }
            v1217 = (void *)v35->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v1217 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v35, __noarg, __noarg);
                    return (uint32_t)local_879;
                }
                sub_140037a50(v1217, 0, 1);
            }
        }
        v1218 = *(uint32_u *)&g_149930340;
        v1219 = (uint64_t)local_968 + (uint64_t)(v1208->f0xc_32 & 7) * 24;
        v1220 = *(uint128_u *)(v1219 + 240);
        v1221 = (uint64_t)local_968 + (uint64_t)(v1208->f0x8_32 & 7) * 24;
        v1222 = *(uint128_u *)(v1221 + 240);
        v1223 = *(uint32_u *)&g_149930344;
        v1224 = *(uint64_u *)(v1221 + 256);
        *(uint64_u *)&local_4f8[16] = *(uint64_u *)(v1219 + 256);
        v1225 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_518[16] = v1224;
        *(uint128_t *)local_4f8 = v1220;
        *(uint128_t *)local_518 = v1222;
        sub_144e89470(a1, v1225, v1210, v1218, local_518, v1223, local_4f8);
        v1226 = v1208->f0x14_32;
        if (v1208->f0x10_32 != 1) {
            if (((uint8_t)v1226 & 3) == 0 && (*(uint8_t *)(*(uint64_u *)&local_968[96] + 24) & 3) == 0) {
                sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
                v1227 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] == 0) {
                    v1228 = v1227 >> 4;
                    v1229 = *(ptr_u *)local_8f8;
                    v1230 = v1227 & 0xf;
                } else {
                    v1229 = *(ptr_u *)local_8f8;
                    v1230 = v1227 & 0xf;
                    v1228 = v1227 >> 4;
                    *(uint8_t *)(v1229 + v1228 * 48 + (v1230 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
                }
                v1231 = v1228 * 48 + (uint64_t)v1229 + (v1230 << 1) + 17;
            } else {
                v1231 = *(uint8_t *)*(uint64_u *)&local_968[96] + (uint64_t)g_149930398;
            }
            sub_144e89630(a1, *(uint8_t *)v1231);
            v1208 = *(ptr_u *)&local_968[96];
            v1232 = v1208->f0x10_32;
            v1233 = sub_144e89140(v1232, 6);
            v1234 = v1208->f0x18_32;
            v423 = (uint32_t)sub_144e89140(v1234, 6);
            v1235 = v1232;
            v1236 = v1234;
            v1237 = (void *)g_1498fc320;
            v422 = v1233;
        } else {
            sub_144e89630(a1, *(uint8_t *)(g_149930405 + ((v1226 & 3) == 0)));
            v1238 = v1208->f0x18_32;
            v1235 = v1208->f0x10_32;
            v1236 = v1238;
            v1237 = (void *)g_1498fc320;
            v422 = (v1238 + 15) >> 4;
            v423 = 1;
        }
        v1239 = v1208->f0x4_64;
        v1240 = v1208->f0xc_32;
        v1241 = v1208->f0x14_32;
        v1242 = ((v1240 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1240 & 7) << 2) + 192)) >> 4;
        *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1239, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1239 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1239 >> 32) & 7) << 2) + 192), 32, 32)), 4);
        *(uint32_u *)&local_8f8[8] = v1242;
        *(uint32_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[16] = v1235;
        *(uint32_u *)&local_8f8[20] = v1241;
        *(uint32_u *)&local_8f8[24] = v1236;
        *(uint32_u *)&local_8f8[28] = (uint32_t)v1209 - 1;
        v1243 = *(uint16_u *)(v1237 + ((uint64_t)v1208->f0x0_8 << 1) + 0x34102);
        v1244 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1244 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1244)(a1, v1243, local_8f8, 32);
        } else if (v1243 != 0) {
            v1245 = (struct s_144e80070_34 *)a1->f0x8_64;
            sub_144da8e20(v1245, v1243, sub_144e3d460(v1245, v1243, local_8f8, 32));
            *(uint16_u *)((void *)v1245 + ((uint64_t)((uint32_t)v1243 >> 2) << 1) + 0x70c0) = 0;
        }
        v471 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v471 != (uint64_t)sub_140056ba0) {
            v472 = v422;
            v473 = v423;
            ((fn_t)v471)(a1, v472, v473, 1);
            return (uint32_t)local_879;
        }
        v35 = (struct s_144e80070_34 *)a1->f0x8_64;
        v35->f0x121a4_8 = 1;
        sub_140056a20(v35, v422, v423, 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v35) == 0) {
            return (uint32_t)local_879;
        }
        v1246 = (void *)v35->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1246 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v35, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1246, 0, 1);
        }
        break;
    case 47:
        goto L_b570;
    case 52:
        v1247 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v1248 = *(uint32_u *)(v1247 + 12);
        v1249 = v1247 + ((uint64_t)(uint8_t)*(uint32_u *)(v1247 + 8) << 2);
        v1250 = v1249 + 24;
        v1251 = (uint64_t)local_968 + (uint64_t)(*(uint32_u *)(v1247 + 24) & 7) * 24;
        v1252 = *(uint32_u *)(v1247 + 28);
        *(ptr_u *)&local_8f8[64] = (void *)local_968 + (uint64_t)(*(uint32_u *)(v1247 + 4) & 7) * 24 + 312;
        v1253 = v1248 & 0xf;
        v1254 = (v1248 >> 4) & 0xf;
        v1255 = (uint64_t)local_968 + (uint64_t)(v1252 & 7) * 24 + 240;
        v1256 = v1254 != 0;
        if (((v1253 != 1) & v1256) == 0) {
            *(uint64_u *)&local_798[16] = v1255;
            if (v1253 == 1) {
                v1257 = 1;
            } else {
                v1257 = *(uint32_u *)(v1249 + 28);
            }
            v1258 = v1250 + ((uint64_t)v1253 << 2);
            v1259 = *(uint32_u *)(v1258 + 4);
            v1260 = *(uint32_u *)v1258;
            *(uint32_u *)&local_8a9[33] = v1259;
            if (!v1256) {
                *(uint32_u *)&local_8a9[25] = v1260;
                v1261 = v1257 * v1260;
                v1262 = sub_144e890c0(v1261);
                v1263 = v1257 * v1259;
                v1264 = (uint32_t)v1262 + 31;
                v1265 = (v1264 & 0xffffffe0) + (uint32_t)sub_144e890c0(v1263);
                v1266 = sub_144e890b0(v1265);
                v1267 = v1264 >> 5;
                *(uint32_u *)&local_968[104] = v1266;
                if (((uint8_t)(v1263 | v1261) & 3) != 0) {
                    v1268 = (void *)&g_1499303cd;
                    v1255 = *(uint64_u *)&local_798[16];
                    v1269 = v1257;
                    v539 = 1;
                    goto L_b214;
                }
                v1255 = *(uint64_u *)&local_798[16];
                v1269 = v1257;
                v539 = 1;
                goto L_b211;
            }
            v1269 = v1257;
            v539 = v1260;
            v1255 = *(uint64_u *)&local_798[16];
        } else {
            v1270 = *(uint32_u *)v1250;
            v1271 = v1250 + ((uint64_t)v1253 << 2);
            v1269 = *(uint32_u *)v1271;
            v1257 = *(uint32_u *)(v1271 + 4);
            *(uint32_u *)&local_8a9[33] = v1270;
            v539 = v1270;
        }
        v1272 = (uint32_t)sub_144e890c0(v1269) + 31;
        v1273 = (v1272 & 0xffffffe0) + (uint32_t)sub_144e890c0(v1257);
        v1274 = sub_144e890b0(v1273);
        v1267 = v1272 >> 5;
        *(uint32_u *)&local_968[104] = v1274;
        if (((uint8_t)(v1269 | v1257) & 3) != 0) {
            *(uint32_u *)&local_8a9[25] = v539;
            v1268 = (void *)&g_1499303cd;
            goto L_b214;
        }
        *(uint32_u *)&local_8a9[25] = v539;
    L_b211:
        sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
        v1275 = *(uint32_u *)&local_8f8[12];
        if (*(uint8_t *)&local_8f8[16] != 0) {
            v1276 = *(uint64_u *)local_8f8;
            v1277 = v1275 & 0xf;
            v1278 = v1275 >> 4;
            *(uint8_t *)(v1278 * 48 + v1276 + (v1277 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
            v1268 = (void *)(v1278 * 48 + v1276 + (v1277 << 1) + 17);
        } else {
            v1279 = v1275 >> 4;
            v1280 = *(uint64_u *)local_8f8;
            v1281 = v1275 & 0xf;
            v1268 = (void *)(v1279 * 48 + v1280 + (v1281 << 1) + 17);
        }
    L_b214:
        a1 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(a1, *(uint8_t *)v1268);
        v1282 = *(uint128_u *)(v1251 + 240);
        v1283 = *(uint128_u *)v1255;
        v1284 = *(uint64_u *)(v1251 + 256);
        v1285 = *(uint32_u *)&g_149930340;
        *(uint64_u *)&local_638[16] = *(uint64_u *)(v1255 + 16);
        v1286 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_658[16] = v1284;
        v1287 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_658 = v1282;
        v1288 = *(ptr_u *)&local_8f8[64];
        *(uint128_t *)local_638 = v1283;
        sub_144e89470(a1, v1287, v1288, v1285, local_658, v1286, local_638);
        v1289 = *(ptr_u *)&local_968[96];
        v1290 = v1289->f0x4_32;
        *(uint32_u *)local_8f8 = ((v1290 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1290 & 7) << 2) + 144)) >> 4;
        v1291 = v1289->f0x18_64;
        v1292 = *(uint32_u *)&local_8a9[25];
        v1293 = *(uint32_u *)&local_8a9[33];
        *(uint64_u *)&local_8f8[4] = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1291, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1291 & 7) << 2) + 192), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1291 >> 32) & 7) << 2) + 192), 32, 32)), 4);
        *(uint32_u *)&local_8f8[12] = v1292;
        *(uint32_u *)&local_8f8[16] = v1269;
        *(uint32_u *)&local_8f8[20] = v1293;
        *(uint32_u *)&local_8f8[24] = v1257;
        *(uint32_u *)&local_8f8[28] = v1267;
        *(uint32_u *)&local_8f8[32] = v1254;
        v1294 = *(uint16_u *)(g_149930422 + ((uint64_t)v1289->f0x0_8 << 1));
        v1295 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1295 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1295)(a1, v1294, local_8f8, 36);
        } else if (v1294 != 0) {
            v1296 = (struct s_144e80070_34 *)a1->f0x8_64;
            sub_144da8e20(v1296, v1294, sub_144e3d460(v1296, v1294, local_8f8, 36));
            *(uint16_u *)((void *)v1296 + ((uint64_t)((uint32_t)v1294 >> 2) << 1) + 0x70c0) = 0;
        }
        v471 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v471 != (uint64_t)sub_140056ba0) {
            v472 = *(uint32_u *)&local_968[104];
            v473 = v539;
            ((fn_t)v471)(a1, v472, v473, 1);
            return (uint32_t)local_879;
        }
        v35 = (struct s_144e80070_34 *)a1->f0x8_64;
        v1297 = *(uint32_u *)&local_968[104];
        v35->f0x121a4_8 = 1;
        sub_140056a20(v35, v1297, v539, 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v35) == 0) {
            return (uint32_t)local_879;
        }
        v1298 = (void *)v35->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1298 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v35, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1298, 0, 1);
        }
        break;
    case 53:
        v1299 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v1300 = v1299->f0x64_64;
        v1301 = v1299->f0x7c_32;
        v1302 = v1299->f0x8c_32;
        v1303 = v1299->f0x90_32;
        v1304 = (uint64_t)local_968 + (uint64_t)(v1299->f0x8_32 & 7) * 24;
        v1305 = (uint64_t)local_968 + (uint64_t)(v1299->f0x4_32 & 7) * 24 + 312;
        *(uint32_u *)&local_968[104] = v1299->f0x78_32;
        if (((uint8_t)(v1300 >> 32) & 3) != 0) {
            v1306 = (void *)&g_1499303ce;
        } else if ((v1301 & 3) != 0 || (v1303 & 3) != 0) {
            v1306 = (void *)&g_1499303ce;
        } else {
            sub_144e899c0(local_8f8, *(uint64_u *)&local_968[96]);
            v1307 = *(uint32_u *)&local_8f8[12];
            if (*(uint8_t *)&local_8f8[16] != 0) {
                v1308 = *(ptr_u *)local_8f8;
                v1309 = v1307 & 0xf;
                v1310 = v1307 >> 4;
                *(uint8_t *)((void *)v1308 + v1310 * 48 + (v1309 << 1) + 16) = *(uint8_t *)*(uint64_u *)&local_968[96];
            } else {
                v1310 = v1307 >> 4;
                v1308 = *(ptr_u *)local_8f8;
                v1309 = v1307 & 0xf;
            }
            v1306 = (void *)v1308 + v1310 * 48 + (v1309 << 1) + 17;
        }
        v1311 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(v1311, *(uint8_t *)v1306);
        v1312 = *(uint128_u *)(v1304 + 240);
        v1313 = *(uint32_u *)&g_149930340;
        v1314 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_618[16] = *(uint64_u *)(v1304 + 256);
        *(uint128_t *)local_618 = v1312;
        sub_144e894e0(v1311, v1314, v1305, v1313, local_618);
        v1315 = *(ptr_u *)&local_968[96];
        v1316 = v1315->f0x60_32;
        if (v1316 == 1 || (((uint32_t)(v1300 >> 32) != 1) | (v1316 == 0)) == 0) {
            v1317 = (uint32_t)v1300;
            v1318 = 1;
            v1319 = *(uint32_u *)&local_968[104];
            v1320 = insert128(v_shuffle32x4(v_shuffle32x4(v1317, v1317, 0, 0, 0, 0), 1, 4, 1, 6, 7), v1302, 96, 32);
        } else {
            v1318 = *(uint32_u *)&local_968[104];
            v1319 = v1301;
            v1320 = insert128(insert128((uint128_t)v1300, v1302, 64, 32), v1303, 96, 32);
        }
        v1321 = v1315->f0x4_64;
        a1 = *(ptr_u *)&local_8f8[56];
        *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1321, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1321 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1321 >> 32) & 7) << 2) + 192), 32, 32)), 4);
        *(uint32_u *)&local_8f8[8] = v1318;
        *(uint32_u *)&local_8f8[12] = v1319;
        *(uint128_u *)&local_8f8[16] = v1320;
        v1322 = *(uint16_u *)(g_149930422 + ((uint64_t)v1315->f0x0_8 << 1));
        v1323 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1323 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1323)(a1, v1322, local_8f8, 32);
        } else if (v1322 != 0) {
            v1324 = (struct s_144e80070_34 *)a1->f0x8_64;
            sub_144da8e20(v1324, v1322, sub_144e3d460(v1324, v1322, local_8f8, 32));
            *(uint16_u *)((void *)v1324 + ((uint64_t)((uint32_t)v1322 >> 2) << 1) + 0x70c0) = 0;
        }
        v1325 = sub_144e89090(v1319);
        v32 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v32 != (uint64_t)sub_140056ba0) {
            v33 = (uint32_t)v1325;
            v34 = v1318;
            ((fn_t)v32)(a1, v33, v34, 1);
            return (uint32_t)local_879;
        }
        v35 = (struct s_144e80070_34 *)a1->f0x8_64;
        v35->f0x121a4_8 = 1;
        sub_140056a20(v35, (uint32_t)v1325, v1318, 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v35) == 0) {
            return (uint32_t)local_879;
        }
        v1326 = (void *)v35->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1326 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v35, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1326, 0, 1);
        }
        break;
    case 56:
        goto L_b566;
    case 59:
        v1327 = *(ptr_u *)&local_968[96];
        *(ptr_u *)&local_8f8[56] = a1;
        v1328 = v1327->f0x58_32;
        v1329 = v1327->f0x2c_32;
        v1330 = (uint64_t)local_968 + (uint64_t)(v1327->f0x8_32 & 7) * 24;
        v1331 = v1327->f0xc_32;
        *(ptr_u *)&local_968[104] = (void *)local_968 + (uint64_t)(v1327->f0x4_32 & 7) * 24 + 312;
        v1332 = (uint64_t)local_968 + (uint64_t)(v1331 & 7) * 24;
        v1333 = v1327->f0x10_32;
        if (v1329 < 5) {
            if (v1333 == 1) {
                v1334 = 1;
                v1335 = 20;
                v1336 = 1;
            } else if (v1328 != 0) {
                v1334 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
                v1335 = 24;
                v1336 = v1328;
            } else {
                v1337 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 24);
                if (v1337 != 1) {
                    *(uint32_u *)&local_8f8[64] = *(uint32_u *)(*(uint64_u *)&local_968[96] + 20);
                    if (v1337 < 5) {
                        v1338 = v1337;
                        v1334 = v1329;
                        v1339 = (uint64_t)&g_1499303d4;
                        v1336 = 0;
                        v1340 = 1;
                        goto L_b55;
                    }
                    if (((uint8_t)v1337 & 3) != 0) {
                        v1338 = v1337;
                        v1339 = (uint64_t)&g_1499303d4;
                        v1334 = (uint32_t)sub_144e890c0(v1338);
                        v1336 = 0;
                        v1340 = v1329;
                        goto L_b55;
                    }
                    for (;;) {
                        v1341 = *(uint32_u *)&g_149930410;
                        if (v1341 == 0) {
                            v1342 = 0;
                        } else {
                            v1343 = *(ptr_u *)&g_149930418;
                            v1344 = v1341 - 1;
                            v1345 = v1344 & 0x4710ff;
                            for (;;) {
                                v1346 = v1343 + (uint64_t)v1345 * 48;
                                v1347 = *(uint128_t *)v1346;
                                v1348 = movemask8x16(v_eq8x16(v1347, u128(0x1313131313131313, 0x1313131313131313)));
                                if (v1348 != 0) {
                                    v1349 = (uint16_t)v1348;
                                    do {
                                        v1350 = ctz32(v1349);
                                        if (*(uint8_t *)(v1346 + ((uint64_t)v1350 << 1) + 16) != 60) goto continue_144e88e1f;
                                        v1351 = v1341 << 4;
                                        v1352 = v1350 | (v1345 << 4);
                                        if (v1352 == v1351) {
                                            v1353 = v1351;
                                            v1338 = v1337;
                                            v1339 = (uint64_t)(v1353 >> 4) * 48 + (uint64_t)v1343 + ((uint64_t)(v1353 & 0xf) << 1) + 17;
                                            v1334 = (uint32_t)sub_144e890c0(v1338);
                                            v1336 = 0;
                                            v1340 = v1329;
                                            goto L_b55;
                                        }
                                        v1354 = v1352;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v1343 + (uint64_t)(v1354 >> 4) * 48 + (v1354 & 0xf)))) goto continue_144e87033;
                                            v1338 = v1337;
                                            v1355 = v1354;
                                            v1339 = (uint64_t)(v1355 >> 4) * 48 + (uint64_t)v1343 + ((uint64_t)(v1355 & 0xf) << 1) + 17;
                                            goto L_b54;
                                        continue_144e87033:
                                            v1356 = v1354 + 1;
                                            v1354 = v1356;
                                        } while (v1351 != v1354);
                                        v1357 = v1351;
                                        v1338 = v1337;
                                        v1339 = (uint64_t)(v1357 >> 4) * 48 + (uint64_t)v1343 + ((uint64_t)(v1357 & 0xf) << 1) + 17;
                                        v1334 = (uint32_t)sub_144e890c0(v1338);
                                        v1336 = 0;
                                        v1340 = v1329;
                                        goto L_b55;
                                    continue_144e88e1f:
                                        v1358 = (v1349 - 1) & v1349;
                                        v1349 = v1358;
                                    } while (v1349 != 0);
                                }
                                v1359 = movemask8x16(v_select8x16(v1347, v_neg8x16(v1347), v1347) & v_ne8x16(v1347, 0));
                                if (v1359 != 0) break;
                                v1345 = (v1345 + 1) & v1344;
                            }
                            v1360 = *(uint32_u *)&g_149930414;
                            if (v1360 != v1341 * 1392 / 100) break;
                            v1342 = v1360;
                        }
                        sub_145dd1910(v1342 << 1);
                    }
                    v1361 = ctz32(v1359);
                    *(uint8_t *)(v1346 + v1361) = 19;
                    *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                    v1362 = (v1345 << 4) | v1361;
                    v1363 = *(ptr_u *)&g_149930418;
                    v1364 = *(uint32_u *)&g_149930410 << 4;
                    if (v1362 == v1364) {
                        v1365 = v1362;
                        v1338 = v1337;
                        *(uint8_t *)(v1363 + (uint64_t)(v1365 >> 4) * 48 + ((uint64_t)(v1365 & 0xf) << 1) + 16) = 60;
                        v1339 = (uint64_t)(v1365 >> 4) * 48 + (uint64_t)v1363 + ((uint64_t)(v1365 & 0xf) << 1) + 17;
                        goto L_b1011;
                    }
                    v1366 = v1362;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v1363 + (uint64_t)(v1366 >> 4) * 48 + (v1366 & 0xf)))) goto continue_144e88eb0;
                        v1338 = v1337;
                        *(uint8_t *)(v1363 + (uint64_t)(v1366 >> 4) * 48 + ((uint64_t)(v1366 & 0xf) << 1) + 16) = 60;
                        v1339 = (uint64_t)(v1366 >> 4) * 48 + (uint64_t)v1363 + ((uint64_t)(v1366 & 0xf) << 1) + 17;
                        goto L_b1011;
                    continue_144e88eb0:
                        v1367 = v1366 + 1;
                        v1366 = v1367;
                    } while (v1364 != v1366);
                    v1368 = v1364;
                    v1338 = v1337;
                    v1369 = v1368;
                    *(uint8_t *)(v1363 + (uint64_t)(v1369 >> 4) * 48 + ((uint64_t)(v1369 & 0xf) << 1) + 16) = 60;
                    goto L_b1033;
                }
                v1334 = 1;
                v1335 = 20;
                v1336 = 1;
            }
            v1370 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_8f8[64] = v1334;
            v1339 = (uint64_t)&g_1499303d4;
            v1338 = *(uint32_u *)((void *)v1370 + v1335);
            v1340 = 1;
            goto L_b55;
        }
        if (v1333 == 1) {
            v1371 = *(ptr_u *)&local_968[96];
            v1372 = 20;
            v1340 = 1;
            v1336 = 1;
        } else if (v1328 != 0) {
            v1371 = *(ptr_u *)&local_968[96];
            v1372 = 24;
            v1340 = v1371->f0x14_32;
            v1336 = v1328;
        } else {
            v1371 = *(ptr_u *)&local_968[96];
            v1373 = v1371->f0x18_32;
            if (v1373 != 1) {
                *(uint32_u *)&local_8f8[64] = v1371->f0x14_32;
                if (v1373 < 5) {
                    v1338 = v1373;
                    v1334 = v1329;
                    v1339 = (uint64_t)&g_1499303d4;
                    v1336 = 0;
                    v1340 = 1;
                    goto L_b55;
                }
                if (((uint8_t)v1373 & 3) != 0) {
                    v1338 = v1373;
                    v1339 = (uint64_t)&g_1499303d4;
                    v1334 = (uint32_t)sub_144e890c0(v1338);
                    v1336 = 0;
                    v1340 = v1329;
                    goto L_b55;
                }
                for (;;) {
                    v1374 = *(uint32_u *)&g_149930410;
                    if (v1374 == 0) {
                        v1375 = 0;
                    } else {
                        v1376 = *(ptr_u *)&g_149930418;
                        v1377 = v1374 - 1;
                        v1378 = v1377 & 0x4710ff;
                        for (;;) {
                            v1379 = v1376 + (uint64_t)v1378 * 48;
                            v1380 = *(uint128_t *)v1379;
                            v1381 = movemask8x16(v_eq8x16(v1380, u128(0x1313131313131313, 0x1313131313131313)));
                            if (v1381 != 0) {
                                v1382 = (uint16_t)v1381;
                                do {
                                    v1383 = ctz32(v1382);
                                    if (*(uint8_t *)(v1379 + ((uint64_t)v1383 << 1) + 16) != 60) goto continue_144e87151;
                                    v1384 = v1374 << 4;
                                    v1385 = v1383 | (v1378 << 4);
                                    if (v1385 == v1384) {
                                        v1386 = v1384;
                                        v1338 = v1373;
                                        v1339 = (uint64_t)(v1386 >> 4) * 48 + (uint64_t)v1376 + ((uint64_t)(v1386 & 0xf) << 1) + 17;
                                        goto L_b54;
                                    }
                                    v1387 = v1385;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v1376 + (uint64_t)(v1387 >> 4) * 48 + (v1387 & 0xf)))) goto continue_144e87200;
                                        v1338 = v1373;
                                        v1388 = v1387;
                                        v1339 = (uint64_t)(v1388 >> 4) * 48 + (uint64_t)v1376 + ((uint64_t)(v1388 & 0xf) << 1) + 17;
                                        v1334 = (uint32_t)sub_144e890c0(v1338);
                                        v1336 = 0;
                                        v1340 = v1329;
                                        goto L_b55;
                                    continue_144e87200:
                                        v1389 = v1387 + 1;
                                        v1387 = v1389;
                                    } while (v1384 != v1387);
                                    v1390 = v1384;
                                    v1338 = v1373;
                                    v1339 = (uint64_t)(v1390 >> 4) * 48 + (uint64_t)v1376 + ((uint64_t)(v1390 & 0xf) << 1) + 17;
                                    v1334 = (uint32_t)sub_144e890c0(v1338);
                                    v1336 = 0;
                                    v1340 = v1329;
                                    goto L_b55;
                                continue_144e87151:
                                    v1391 = (v1382 - 1) & v1382;
                                    v1382 = v1391;
                                } while (v1382 != 0);
                            }
                            v1392 = movemask8x16(v_select8x16(v1380, v_neg8x16(v1380), v1380) & v_ne8x16(v1380, 0));
                            if (v1392 != 0) break;
                            v1378 = (v1378 + 1) & v1377;
                        }
                        v1393 = *(uint32_u *)&g_149930414;
                        if (v1393 != v1374 * 1392 / 100) break;
                        v1375 = v1393;
                    }
                    sub_145dd1910(v1375 << 1);
                }
                v1394 = ctz32(v1392);
                *(uint8_t *)(v1379 + v1394) = 19;
                *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
                v1395 = (v1378 << 4) | v1394;
                v1363 = *(ptr_u *)&g_149930418;
                v1396 = *(uint32_u *)&g_149930410 << 4;
                if (v1395 == v1396) {
                    v1397 = v1395;
                    v1338 = v1373;
                    *(uint8_t *)(v1363 + (uint64_t)(v1397 >> 4) * 48 + ((uint64_t)(v1397 & 0xf) << 1) + 16) = 60;
                    v1339 = (uint64_t)(v1397 >> 4) * 48 + (uint64_t)v1363 + ((uint64_t)(v1397 & 0xf) << 1) + 17;
                    goto L_b1011;
                }
                v1398 = v1395;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v1363 + (uint64_t)(v1398 >> 4) * 48 + (v1398 & 0xf)))) goto continue_144e88549;
                    v1338 = v1373;
                    *(uint8_t *)(v1363 + (uint64_t)(v1398 >> 4) * 48 + ((uint64_t)(v1398 & 0xf) << 1) + 16) = 60;
                    v1339 = (uint64_t)(v1398 >> 4) * 48 + (uint64_t)v1363 + ((uint64_t)(v1398 & 0xf) << 1) + 17;
                    goto L_b1011;
                continue_144e88549:
                    v1399 = v1398 + 1;
                    v1398 = v1399;
                } while (v1396 != v1398);
                v1400 = v1396;
                v1338 = v1373;
                v1369 = v1400;
                *(uint8_t *)(v1363 + (uint64_t)(v1369 >> 4) * 48 + ((uint64_t)(v1369 & 0xf) << 1) + 16) = 60;
                goto L_b1033;
            }
            v1372 = 20;
            v1340 = 1;
            v1336 = 1;
        }
        v1338 = *(uint32_u *)((void *)v1371 + v1372);
        *(uint32_u *)&local_8f8[64] = v1340;
        v1334 = v1329;
        v1339 = (uint64_t)&g_1499303d4;
        goto L_b55;
    L_b54:
        v1334 = (uint32_t)sub_144e890c0(v1338);
        v1336 = 0;
        v1340 = v1329;
        goto L_b55;
    L_b1033:
        v1339 = (uint64_t)(v1369 >> 4) * 48 + (uint64_t)v1363 + ((uint64_t)(v1369 & 0xf) << 1) + 17;
    L_b1011:
        v1334 = (uint32_t)sub_144e890c0(v1338);
        v1336 = 0;
        v1340 = v1329;
    L_b55:
        v1401 = sub_144e890b0(v1334);
        a1 = *(ptr_u *)&local_8f8[56];
        sub_144e89630(a1, *(uint8_t *)v1339);
        v1402 = *(uint128_u *)(v1330 + 240);
        v1403 = *(uint128_u *)(v1332 + 240);
        v1404 = *(uint64_u *)(v1330 + 256);
        v1405 = *(uint32_u *)&g_149930340;
        *(uint64_u *)&local_698[16] = *(uint64_u *)(v1332 + 256);
        v1406 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_6b8[16] = v1404;
        v1407 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_6b8 = v1402;
        v1408 = *(ptr_u *)&local_968[104];
        *(uint128_t *)local_698 = v1403;
        sub_144e89470(a1, v1407, v1408, v1405, local_6b8, v1406, local_698);
        v1409 = *(ptr_u *)&local_968[96];
        v1410 = v1409->f0xc_32;
        v1411 = v1409->f0x4_64;
        v1412 = *(uint32_u *)&local_8f8[64];
        v1413 = ((v1410 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1410 & 7) << 2) + 192)) >> 4;
        *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1411, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1411 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1411 >> 32) & 7) << 2) + 192), 32, 32)), 4);
        *(uint32_u *)&local_8f8[8] = v1413;
        *(uint32_u *)&local_8f8[12] = v1412;
        *(uint32_u *)&local_8f8[16] = v1338;
        *(uint32_u *)&local_8f8[20] = v1329;
        *(uint32_u *)&local_8f8[24] = v1336;
        v1414 = *(uint16_u *)(g_149930422 + ((uint64_t)v1409->f0x0_8 << 1));
        v1415 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1415 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1415)(a1, v1414, local_8f8, 28);
        } else if (v1414 != 0) {
            v1416 = (struct s_144e80070_34 *)a1->f0x8_64;
            sub_144da8e20(v1416, v1414, sub_144e3d460(v1416, v1414, local_8f8, 28));
            *(uint16_u *)((void *)v1416 + ((uint64_t)((uint32_t)v1414 >> 2) << 1) + 0x70c0) = 0;
        }
        v471 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v471 != (uint64_t)sub_140056ba0) {
            v472 = (uint32_t)v1401;
            v473 = v1340;
            ((fn_t)v471)(a1, v472, v473, 1);
            return (uint32_t)local_879;
        }
        v35 = (struct s_144e80070_34 *)a1->f0x8_64;
        v35->f0x121a4_8 = 1;
        sub_140056a20(v35, (uint32_t)v1401, v1340, 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v35) == 0) {
            return (uint32_t)local_879;
        }
        v1417 = (void *)v35->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1417 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v35, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1417, 0, 1);
        }
        break;
    case 60:
        v1418 = *(ptr_u *)&local_968[96];
        v1419 = v1418->f0x4_32;
        v1420 = v1418->f0xc_32;
        v1421 = v1418->f0x10_32;
        v1422 = (uint64_t)local_968 + (uint64_t)(v1419 & 7) * 24 + 312;
        if (*(uint8_t *)&local_798[10] == 0) {
            v1423 = v1418->f0x8_32;
            if (v1419 != v1423) {
                *(uint8_t *)local_8a9 = 54;
                v1424 = (uint64_t)local_968 + (uint64_t)(v1423 & 7) * 24;
                sub_144e899c0(local_8f8, local_8a9);
                v1425 = *(uint32_u *)&local_8f8[12];
                if (*(uint8_t *)&local_8f8[16] != 0) {
                    v1426 = *(ptr_u *)local_8f8;
                    v1427 = v1425 & 0xf;
                    v1428 = v1425 >> 4;
                    *(uint8_t *)(v1426 + v1428 * 48 + (v1427 << 1) + 16) = 54;
                } else {
                    v1428 = v1425 >> 4;
                    v1426 = *(ptr_u *)local_8f8;
                    v1427 = v1425 & 0xf;
                }
                sub_144e89630(a1, *(uint8_t *)(v1426 + v1428 * 48 + (v1427 << 1) + 17));
                v1429 = *(uint128_u *)(v1424 + 240);
                v1430 = *(uint32_u *)&g_149930340;
                v1431 = *(uint32_u *)&g_149930350;
                *(uint64_u *)&local_6d8[16] = *(uint64_u *)(v1424 + 256);
                *(uint128_t *)local_6d8 = v1429;
                sub_144e894e0(a1, v1431, v1422, v1430, local_6d8);
                v1432 = v1418->f0x18_32;
                if (v1418->f0x14_32 < 2) {
                    v1433 = v1432;
                } else {
                    v1433 = v1432 * v1418->f0x1c_32;
                }
                v1434 = v1418->f0x4_64;
                v1435 = *(uint16_u *)&g_14993048e;
                *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1434, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1434 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1434 >> 32) & 7) << 2) + 192), 32, 32)), 4);
                *(uint32_u *)&local_8f8[8] = 1;
                *(uint32_u *)&local_8f8[12] = v1433;
                *(uint32_u *)&local_8f8[16] = 1;
                *(uint32_u *)&local_8f8[20] = v1433;
                *(uint64_u *)&local_8f8[24] = 0;
                VCALL(a1, 23)(a1, v1435, local_8f8, 32);
                v1436 = v1433;
                ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1436,   &v677);
                v678 = (void *)a1->f0x0_64;
                ((fn_t)*(uint64_u *)(v678 + 352))(a1, (uint32_t)v677, 1, 1);
                return (uint32_t)local_879;
            }
        }
        v1437 = v1418->f0x30_32;
        v1438 = (uint64_t)local_968 + (uint64_t)(v1420 & 7) * 24;
        v1439 = (uint64_t)local_968 + (uint64_t)(v1421 & 7) * 24;
        if (v1418->f0x14_32 == 1) {
            v1440 = *(ptr_u *)&local_968[96];
            *(uint32_u *)&local_968[104] = 1;
            v1441 = v1437;
            v1442 = v1440->f0x18_32;
            v1443 = 1;
        } else {
            v1444 = *(ptr_u *)&local_968[96];
            v1445 = v1444->f0x1c_32;
            v1446 = v1444->f0x34_32;
            v1447 = v1444->f0x44_32;
            if (v1447 != 0) {
                v1443 = v1447;
                *(uint32_u *)&local_968[104] = v1437;
                v1441 = v1446;
                v1442 = v1445;
            } else if (v1445 == 1) {
                v1448 = *(ptr_u *)&local_968[96];
                *(uint32_u *)&local_968[104] = 1;
                v1441 = v1437;
                v1442 = v1448->f0x18_32;
                v1443 = 1;
            } else {
                v1443 = 0;
                *(uint32_u *)&local_968[104] = v1437;
                v1441 = v1446;
                v1442 = v1445;
            }
        }
        v1449 = sub_144e890b0(v1441);
        sub_144e89630(a1, *(uint8_t *)&g_1499303d5);
        v1450 = *(uint128_u *)(v1438 + 240);
        v1451 = *(uint128_u *)(v1439 + 240);
        v1452 = *(uint64_u *)(v1439 + 256);
        v1453 = *(uint32_u *)&g_149930340;
        *(uint64_u *)&local_6f8[16] = *(uint64_u *)(v1438 + 256);
        v1454 = *(uint32_u *)&g_149930344;
        *(uint64_u *)&local_718[16] = v1452;
        v1455 = *(uint32_u *)&g_149930350;
        *(uint128_t *)local_6f8 = v1450;
        *(uint128_t *)local_718 = v1451;
        sub_144e89470(a1, v1455, v1422, v1453, local_718, v1454, local_6f8);
        v1456 = *(ptr_u *)&local_968[96];
        v1457 = v1456->f0xc_32;
        v1458 = v1456->f0x10_32;
        v1459 = v1456->f0x4_32;
        v1460 = ((v1458 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1458 & 7) << 2) + 192)) >> 4;
        v1461 = ((v1457 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1457 & 7) << 2) + 192)) >> 4;
        *(uint32_u *)local_8f8 = ((v1459 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1459 & 7) << 2) + 144)) >> 4;
        *(uint32_u *)&local_8f8[4] = v1460;
        *(uint32_u *)&local_8f8[8] = v1461;
        *(uint32_u *)&local_8f8[12] = v1442;
        *(uint32_u *)&local_8f8[16] = v1441;
        *(uint32_u *)&local_8f8[20] = v1443;
        v1462 = *(uint16_u *)(g_149930422 + ((uint64_t)v1456->f0x0_8 << 1));
        v1463 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1463 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1463)(a1, v1462, local_8f8, 24);
        } else if (v1462 != 0) {
            v1464 = (struct s_144e80070_34 *)a1->f0x8_64;
            sub_144da8e20(v1464, v1462, sub_144e3d460(v1464, v1462, local_8f8, 24));
            *(uint16_u *)((void *)v1464 + ((uint64_t)((uint32_t)v1462 >> 2) << 1) + 0x70c0) = 0;
        }
        v471 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v471 != (uint64_t)sub_140056ba0) {
            v472 = (uint32_t)v1449;
            v473 = *(uint32_u *)&local_968[104];
            ((fn_t)v471)(a1, v472, v473, 1);
            return (uint32_t)local_879;
        }
        v35 = (struct s_144e80070_34 *)a1->f0x8_64;
        v1465 = *(uint32_u *)&local_968[104];
        v35->f0x121a4_8 = 1;
        sub_140056a20(v35, (uint32_t)v1449, v1465, 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v35) == 0) {
            return (uint32_t)local_879;
        }
        v1466 = (void *)v35->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1466 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v35, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1466, 0, 1);
        }
        break;
    case 66: case 67:
        v1467 = *(ptr_u *)&local_968[96];
        v1468 = (uint64_t)local_968 + (uint64_t)(v1467->f0x8_32 & 7) * 24;
        v1469 = (uint64_t)local_968 + (uint64_t)(v1467->f0x4_32 & 7) * 24 + 312;
        if ((v1467->f0xc_8 & 3) != 0) {
            v1470 = v15 + (uint64_t)g_149930398;
        } else if ((v1467->f0x10_8 & 3) != 0) {
            v1470 = v15 + (uint64_t)g_149930398;
        } else if ((v1467->f0x14_8 & 3) != 0) {
            v1470 = v15 + (uint64_t)g_149930398;
        } else {
            for (;;) {
                v1471 = *(uint32_u *)&g_149930410;
                if (v1471 == 0) {
                    v1472 = 0;
                } else {
                    v1473 = v1467->f0x0_8;
                    v1474 = (uint32_t)v1473 * 0x85ebca6b;
                    v1475 = ((v1474 >> 13) ^ v1474) * 0xc2b2ae35;
                    v1476 = (v1475 >> 16) ^ v1475;
                    v1477 = *(ptr_u *)&g_149930418;
                    v1478 = (uint8_t)v1476 & 0x7f;
                    v1479 = v1476 >> 7;
                    for (;;) {
                        v1480 = v1479 & (v1471 - 1);
                        v1481 = v1477 + (uint64_t)v1480 * 48;
                        v1482 = *(uint128_t *)v1481;
                        v1483 = movemask8x16(v_eq8x16(v1482, v_shuffle8x16((uint128_t)v1478, (uint128_t)v1478, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v1483 != 0) {
                            v1484 = (uint16_t)v1483;
                            do {
                                v1485 = ctz32(v1484);
                                if (*(uint8_t *)(v1481 + ((uint64_t)v1485 << 1) + 16) != v1473) goto continue_144e8731e;
                                v1467 = *(ptr_u *)&local_968[96];
                                v1486 = v1471 << 4;
                                v1487 = v1485 | (v1480 << 4);
                                if (v1487 == v1486) {
                                    v1488 = v1486;
                                    v1470 = (uint64_t)(v1488 >> 4) * 48 + (uint64_t)v1477 + ((uint64_t)(v1488 & 0xf) << 1) + 17;
                                    goto L_b132;
                                }
                                v1489 = v1487;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v1477 + (uint64_t)(v1489 >> 4) * 48 + (v1489 & 0xf)))) goto continue_144e873d1;
                                    v1490 = v1489;
                                    v1470 = (uint64_t)(v1490 >> 4) * 48 + (uint64_t)v1477 + ((uint64_t)(v1490 & 0xf) << 1) + 17;
                                    goto L_b132;
                                continue_144e873d1:
                                    v1491 = v1489 + 1;
                                    v1489 = v1491;
                                } while (v1486 != v1489);
                                v1492 = v1486;
                                v1470 = (uint64_t)(v1492 >> 4) * 48 + (uint64_t)v1477 + ((uint64_t)(v1492 & 0xf) << 1) + 17;
                                goto L_b132;
                            continue_144e8731e:
                                v1493 = (v1484 - 1) & v1484;
                                v1484 = v1493;
                            } while (v1484 != 0);
                        }
                        v1494 = movemask8x16(v_select8x16(v1482, v_neg8x16(v1482), v1482) & v_ne8x16(v1482, 0));
                        if (v1494 != 0) break;
                        v1479 = v1480 + 1;
                    }
                    v1495 = *(uint32_u *)&g_149930414;
                    v1467 = *(ptr_u *)&local_968[96];
                    if (v1495 != v1471 * 1392 / 100) break;
                    v1472 = v1495;
                }
                sub_145dd1910(v1472 << 1);
            }
            v1496 = ctz32(v1494);
            *(uint8_t *)(v1481 + v1496) = v1478;
            *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
            v1497 = (v1480 << 4) | v1496;
            v1498 = *(ptr_u *)&g_149930418;
            v1499 = *(uint32_u *)&g_149930410 << 4;
            if (v1497 == v1499) {
                v1500 = v1497;
            } else {
                v1500 = v1497;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1498 + (uint64_t)(v1500 >> 4) * 48 + (v1500 & 0xf)))) break;
                    v1501 = v1500 + 1;
                    if (v1499 == v1501) {
                        v1500 = v1499;
                        break;
                    }
                    v1500 = v1501;
                }
            }
            *(uint8_t *)(v1498 + (uint64_t)(v1500 >> 4) * 48 + ((uint64_t)(v1500 & 0xf) << 1) + 16) = v1467->f0x0_8;
            v1470 = (uint64_t)(v1500 >> 4) * 48 + (uint64_t)v1498 + ((uint64_t)(v1500 & 0xf) << 1) + 17;
        }
    L_b132:
        sub_144e89630(a1, *(uint8_t *)v1470);
        v1502 = *(uint128_u *)(v1468 + 240);
        v1503 = *(uint32_u *)&g_149930340;
        v1504 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_678[16] = *(uint64_u *)(v1468 + 256);
        *(uint128_t *)local_678 = v1502;
        sub_144e894e0(a1, v1504, v1469, v1503, local_678);
        v1505 = v1467->f0x4_64;
        v1506 = v1467->f0x14_32;
        v1507 = v_add32x4(v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1505, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1505 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1505 >> 32) & 7) << 2) + 192), 32, 32)), 1), (uint128_t)v1467->f0xc_64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint64_u *)local_8f8 = v1507;
        *(uint32_u *)&local_8f8[8] = v1506;
        *(uint64_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[20] = 0;
        v1508 = *(uint16_u *)(g_149930422 + ((uint64_t)v1467->f0x0_8 << 1));
        v1509 = *(uint64_u *)(a1->f0x0_64 + 184);
        if (v1509 != (uint64_t)sub_144e897d0) {
            ((fn_t)v1509)(a1, v1508, local_8f8, 24);
        } else if (v1508 != 0) {
            v1510 = (struct s_144e80070_34 *)a1->f0x8_64;
            sub_144da8e20(v1510, v1508, sub_144e3d460(v1510, v1508, local_8f8, 24));
            *(uint16_u *)((void *)v1510 + ((uint64_t)((uint32_t)v1508 >> 2) << 1) + 0x70c0) = 0;
        }
        v31 = sub_144e89090(v1467->f0x14_32);
        v32 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v32 != (uint64_t)sub_140056ba0) {
            v33 = (uint32_t)v31;
            v34 = 1;
            ((fn_t)v32)(a1, v33, v34, 1);
            return (uint32_t)local_879;
        }
        v35 = (struct s_144e80070_34 *)a1->f0x8_64;
        v35->f0x121a4_8 = 1;
        sub_140056a20(v35, (uint32_t)v31, 1, 1);
        if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) != 0) {
            return (uint32_t)local_879;
        }
        if ((uint8_t)sub_144e88f60(v35) == 0) {
            return (uint32_t)local_879;
        }
        v1511 = (void *)v35->f0x12198_64;
        for (;;) {
            if ((*(uint32_u *)v1511 & 0xe000000) == 0x2000000) {
                sub_140056cb0(v35, __noarg, __noarg);
                return (uint32_t)local_879;
            }
            sub_140037a50(v1511, 0, 1);
        }
        break;
    case 77:
        goto L_b257;
    default:
        __unreachable();
    }
    *(uint64_u *)(v813 + 16) = v812;
    v1512 = *(uint32_u *)&g_149930344;
    *(uint128_t *)v813 = v814;
    v1513 = (uint64_t)local_968 + (v808 << 3);
    v1514 = *(uint64_u *)(v1513 + 256);
    *(uint128_t *)v815 = *(uint128_u *)(v1513 + 240);
    v1515 = *(uint32_u *)&g_149930340;
    *(uint64_u *)(v815 + 16) = v1514;
    sub_144e89470(a1, *(uint32_u *)&g_149930350, v809, v1515, v815, v1512, v813);
    v1516 = v807->f0xc_32;
    v1517 = v807->f0x8_32;
    v1518 = v807->f0x4_32;
    VCALL(a1, 14)(a1, ((v1518 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1518 & 7) << 2) + 144)) >> 4, ((v1517 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1517 & 7) << 2) + 192)) >> 4, ((v1516 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1516 & 7) << 2) + 192)) >> 4, (v807->f0x10_32 + 3) >> 2);
    v1519 = v807->f0x10_32;
    ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1519,   &v677);
    v678 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v678 + 352))(a1, (uint32_t)v677, 1, 1);
    return (uint32_t)local_879;
L_b257:
    v1520 = *(ptr_u *)&local_968[96];
    v1521 = v1520->f0x8_32 & 7;
    v1522 = (uint64_t)local_968 + (uint64_t)(v1520->f0x4_32 & 7) * 24 + 312;
    v1523 = v1520->f0xc_32 & 7;
    v1524 = v1520->f0x10_32 & 7;
    v1525 = v1520->f0x14_32 & 7;
    sub_144e89630(a1, *(uint8_t *)&g_1499303e6);
    v1526 = (uint64_t)local_968 + v1524 * 24;
    v1527 = *(uint128_u *)(v1526 + 240);
    v1528 = (uint64_t)local_968 + v1525 * 24;
    v1529 = *(uint128_u *)(v1528 + 312);
    v1530 = (uint64_t)local_968 + v1523 * 24;
    v1531 = *(uint128_u *)(v1530 + 240);
    v1532 = *(uint64_u *)(v1528 + 328);
    v1533 = *(uint32_u *)&g_149930348;
    v1534 = *(uint32_u *)&g_149930344;
    v1535 = *(uint32_u *)&g_149930340;
    *(uint64_u *)&local_5b8[16] = *(uint64_u *)(v1526 + 256);
    v1536 = *(uint64_u *)(v1530 + 256);
    *(uint64_u *)&local_598[16] = v1532;
    v1537 = *(uint32_u *)&g_14993034c;
    *(uint128_t *)local_5b8 = v1527;
    *(uint64_u *)&local_5d8[16] = v1536;
    v1538 = (uint64_t)local_968 + v1521 * 24;
    v1539 = *(uint64_u *)(v1538 + 256);
    v1540 = *(uint128_u *)(v1538 + 240);
    *(uint128_t *)local_598 = v1529;
    *(uint128_t *)local_5d8 = v1531;
    *(uint64_u *)&local_5f8[16] = v1539;
    v1541 = *(uint32_u *)&g_149930350;
    *(uint128_t *)local_5f8 = v1540;
    sub_140056cd0(a1, v1541, v1522, v1535, local_5f8, v1534, local_5d8, v1533, local_5b8, v1537, local_598);
    v1542 = v1520->f0x4_32;
    *(uint32_u *)local_8f8 = ((v1542 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1542 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = 0;
    v1543 = v_lshr32x4(v_add32x4(v_lshr32x4(*(uint128_u *)&v1520->f0x8_32, 3), insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)(v1520->f0x8_32 & 7) << 2) + 192), *(uint32_u *)(local_968 + ((uint64_t)(v1520->f0xc_32 & 7) << 2) + 192), 32, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1520->f0x10_32 & 7) << 2) + 192), 64, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1520->f0x14_32 & 7) << 2) + 144), 96, 32)), 4);
    *(uint128_u *)&local_8f8[8] = v1543;
    *(uint64_u *)&local_8f8[24] = 0;
    v1544 = v1520->f0x0_8;
    v1545 = (uint64_t)local_8f8;
    v1546 = *(uint16_u *)(g_149930422 + (v1544 << 1));
    v1547 = (void *)a1->f0x0_64;
    goto L_b260;
L_b561:
    v1548 = *(ptr_u *)&local_968[96];
    v1549 = *(uint8_t *)&local_798[10];
    v1550 = (uint64_t)local_968 + (uint64_t)(v1548->f0xc_32 & 7) * 24;
    v1551 = v1550 + 312;
    v1552 = (uint64_t)local_968 + (uint64_t)(v1548->f0x4_32 & 7) * 24 + 312;
    if (v1549 == 0) {
        sub_144e89630(a1, *(uint8_t *)&g_149930399);
        sub_144e89510(a1, *(uint32_u *)&g_149930350, v1551);
        v1553 = *(ptr_u *)&local_968[96];
        v1554 = v1553->f0xc_32;
        VCALL(a1, 16)(a1, ((v1554 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1554 & 7) << 2) + 144)) >> 4, 64);
        v1555 = sub_144e89090(256);
        VCALL(a1, 44)(a1, (uint32_t)v1555, 1, 1);
        sub_144e89510(a1, *(uint32_u *)&g_149930350, v1552);
        v1556 = v1553->f0x4_32;
        VCALL(a1, 16)(a1, ((v1556 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1556 & 7) << 2) + 144)) >> 4, (uint32_t)(((uint64_t)v1553->f0x12_16 << 1) + 3) >> 2);
        v1557 = (uint32_t)v1553->f0x12_16 << 1;
        ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1557,   &v677);
        v678 = (void *)a1->f0x0_64;
        ((fn_t)*(uint64_u *)(v678 + 352))(a1, (uint32_t)v677, 1, 1);
        return (uint32_t)local_879;
    }
    v1558 = *(ptr_u *)&local_968[96];
    v1559 = (uint64_t)local_968 + (uint64_t)(v1558->f0x8_32 & 7) * 24;
    v1560 = v1559 + 240;
    v1561 = (uint32_t)v1558->f0x10_16 + 511;
    if (v1561 >> 9 > (uint8_t)(v1549 - 1)) {
        sub_144e89630(a1, *(uint8_t *)&g_149930400);
        v1562 = *(uint128_u *)v1560;
        v1563 = *(uint32_u *)&g_149930340;
        v1564 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_178[16] = *(uint64_u *)(v1559 + 256);
        *(uint128_t *)local_178 = v1562;
        sub_144e894e0(a1, v1564, v1551, v1563, local_178);
        v1565 = *(ptr_u *)&local_968[96];
        v1566 = v1565->f0x8_32;
        v1567 = v1565->f0xc_32;
        v1568 = v1565->f0x10_32;
        v1569 = ((v1566 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1566 & 7) << 2) + 192)) >> 4;
        *(uint32_u *)local_8f8 = ((v1567 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1567 & 7) << 2) + 144)) >> 4;
        *(uint32_u *)&local_8f8[4] = ((v1568 & 0xffff) + 7) >> 3;
        *(uint32_u *)&local_8f8[8] = v1569;
        *(uint64_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[20] = 0;
        *(uint32_u *)&local_8f8[28] = v1568 & 7;
        *(uint32_u *)&local_8f8[24] = (((uint32_t)v1549 << 8) + 0xff00) & 0xffff;
        v1570 = v1565->f0x0_8;
        v1545 = (uint64_t)local_8f8;
        v1546 = *(uint16_u *)(g_149930422 + (v1570 << 1));
        v1547 = (void *)a1->f0x0_64;
        goto L_b260;
    }
    v1571 = v1549 - (uint8_t)(v1561 >> 9);
    v1572 = v1571 + 1;
    if (v1571 == 1) {
        sub_144e89630(a1, *(uint8_t *)&g_149930401);
        v1573 = *(uint128_u *)v1551;
        v1574 = *(uint32_u *)&g_149930340;
        v1575 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_198[16] = *(uint64_u *)(v1550 + 328);
        *(uint128_t *)local_198 = v1573;
        sub_144e894e0(a1, v1575, v1551, v1574, local_198);
        v1576 = *(ptr_u *)&local_968[96];
        v1577 = v1576->f0xc_32;
        v1578 = v1576->f0x10_32 >> 16;
        v1579 = ((v1577 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1577 & 7) << 2) + 144)) >> 4;
        *(uint32_u *)local_8f8 = v1579;
        *(uint32_u *)&local_8f8[4] = (v1578 + 7) >> 3;
        *(uint32_u *)&local_8f8[8] = v1579;
        *(uint64_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[20] = 0;
        *(uint32_u *)&local_8f8[28] = v1578 & 7;
        *(uint32_u *)&local_8f8[24] = v1576->f0x14_16;
        v1580 = v1576->f0x0_8;
        v1545 = (uint64_t)local_8f8;
        v1546 = *(uint16_u *)(g_149930422 + (v1580 << 1));
        v1547 = (void *)a1->f0x0_64;
        goto L_b260;
    }
    if ((v1572 < 2) | (v1571 == 1)) {
        return (uint32_t)local_879;
    }
    sub_144e89630(a1, *(uint8_t *)&g_1499303a6);
    v1581 = *(uint128_u *)v1551;
    v1582 = *(uint128_u *)v1560;
    v1583 = *(uint64_u *)(v1559 + 256);
    v1584 = *(uint32_u *)&g_149930340;
    *(uint64_u *)&local_1b8[16] = *(uint64_u *)(v1550 + 328);
    v1585 = *(uint32_u *)&g_14993034c;
    *(uint64_u *)&local_1d8[16] = v1583;
    v1586 = *(uint32_u *)&g_149930350;
    *(uint128_t *)local_1b8 = v1581;
    *(uint128_t *)local_1d8 = v1582;
    sub_144e89470(a1, v1586, v1552, v1584, local_1d8, v1585, local_1b8);
    v1587 = *(ptr_u *)&local_968[96];
    v1588 = v1587->f0x8_32;
    v1589 = v1587->f0x4_32;
    v1590 = v1587->f0xc_32;
    v1591 = v1587->f0x10_32;
    v1592 = ((v1588 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1588 & 7) << 2) + 192)) >> 4;
    v1593 = ((v1590 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1590 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)local_8f8 = ((v1589 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1589 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = ((v1591 & 0xffff) + 7) >> 3;
    *(uint32_u *)&local_8f8[8] = v1592;
    *(uint64_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[20] = v1593;
    *(uint32_u *)&local_8f8[28] = v1591 & 7;
    *(uint32_u *)&local_8f8[24] = (((uint32_t)v1572 << 8) + 0xfd00) & 0xffff;
    v1594 = v1587->f0x0_8;
    v1545 = (uint64_t)local_8f8;
    v1546 = *(uint16_u *)(g_149930422 + (v1594 << 1));
    v1547 = (void *)a1->f0x0_64;
    goto L_b260;
L_b564:
    v1595 = *(ptr_u *)&local_968[96];
    v1596 = v1595->f0x8_32 & 7;
    v1597 = (uint64_t)local_968 + (uint64_t)(v1595->f0x4_32 & 7) * 24 + 312;
    sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
    v1598 = (uint64_t)local_968 + v1596 * 24;
    v1599 = *(uint128_u *)(v1598 + 240);
    v1600 = *(uint32_u *)&g_149930340;
    v1601 = *(uint32_u *)&g_149930350;
    *(uint64_u *)&local_158[16] = *(uint64_u *)(v1598 + 256);
    *(uint128_t *)local_158 = v1599;
    sub_144e894e0(a1, v1601, v1597, v1600, local_158);
    v1602 = v1595->f0x8_32;
    v1603 = v1595->f0x10_32;
    v1604 = v1595->f0x14_32;
    v1605 = v1595->f0x4_32;
    v1606 = (v1595->f0xc_32 + 7) >> 3;
    v1607 = ((v1602 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1602 & 7) << 2) + 192)) >> 4;
    *(uint32_u *)local_8f8 = ((v1605 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1605 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = v1606;
    *(uint32_u *)&local_8f8[8] = v1607;
    *(uint64_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[20] = 0;
    v1608 = (uint64_t)local_8f8;
    v1609 = (void *)g_1498fc320;
    goto L_b254;
L_b253:
    v1595 = *(ptr_u *)&local_968[96];
    v1610 = v1595->f0x8_32 & 7;
    v1611 = (uint64_t)local_968 + (uint64_t)(v1595->f0x4_32 & 7) * 24 + 312;
    sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
    v1612 = (uint64_t)local_968 + v1610 * 24;
    v1613 = *(uint128_u *)(v1612 + 240);
    v1614 = *(uint32_u *)&g_149930340;
    v1615 = *(uint32_u *)&g_149930350;
    *(uint64_u *)&local_118[16] = *(uint64_u *)(v1612 + 256);
    *(uint128_t *)local_118 = v1613;
    sub_144e894e0(a1, v1615, v1611, v1614, local_118);
    v1616 = v1595->f0x8_32;
    v1617 = v1595->f0x4_32;
    v1618 = (v1595->f0xc_32 + 7) >> 3;
    v1619 = ((v1616 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1616 & 7) << 2) + 192)) >> 4;
    *(uint32_u *)local_8f8 = ((v1617 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1617 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = v1618;
    *(uint32_u *)&local_8f8[8] = v1619;
    *(uint64_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[20] = 0;
    v1603 = v1595->f0x10_32;
    v1604 = v1595->f0x14_32;
    v1608 = (uint64_t)local_8f8;
    v1609 = (void *)g_1498fc320;
L_b254:
    __unknown("unlifted vcvtps2ph",   v1603,   &v1620);
    __unknown("unlifted vcvtps2ph",   v1604,   &v1621);
    *(uint64_u *)(v1608 + 24) = v_zext16to32x4((uint64_t)v_shuffle16x8(v1620, v1621, 0, 8, 1, 9, 2, 10, 3, 11));
    goto L_b255;
L_b557:
    v1595 = *(ptr_u *)&local_968[96];
    v1622 = v1595->f0x8_32 & 7;
    v1623 = (uint64_t)local_968 + (uint64_t)(v1595->f0x4_32 & 7) * 24 + 312;
    sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
    v1624 = (uint64_t)local_968 + v1622 * 24;
    v1625 = *(uint128_u *)(v1624 + 240);
    v1626 = *(uint32_u *)&g_149930340;
    v1627 = *(uint32_u *)&g_149930350;
    *(uint64_u *)&local_f8[16] = *(uint64_u *)(v1624 + 256);
    *(uint128_t *)local_f8 = v1625;
    sub_144e894e0(a1, v1627, v1623, v1626, local_f8);
    v1628 = v1595->f0x4_32;
    v1629 = v1595->f0x8_32;
    v1630 = v1595->f0xc_32;
    v1631 = ((v1629 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1629 & 7) << 2) + 192)) >> 4;
    *(uint32_u *)local_8f8 = ((v1628 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1628 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = (v1630 + 7) >> 3;
    *(uint32_u *)&local_8f8[8] = v1631;
    *(uint64_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[20] = 0;
    *(uint32_u *)&local_8f8[28] = v1630 & 7;
    __unknown("unlifted vcvtps2ph",   v1595->f0x10_32,   &v1632);
    *(uint32_u *)&local_8f8[24] = (uint16_t)v1632;
    v1609 = (void *)g_1498fc320;
    v1608 = (uint64_t)local_8f8;
L_b255:
    VCALL(a1, 23)(a1, *(uint16_u *)(v1609 + ((uint64_t)v1595->f0x0_8 << 1) + 0x34102), v1608, 32);
    v1633 = v1595->f0xc_32;
    ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1633,   &v677);
    v678 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v678 + 352))(a1, (uint32_t)v677, 1, 1);
    return (uint32_t)local_879;
L_b566:
    v1634 = *(ptr_u *)&local_968[96];
    v1635 = v1634->f0x4_32;
    v1636 = v1634->f0x8_32;
    if (v1635 == v1636) {
        return (uint32_t)local_879;
    }
    v1637 = (uint64_t)local_968 + (uint64_t)(v1636 & 7) * 24;
    v1638 = *(uint32_u *)(*(uint64_u *)&local_968[96] + 12);
    if (((uint8_t)v1638 & 3) == 0) {
        *(uint8_t *)local_8a9 = 57;
        sub_144e899c0(local_8f8, local_8a9);
        v1639 = *(uint32_u *)&local_8f8[12];
        if (*(uint8_t *)&local_8f8[16] == 0) {
            v1640 = v1639 >> 4;
            v1641 = *(ptr_u *)local_8f8;
            v1642 = v1639 & 0xf;
        } else {
            v1641 = *(ptr_u *)local_8f8;
            v1642 = v1639 & 0xf;
            v1640 = v1639 >> 4;
            *(uint8_t *)(v1641 + v1640 * 48 + (v1642 << 1) + 16) = 57;
        }
        v1643 = v1641 + v1640 * 48 + (v1642 << 1) + 17;
    } else {
        v1643 = (void *)&g_1499303d1;
    }
    sub_144e89630(a1, *(uint8_t *)v1643);
    v1644 = *(uint128_u *)(v1637 + 240);
    v1645 = *(uint32_u *)&g_149930340;
    v1646 = *(uint32_u *)&g_149930350;
    *(uint64_u *)&local_738[16] = *(uint64_u *)(v1637 + 256);
    *(uint128_t *)local_738 = v1644;
    sub_144e894e0(a1, v1646, local_968 + (uint64_t)(v1635 & 7) * 24 + 312, v1645, local_738);
    v1647 = *(uint16_u *)&g_149930494;
    v1648 = *(uint64_u *)(*(uint64_u *)&local_968[96] + 4);
    *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1648, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1648 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1648 >> 32) & 7) << 2) + 192), 32, 32)), 4);
    *(uint32_u *)&local_8f8[8] = v1638;
    VCALL(a1, 23)(a1, v1647, local_8f8, 12);
    v1649 = (v1638 + 3) >> 2;
    v1650 = v1649;
    ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1650,   &v677);
    v678 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v678 + 352))(a1, (uint32_t)v677, 1, 1);
    return (uint32_t)local_879;
L_b570:
    v1651 = *(uint8_t *)&local_798[10];
    v1652 = (uint64_t)local_968 + (uint64_t)(*(uint32_u *)(*(uint64_u *)&local_968[96] + 4) & 7) * 24 + 312;
    if (v1651 == 0) {
        v1653 = *(ptr_u *)&local_968[96];
        v1654 = v1653->f0x8_32 & 7;
        sub_144e89630(a1, *(uint8_t *)&g_1499303ff);
        v1655 = (uint64_t)local_968 + v1654 * 24;
        v1656 = *(uint128_u *)(v1655 + 240);
        v1657 = *(uint32_u *)&g_149930340;
        v1658 = *(uint32_u *)&g_149930350;
        *(uint64_u *)&local_538[16] = *(uint64_u *)(v1655 + 256);
        *(uint128_t *)local_538 = v1656;
        sub_144e894e0(a1, v1658, v1652, v1657, local_538);
        v1659 = sub_144e89070(v1653->f0x1c_32 * v1653->f0x14_32);
        v1660 = v1653->f0x8_32;
        v1661 = v1653->f0x4_32;
        v1662 = ((v1660 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1660 & 7) << 2) + 192)) >> 4;
        *(uint32_u *)local_8f8 = ((v1661 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1661 & 7) << 2) + 144)) >> 4;
        *(uint32_u *)&local_8f8[4] = ((uint32_t)v1659 + 7) >> 3;
        *(uint32_u *)&local_8f8[8] = v1662;
        *(uint128_u *)&local_8f8[12] = 0;
        *(uint32_u *)&local_8f8[28] = (uint32_t)v1659 & 7;
        VCALL(a1, 23)(a1, *(uint16_u *)(g_149930422 + ((uint64_t)v1653->f0x0_8 << 1)), local_8f8, 32);
        v1663 = (uint32_t)v1659;
        ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1663,   &v677);
        v678 = (void *)a1->f0x0_64;
        ((fn_t)*(uint64_u *)(v678 + 352))(a1, (uint32_t)v677, 1, 1);
        return (uint32_t)local_879;
    }
    v1664 = *(ptr_u *)&local_968[96];
    v1665 = (uint64_t)local_968 + (uint64_t)(v1664->f0xc_32 & 7) * 24;
    v1666 = (uint64_t)local_968 + (uint64_t)(v1664->f0x10_32 & 7) * 24;
    if ((v1664->f0x1c_8 & 3) == 0) {
        *(uint8_t *)local_8a9 = 46;
        sub_144e899c0(local_8f8, local_8a9);
        v1667 = *(uint32_u *)&local_8f8[12];
        if (*(uint8_t *)&local_8f8[16] == 0) {
            v1668 = v1667 >> 4;
            v1669 = *(ptr_u *)local_8f8;
            v1670 = v1667 & 0xf;
        } else {
            v1669 = *(ptr_u *)local_8f8;
            v1670 = v1667 & 0xf;
            v1668 = v1667 >> 4;
            *(uint8_t *)(v1669 + v1668 * 48 + (v1670 << 1) + 16) = 46;
        }
        v1671 = v1669 + v1668 * 48 + (v1670 << 1) + 17;
    } else {
        v1671 = (void *)&g_1499303c6;
    }
    sub_144e89630(a1, *(uint8_t *)v1671);
    v1672 = *(uint128_u *)(v1665 + 240);
    v1673 = *(uint128_u *)(v1666 + 240);
    v1674 = *(uint64_u *)(v1665 + 256);
    v1675 = *(uint32_u *)&g_149930340;
    *(uint64_u *)&local_558[16] = *(uint64_u *)(v1666 + 256);
    v1676 = *(uint32_u *)&g_149930344;
    *(uint64_u *)&local_578[16] = v1674;
    v1677 = *(uint32_u *)&g_149930350;
    *(uint128_t *)local_578 = v1672;
    *(uint128_t *)local_558 = v1673;
    sub_144e89470(a1, v1677, v1652, v1675, local_578, v1676, local_558);
    v1678 = *(ptr_u *)&local_968[96];
    v1679 = v1678->f0x14_32;
    ((int32_t (*)(FD_ANYARGS))sub_144e89140)(v1679, 6,   &v1680);
    v1681 = v1678->f0x1c_32;
    ((int32_t (*)(FD_ANYARGS))sub_144e89140)(v1681, 6,   &v1682);
    v1683 = v1678->f0x4_64;
    v1684 = v1678->f0xc_32;
    v1685 = v1678->f0x18_32;
    v1686 = ((v1684 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1684 & 7) << 2) + 192)) >> 4;
    *(uint64_u *)local_8f8 = v_lshr32x4(v_add32x4(v_lshr32x4((uint128_t)v1683, 3), insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)((uint32_t)v1683 & 7) << 2) + 144), *(uint32_u *)(local_968 + ((uint64_t)((uint32_t)(v1683 >> 32) & 7) << 2) + 192), 32, 32)), 4);
    *(uint32_u *)&local_8f8[8] = v1686;
    *(uint32_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[16] = v1679;
    *(uint32_u *)&local_8f8[20] = v1685;
    *(uint32_u *)&local_8f8[24] = v1681;
    *(uint32_u *)&local_8f8[28] = (uint32_t)v1651 - 1;
    VCALL(a1, 23)(a1, *(uint16_u *)(g_149930422 + ((uint64_t)v1678->f0x0_8 << 1)), local_8f8, 32);
    v1687 = (void *)a1->f0x0_64;
    v1688 = (uint32_t)v1680;
    v1689 = (uint32_t)v1682;
    ((fn_t)*(uint64_u *)(v1687 + 352))(a1, v1688, v1689, 1);
    return (uint32_t)local_879;
L_b558:
    v1690 = *(ptr_u *)&local_968[96];
    v1691 = v1690->f0x8_32 & 7;
    v1692 = (uint64_t)local_968 + (uint64_t)(v1690->f0x4_32 & 7) * 24 + 312;
    v1693 = v1690->f0xc_32 & 7;
    v1694 = v1690->f0x10_32 & 7;
    sub_144e89630(a1, *(uint8_t *)&g_1499303c3);
    v1695 = (uint64_t)local_968 + v1693 * 24;
    v1696 = *(uint128_u *)(v1695 + 240);
    v1697 = (uint64_t)local_968 + v1694 * 24;
    v1698 = *(uint128_u *)(v1697 + 240);
    v1699 = *(uint64_u *)(v1697 + 256);
    v1700 = (uint64_t)local_968 + v1691 * 24;
    v1701 = *(uint128_u *)(v1700 + 240);
    v1702 = *(uint32_u *)&g_149930344;
    v1703 = *(uint32_u *)&g_149930340;
    *(uint64_u *)&local_4b8[16] = *(uint64_u *)(v1695 + 256);
    v1704 = *(uint64_u *)(v1700 + 256);
    *(uint64_u *)&local_498[16] = v1699;
    v1705 = *(uint32_u *)&g_149930348;
    *(uint64_u *)&local_4d8[16] = v1704;
    v1706 = *(uint32_u *)&g_149930350;
    *(uint128_t *)local_498 = v1698;
    *(uint128_t *)local_4b8 = v1696;
    *(uint128_t *)local_4d8 = v1701;
    sub_140056db0(a1, v1706, v1692, v1703, local_4d8, v1702, local_4b8, v1705, local_498);
    v1707 = v1690->f0x4_32;
    v1708 = v1690->f0x10_32;
    v1709 = v1690->f0x8_32;
    v1710 = v1690->f0xc_32;
    v1711 = v1690->f0x14_32;
    v1712 = ((v1708 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1708 & 7) << 2) + 192)) >> 4;
    *(uint128_t *)local_8f8 = v_lshrv32x4(v_add32x4(insert128(insert128(insert128((uint128_t)(v1707 >> 3), v1711, 32, 32), v1709 >> 3, 64, 32), v1710 >> 3, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)(v1707 & 7) << 2) + 144), 7, 32, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1709 & 7) << 2) + 192), 64, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1710 & 7) << 2) + 192), 96, 32)), u128(0x400000004, 0x300000004));
    *(uint32_u *)&local_8f8[16] = v1712;
    *(uint32_u *)&local_8f8[20] = 0;
    *(uint32_u *)&local_8f8[28] = v1711 & 7;
    *(uint32_u *)&local_8f8[24] = (uint16_t)sub_143efc720(v1711 >> 1);
    v1713 = v1690->f0x0_8;
    v1714 = (uint64_t)local_8f8;
    v1715 = (void *)a1->f0x0_64;
    v1716 = *(uint16_u *)(g_149930422 + (v1713 << 1));
    ((fn_t)*(uint64_u *)(v1715 + 184))(a1, v1716, v1714, 32);
    v1687 = (void *)a1->f0x0_64;
    v1688 = 1;
    v1689 = 1;
    ((fn_t)*(uint64_u *)(v1687 + 352))(a1, v1688, v1689, 1);
    return (uint32_t)local_879;
L_b559:
    v1717 = *(ptr_u *)&local_968[96];
    v1718 = v1717->f0x8_32 & 7;
    v1719 = (uint64_t)local_968 + (uint64_t)(v1717->f0x4_32 & 7) * 24 + 312;
    v1720 = v1717->f0xc_32 & 7;
    sub_144e89630(a1, *(uint8_t *)&g_1499303c2);
    v1721 = (uint64_t)local_968 + v1720 * 24;
    v1722 = *(uint128_u *)(v1721 + 240);
    v1723 = (uint64_t)local_968 + v1718 * 24;
    v1724 = *(uint128_u *)(v1723 + 240);
    v1725 = *(uint64_u *)(v1723 + 256);
    v1726 = *(uint32_u *)&g_149930340;
    *(uint64_u *)&local_458[16] = *(uint64_u *)(v1721 + 256);
    v1727 = *(uint32_u *)&g_149930344;
    *(uint64_u *)&local_478[16] = v1725;
    v1728 = *(uint32_u *)&g_149930350;
    *(uint128_t *)local_458 = v1722;
    *(uint128_t *)local_478 = v1724;
    sub_144e89470(a1, v1728, v1719, v1726, local_478, v1727, local_458);
    v1729 = v1717->f0x4_32;
    v1730 = v1717->f0x8_32;
    v1731 = v1717->f0xc_32;
    v1732 = v1717->f0x10_32;
    *(uint128_t *)local_8f8 = v_lshrv32x4(v_add32x4(insert128(insert128(insert128((uint128_t)(v1729 >> 3), v1732, 32, 32), v1730 >> 3, 64, 32), v1731 >> 3, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_968 + ((uint64_t)(v1729 & 7) << 2) + 144), 7, 32, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1730 & 7) << 2) + 192), 64, 32), *(uint32_u *)(local_968 + ((uint64_t)(v1731 & 7) << 2) + 192), 96, 32)), u128(0x400000004, 0x300000004));
    *(uint64_u *)&local_8f8[16] = 0;
    *(uint32_u *)&local_8f8[28] = v1732 & 7;
    *(uint32_u *)&local_8f8[24] = (uint16_t)sub_143efc720(v1732 >> 1);
    v1733 = v1717->f0x0_8;
    v1734 = (uint64_t)local_8f8;
    v1735 = (void *)a1->f0x0_64;
    v1736 = *(uint16_u *)(g_149930422 + (v1733 << 1));
    ((fn_t)*(uint64_u *)(v1735 + 184))(a1, v1736, v1734, 32);
    v1687 = (void *)a1->f0x0_64;
    v1688 = 1;
    v1689 = 1;
    ((fn_t)*(uint64_u *)(v1687 + 352))(a1, v1688, v1689, 1);
    return (uint32_t)local_879;
L_b530:
    a1 = *(ptr_u *)&local_8f8[56];
    v1737 = v255 != v257;
    v1738 = v256 == v252;
    v1739 = v256 > v252 ? v256 : v252;
    sub_144e89630(a1, *(uint8_t *)&g_149930409);
    v1740 = v1738 ? (uint32_t)((v257 == 1) & v1737) : (uint32_t)(v252 == 1);
    v1741 = *(uint32_u *)&g_149930340;
    v1742 = *(uint32_u *)&g_149930350;
    v1743 = v1740 != 0;
    v1744 = v1743 ? v248 : v250;
    v1745 = v1743 ? v250 : v248;
    v1746 = *(uint128_u *)v1744;
    v1747 = *(uint128_u *)v1745;
    v1748 = *(uint32_u *)&g_149930344;
    *(uint64_u *)&local_398[16] = *(uint64_u *)(v1744 + 16);
    v1749 = *(uint64_u *)(v1745 + 16);
    *(uint128_t *)local_398 = v1746;
    *(uint64_u *)&local_3b8[16] = v1749;
    *(uint128_t *)local_3b8 = v1747;
    sub_144e89470(a1, v1742, v249, v1741, local_3b8, v1748, local_398);
    v1750 = *(ptr_u *)&local_968[96];
    v1751 = v1750->f0xc_32;
    v1752 = v1750->f0x8_32;
    v1753 = (v1751 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1751 & 7) << 2) + 192);
    v1754 = (v1752 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1752 & 7) << 2) + 192);
    v1755 = v1750->f0x4_32;
    v1756 = *(uint16_u *)&g_1499304f0;
    *(uint32_u *)local_8f8 = ((v1755 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1755 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = (v1740 == 0 ? v1754 : v1753) >> 4;
    *(uint32_u *)&local_8f8[8] = (v1743 ? v1754 : v1753) >> 4;
    *(uint32_u *)&local_8f8[12] = v1739;
    *(uint32_u *)&local_8f8[16] = v255 > v257 ? v255 : v257;
    *(uint32_u *)&local_8f8[20] = v1738 ? (uint32_t)v1737 : 2;
    VCALL(a1, 23)(a1, v1756, local_8f8, 24);
    ((int32_t (*)(FD_ANYARGS))sub_144e890b0)(v1739,   &v677);
    v678 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v678 + 352))(a1, (uint32_t)v677, 1, 1);
    return (uint32_t)local_879;
L_b260:
    ((fn_t)*(uint64_u *)(v1547 + 184))(a1, v1546, v1545, 32);
    v1687 = (void *)a1->f0x0_64;
    v1688 = 1;
    v1689 = 1;
    ((fn_t)*(uint64_u *)(v1687 + 352))(a1, v1688, v1689, 1);
    return (uint32_t)local_879;
L_b565:
    v1757 = *(ptr_u *)&local_968[96];
    v1758 = v1757->f0x8_32 & 7;
    v1759 = (uint64_t)local_968 + (uint64_t)(v1757->f0x4_32 & 7) * 24 + 312;
    sub_144e89630(a1, *(uint8_t *)(g_149930398 + v15));
    v1760 = (uint64_t)local_968 + v1758 * 24;
    v1761 = *(uint128_u *)(v1760 + 240);
    v1762 = *(uint32_u *)&g_149930340;
    v1763 = *(uint32_u *)&g_149930350;
    *(uint64_u *)&local_138[16] = *(uint64_u *)(v1760 + 256);
    *(uint128_t *)local_138 = v1761;
    sub_144e894e0(a1, v1763, v1759, v1762, local_138);
    v1764 = v1757->f0x14_32;
    v1765 = v1757->f0x8_32;
    v1766 = (v1765 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1765 & 7) << 2) + 192);
    v1767 = v1757->f0x4_32;
    v1768 = (v1757->f0xc_32 + 7) >> 3;
    __unknown("unlifted vcvtps2ph",   v1757->f0x10_32,   &v1769);
    __unknown("unlifted vcvtps2ph",   v1764,   &v1770);
    *(uint32_u *)local_8f8 = ((v1767 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1767 & 7) << 2) + 144)) >> 4;
    *(uint32_u *)&local_8f8[4] = v1768;
    *(uint32_u *)&local_8f8[8] = v1766 >> 4;
    *(uint64_u *)&local_8f8[12] = 0;
    *(uint32_u *)&local_8f8[20] = 0;
    *(uint64_u *)&local_8f8[24] = v_zext16to32x4((uint64_t)v_shuffle16x8(v1769, v1770, 0, 8, 1, 9, 2, 10, 3, 11));
    v1771 = *(uint16_u *)(g_149930422 + ((uint64_t)v1757->f0x0_8 << 1));
    v1772 = (uint64_t)local_8f8;
    v1773 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v1773 + 184))(a1, v1771, v1772, 32);
    v1687 = (void *)a1->f0x0_64;
    v1688 = 1;
    v1689 = 1;
    ((fn_t)*(uint64_u *)(v1687 + 352))(a1, v1688, v1689, 1);
    return (uint32_t)local_879;
L_b256:
    v1774 = *(ptr_u *)&local_968[96];
    v1775 = (uint64_t)local_968 + (uint64_t)(v1774->f0x4_32 & 7) * 24 + 312;
    sub_144e89630(a1, *(uint8_t *)&g_149930399);
    sub_144e89510(a1, *(uint32_u *)&g_149930350, v1775);
    v1776 = v1774->f0x4_32;
    VCALL(a1, 16)(a1, ((v1776 >> 3) + *(uint32_u *)(local_968 + ((uint64_t)(v1776 & 7) << 2) + 144)) >> 4, (v1774->f0xc_32 + 3) >> 2);
    v1777 = v1774->f0xc_32;
    ((int32_t (*)(FD_ANYARGS))sub_144e89090)(v1777,   &v677);
    v678 = (void *)a1->f0x0_64;
    ((fn_t)*(uint64_u *)(v678 + 352))(a1, (uint32_t)v677, 1, 1);
    return (uint32_t)local_879;
}

struct s_144e88f40_0 *sub_144e88f40(struct s_144e88f40_0 *a1, struct s_144e88f40_1 *a2)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_32 = a2->f0x10_32 & 0x3fffffff;
    return a1;
}

int8_t sub_144e88f60(void *a1)
{
    return sub_144e88f70(a1 + 0x12780);
}

int8_t sub_144e88f70(void *a1)
{
    if ((uint8_t)(*(uint32_u *)*(uint64_u *)(a1 - 1512) >> 8) > *(uint32_u *)&g_146cee310 >> 1) {
        return 1;
    }
    return sub_144e88fa0(a1 - 1488);
}

int8_t sub_144e88fa0(struct s_144e88fa0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = a1->f0xc_32;
    return v2 - v3 + (v2 < v3 ? v1 : 0) > v1 >> 1;
}

void sub_144e88fc0(struct s_144e88f40_0 *a1, uint32_t a2)
{
    if (a2 > 63) {
        sub_144e89040(a1); return;
    }
    sub_144e88f40(a1, (uint64_t)a2 * 48 + 0x1498fb718); return;
}

void sub_144e88ff0(struct s_144e89060_0 *a1, uint32_t a2)
{
    if (a2 != -1) {
        sub_145385010(&g_1498fb6f0, a1, *(uint64_u *)(g_1498fb6e0 + ((uint64_t)*(uint32_u *)&g_1498fb6ec << 3)), *(uint32_u *)(*(uint64_u *)&g_1498fb678 + (uint64_t)a2 * 20 + 8) << 1); return;
    }
    sub_144e89040(a1); return;
}

struct s_144e89060_0 *sub_144e89040(struct s_144e89060_0 *a1)
{
    sub_144e89060(a1);
    return a1;
}

uint128_t sub_144e89060(struct s_144e89060_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return 0;
}

int32_t sub_144e89070(uint64_t a1)
{
    return (uint32_t)(a1 + 7) & 0xfffffff8;
}

void sub_144e89080(void *a1, struct s_144e89380_1 *a2, uint32_t a3, uint32_t a4)
{
    sub_144e89380(a1 + 0x12780, a2, a3, a4); return;
}

int32_t sub_144e89090(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e890c0(a1);
    return sub_144e890b0((uint32_t)v1);
}

int32_t sub_144e890b0(uint64_t a1)
{
    return (uint32_t)(a1 + 63) >> 6;
}

int32_t sub_144e890c0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144e890e0(a1) >> 2;
    return v1;
}

int32_t sub_144e890e0(uint64_t a1)
{
    return (uint32_t)(a1 + 3) & 0xfffffffc;
}

void sub_144e890f0(uint64_t a1, struct s_144e890f0_1 *a2, struct s_144e890f0_2 *a3)
{
    uint128_t local_38;
    uint64_t local_28;
    uint128_t local_18;
    uint64_t local_8;

    local_8 = a3->f0x10_64;
    local_18 = *(uint128_u *)a3;
    local_38 = *(uint128_u *)a2;
    local_28 = a2->f0x10_64;
    sub_144e89130();
    return;
}

void sub_144e89130(void)
{
    return;
}

int32_t sub_144e89140(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2 & 0x1f;
    v2 = shl32(0xffffffff, v1);
    return lshr32((~v2 + a1) & v2, v1);
}

void *sub_144e89160(struct s_144e89160_0 *a1, struct s_144e89160_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_144e89160_32 *v2;
    struct s_144e89160_33 *v3, *v7;
    uint8_t v4, v8, v9, v10;
    uint64_t v5;
    uint32_t v6;

    v1 = (void *)a5;
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 192);
    v2 = (struct s_144e89160_32 *)a1->f0xa0_64;
    a2->f0x0_64 = v2->f0x0_64;
    *(uint32_u *)a3 = v2->f0x10_32;
    *(uint32_u *)a4 = v2->f0x14_32;
    v3 = (struct s_144e89160_33 *)sub_144e89240(a1, a2, v1);
    if (v3 == NULL) {
        v3 = (struct s_144e89160_33 *)a1->f0xb0_64;
        if (v3->f0x0_8 == 0) {
            *(uint8_t *)v1 = 0;
            return NULL;
        }
        v4 = a1->f0xc9_8;
        if (v3->f0x1_8 <= v4) {
            v5 = sub_144e89280(v3);
            v6 = a1->f0xb8_32;
            a1->f0xb8_32 = v6 <= (uint32_t)v5 ? (uint32_t)v5 : v6;
            v7 = (struct s_144e89160_33 *)sub_144e892f0(v3);
            a1->f0xb0_64 = (uint64_t)v7;
            v8 = v7->f0x1_8;
            if (v8 < v4) {
                a1->f0xc9_8 = v8;
                v9 = v7->f0x1_8;
                v10 = v8;
            } else {
                v9 = v8;
                v10 = v4;
            }
            *(uint8_t *)v1 = v9 == v10;
            if ((uint32_t)v5 > a2->f0xa_8) {
                return (void *)v3;
            }
            return NULL;
        }
        *(uint8_t *)v1 = 0;
        return NULL;
    }
    return (void *)v3;
}

uint64_t sub_144e89240(struct s_144e89240_0 *a1, struct s_144e89240_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a1->f0x88_32 < a1->f0x6c_32) {
        a2->f0x9_8 = a2->f0x9_8 - 1;
        v1 = a1->f0x88_32;
        v2 = v1 + 1;
        v3 = ((uint64_t)v1 << 4) + a1->f0x70_64;
        a1->f0x88_32 = v2;
        *(uint8_t *)a3 = v2 < a1->f0x6c_32;
        return v3;
    }
    *(uint8_t *)a3 = 0;
    return 0;
}

uint64_t sub_144e89280(struct s_144e89280_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = (uint32_t)a1->f0x0_8 - 14;
    if (v1 > 47) {
        return 1;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x10_16;
        return ((uint32_t)((uint64_t)v2 + 511) >> 9) + (uint64_t)(((uint32_t)v2 + 1023) >> 10) + 2;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46:
        return 1;
    case 32: case 33:
        v3 = a1->f0x14_32;
        break;
    case 34:
        v3 = a1->f0x18_32;
        break;
    case 47:
        v4 = a1->f0x4_32 != a1->f0x8_32;
        return (uint32_t)v4 + 1;
    default:
        __unreachable();
    }
    v4 = sub_144e892e0(v3);
    return (uint32_t)v4 + 1;
}

int32_t sub_144e892e0(uint64_t a1)
{
    return (uint32_t)(a1 + 255) >> 8;
}

void *sub_144e892f0(struct s_144e892f0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)a1->f0x0_8 - 1;
    if (v1 > 95) {
        return (void *)a1;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 56: case 74: case 78: case 79: case 80: case 81: case 82: case 83: case 85:
        return (void *)a1 + 16;
    case 8: case 15: case 16: case 17: case 18: case 19: case 41: case 70: case 71: case 72: case 73: case 76: case 84: case 92: case 93: case 94: case 95:
        return (void *)a1 + 20;
    case 10: case 11: case 12: case 13: case 14: case 20: case 21: case 22: case 23: case 42: case 43: case 66: case 67: case 75: case 77: case 86: case 87: case 88:
        a1 = (void *)a1 + 24;
        break;
    case 24: case 25: case 26: case 27: case 28: case 29:
        return (void *)a1 + 60;
    case 30:
        return (void *)a1 + 104;
    case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 44:
        return (void *)a1 + 28;
    case 45: case 50: case 58:
        return (void *)a1 + 96;
    case 46:
        return (void *)a1 + 156;
    case 47: case 48: case 51: case 59:
        return (void *)a1 + 100;
    case 49: case 90: case 91:
        return (void *)a1 + 36;
    case 52:
        return (void *)a1 + (((a1->f0xc_32 & 0xf) + ((uint64_t)(uint8_t)a1->f0x8_32 << 1)) << 2) + 24;
    case 53:
        return (void *)a1 + 160;
    case 54: case 55: case 57: case 65:
        break;
    case 60:
        return (void *)a1 + 80;
    case 61: case 62:
        return (void *)a1 + 84;
    case 63: case 64:
        return (void *)a1 + 88;
    case 68: case 69:
        return (void *)a1 + ((uint64_t)(uint8_t)a1->f0x8_32 << 2) + 16;
    case 89:
        return (void *)a1 + 44;
    default:
        __unreachable();
    }
    return (void *)a1;
}

uint64_t sub_144e89380(void *a1, struct s_144e89380_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v7, v13, v18;
    void *v2, *v3, *v5, *v19;
    bool v4, v8, v9;
    uint64_t v10, v11, v12, v14, v15, v16, v17;

    v1 = a3 << 2;
    v2 = a1 + ((uint64_t)a4 << 2);
    v3 = v2 + 0x34e20;
    v4 = v1 != 16;
    if (v4) {
        if (v1 != 8) {
            if (v1 != 4) {
                v5 = (void *)memcmp(v3, a2, v1);
                goto L_b4;
            }
            v6 = bswap32(*(uint32_u *)v3);
            v7 = bswap32(a2->f0x0_32);
            v8 = v6 < v7;
            v9 = v6 == v7;
            v10 = 0;
        } else {
            v11 = bswap64(*(uint64_u *)v3);
            v12 = bswap64(a2->f0x0_64);
            v8 = v11 < v12;
            v9 = v11 == v12;
            v10 = 0;
        }
        v13 = (v10 & 0xffffffffffffff00) | (uint8_t)!(v8 | v9);
        v5 = (void *)(uint64_t)(v13 - v8);
        if (v13 != v8) goto L_b5;
        return (uint64_t)v5;
    }
    v14 = bswap64(*(uint64_u *)v3);
    v15 = bswap64(a2->f0x0_64);
    if (v14 != v15) {
        v5 = (void *)(uint64_t)((uint32_t)-(int32_t)(v14 < v15) | 1);
    } else {
        v16 = bswap64(*(uint64_u *)(v2 + 0x34e28));
        v17 = bswap64(a2->f0x8_64);
        if (v16 == v17) {
            v5 = NULL;
        } else {
            v5 = (void *)(uint64_t)((uint32_t)-(int32_t)(v16 < v17) | 1);
        }
    }
L_b4:
    if ((uint32_t)(uint64_t)v5 == 0) {
        return (uint64_t)v5;
    }
L_b5:
    if (v4) {
        if (v1 != 8) {
            if (v1 != 4) {
                v5 = (void *)memcpy(v3, a2, v1);
            } else {
                v18 = a2->f0x0_32;
                *(uint32_u *)v3 = v18;
                v5 = (void *)(uint64_t)v18;
            }
        } else {
            v5 = (void *)a2->f0x0_64;
            *(ptr_u *)v3 = v5;
        }
    } else {
        *(uint128_u *)v3 = *(uint128_u *)a2;
    }
    v19 = (void *)((uint64_t)a1 + 0xfffffffffffed8a4);
    *(uint8_t *)v19 = *(uint8_t *)v19 | 0x40;
    return (uint64_t)v5;
}

void sub_144e89470(struct s_144e89510_0 *a1, uint64_t a2, struct s_144e89510_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_144e89510_2 *v1;
    uint32_t v2;
    struct s_144e89470_32 *v3;
    uint8_t local_48[24];

    v1 = (struct s_144e89510_2 *)a5;
    v2 = a6;
    v3 = (struct s_144e89470_32 *)a7;
    sub_144e89510(a1, a2, a3);
    *(uint64_u *)&local_48[16] = v3->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)v3;
    sub_144e894e0(a1, a4, v1, v2, local_48);
    return;
}

void sub_144e894e0(struct s_144e89510_0 *a1, uint64_t a2, struct s_144e89510_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_144e89510_2 *v1;

    v1 = (struct s_144e89510_2 *)a5;
    sub_144e89510(a1, a2, a3);
    sub_144e89510(a1, a4, v1); return;
}

void sub_144e89510(struct s_144e89510_0 *a1, uint64_t a2, struct s_144e89510_2 *a3)
{
    bool v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    struct s_144e89510_32 *v4, *v8;

    v1 = (uint16_t)a2 == 0;
    if (!v1) {
        if ((uint32_t)a2 >= 0x10000) {
            v2 = a3->f0x0_64;
            v3 = *(uint64_u *)(a1->f0x0_64 + 144);
            if (v3 != (uint64_t)sub_145161c50) {
                ((fn_t)v3)(a1, a2, v2);
                a2 = (uint32_t)a2;
                VCALL(a1, 18)(a1, (uint32_t)a2 >> 16, a3->f0x8_64); return;
            }
            v4 = (struct s_144e89510_32 *)a1->f0x8_64;
            v5 = (uint64_t)v4 + ((uint64_t)((uint32_t)(uint16_t)a2 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v5 != v2) {
                *(uint64_u *)v5 = v2;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)a2 & 3));
            }
            VCALL(a1, 18)(a1, (uint32_t)a2 >> 16, a3->f0x8_64); return;
        }
    }
    if (v1) {
        if ((uint32_t)a2 > 0xffff) {
            a2 = (uint32_t)a2;
            VCALL(a1, 18)(a1, (uint32_t)a2 >> 16, a3->f0x8_64); return;
        }
        return;
    }
    v6 = a3->f0x0_64;
    v7 = *(uint64_u *)(a1->f0x0_64 + 144);
    if (v7 != (uint64_t)sub_145161c50) {
        ((fn_t)v7)(a1, (uint32_t)a2, v6);
    } else {
        v8 = (struct s_144e89510_32 *)a1->f0x8_64;
        v9 = (uint64_t)v8 + ((uint64_t)((uint32_t)(uint16_t)a2 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)a2 & 3));
        }
    }
    if ((uint32_t)a2 > 0xffff) {
        a2 = (uint32_t)a2;
        VCALL(a1, 18)(a1, (uint32_t)a2 >> 16, a3->f0x8_64); return;
    }
    return;
}

void sub_144e89630(struct s_144e89630_0 *a1, uint64_t a2)
{
    struct s_144e89630_32 *v1;
    uint64_t v2, v4, v7, v9, v16;
    struct s_144e89630_33 *v3, *v6;
    struct s_144e89630_34 *v5;
    void *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v17;

    if (*(uint8_t *)&g_149930402 == (uint8_t)a2) {
        return;
    }
    if ((uint8_t)a2 == 255) {
        *(uint8_t *)&g_149930402 = a2;
        return;
    }
    v1 = *(ptr_u *)&g_149930338;
    v2 = (uint64_t)*(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)(uint8_t)a2 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
    v3 = *(ptr_u *)(v1->f0xc60_64 + v2);
    v4 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (v4 != (uint64_t)sub_145161cf0) {
        ((fn_t)v4)(a1, v3, v4, sub_145161cf0);
        a2 = (uint32_t)a2;
    } else {
        v5 = (struct s_144e89630_34 *)a1->f0x8_64;
        v6 = (struct s_144e89630_33 *)v5->f0x10_64;
        if (v6 == v3) {
            *(uint8_t *)&g_149930402 = a2;
            return;
        }
        if (v3 == NULL || v6 == NULL) {
            v7 = 0x700002f0ff;
        } else {
            v8 = (void *)v6->f0xe8_64;
            if (v8 == NULL) {
                v9 = 4113;
            } else {
                v10 = (void *)v3->f0xe8_64;
                if (v10 == NULL) {
                    v9 = 4113;
                } else if (*(uint64_u *)v8 != *(uint64_u *)v10) {
                    v9 = 4113;
                } else if (v3->f0x108_8 != v6->f0x108_8) {
                    v9 = 4113;
                } else {
                    v9 = 0;
                }
            }
            v11 = (void *)v6->f0xf0_64;
            if (v11 == NULL) {
                v9 = v9 | 0x2022;
            } else {
                v12 = (void *)v3->f0xf0_64;
                if (v12 == NULL) {
                    v9 = v9 | 0x2022;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                    v9 = v9 | 0x2022;
                } else if (v3->f0x109_8 != v6->f0x109_8) {
                    v9 = v9 | 0x2022;
                }
            }
            v13 = (void *)v6->f0xf8_64;
            if (v13 == NULL) {
                v9 = v9 | 0x4044;
            } else {
                v14 = (void *)v3->f0xf8_64;
                if (v14 == NULL) {
                    v9 = v9 | 0x4044;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                    v9 = v9 | 0x4044;
                } else if (v3->f0x10a_8 != v6->f0x10a_8) {
                    v9 = v9 | 0x4044;
                }
            }
            v15 = (void *)v6->f0x100_64;
            if (v15 == NULL) {
                v16 = v9 | 0x8088;
                v7 = v16 | 0x20000;
            } else {
                v17 = (void *)v3->f0x100_64;
                if (v17 == NULL) {
                    v9 = v9 | 0x8088;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v9 = v9 | 0x8088;
                } else if (v3->f0x10b_8 != v6->f0x10b_8) {
                    v9 = v9 | 0x8088;
                }
                v7 = v9 | 0x20000;
            }
        }
        v5->f0x10_64 = (uint64_t)v3;
        v5->f0x20_64 = v5->f0x20_64 | v7;
    }
    *(uint8_t *)&g_149930402 = a2;
    return;
}

void sub_144e897d0(struct s_144e897d0_0 *a1, uint16_t a2, void *a3, uint64_t a4)
{
    struct s_140006b10_0 *v1;

    if (a2 != 0 && a4 != 0) {
        v1 = (struct s_140006b10_0 *)a1->f0x8_64;
        sub_144da8e20(v1, a2, sub_144e3d460(v1, a2, a3, a4));
        *(uint16_u *)((void *)v1 + ((uint64_t)((uint32_t)a2 >> 2) << 1) + 0x70c0) = 0;
    }
    return;
}

int8_t sub_144e89820(struct s_144e7f8b0_0 *a1, struct s_144e89820_1 *a2, void *a3, void *a4)
{
    struct s_144e89820_32 *v1, *v10;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v11, v12;
    uint64_t local_80;
    uint8_t local_68[24];
    uint8_t local_48[24];

    v1 = (struct s_144e89820_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2->f0x10_64 == 0) {
        return 0;
    }
    if (a2->f0x28_64 == 0) {
        return 0;
    }
    if (a2->f0x64_8 != 0) {
        return 0;
    }
    v2 = *(uint32_u *)a3;
    v3 = v1->f0x54_32;
    v4 = v2 + v3;
    v5 = v2 / 0x1800000;
    v6 = v4 / 0x1800000;
    if (v6 != v5) {
        if (((v4 > 0x17fffff) | (v6 - v5 > 1)) != 0) {
            return 0;
        }
        *(uint32_u *)a3 = 0;
        v7 = 0;
    } else {
        v7 = v2;
    }
    a2->f0x60_32 = v7 % 0x1800000;
    a2->f0x5c_32 = v6;
    *(uint32_u *)a3 = *(uint32_u *)a3 + v3;
    v8 = v1->f0x58_32;
    v9 = *(uint32_u *)a4;
    if (v9 + v8 > 0x100000) {
        return 0;
    }
    a2->f0x58_32 = v9;
    *(uint32_u *)a4 = *(uint32_u *)a4 + v8;
    sub_140056c50(v1);
    *(uint64_u *)&local_68[16] = a2->f0x38_64;
    *(uint128_t *)local_68 = *(uint128_u *)&a2->f0x28_64;
    sub_144e89990(a1, a2->f0x10_64, local_68);
    v10 = (struct s_144e89820_32 *)a2->f0x0_64;
    if (v10->f0x60_32 != 0) {
        v11 = 0;
        do {
            v12 = v11 << 2;
            sub_144e88ff0(local_48, *(uint32_u *)(v10->f0x80_64 + v12));
            sub_144e88fc0(&local_80, *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + v12));
            sub_144e89990(a1, local_80, local_48);
            v10 = (struct s_144e89820_32 *)a2->f0x0_64;
            v11 = v11 + 1;
        } while (v11 < v10->f0x60_32);
    }
    a2->f0x64_8 = 1;
    return 1;
}

void sub_144e89990(struct s_144e7f8b0_0 *a1, struct s_144e7f8b0_1 *a2, void *a3)
{
    sub_144e7f8b0(a1, a2);
    sub_144e7f8b0(a1, *(uint64_u *)a3); return;
}

void sub_144e899c0(struct s_144e899c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    uint8_t v2, v8;
    void *v7, *v10, *v26;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_149930410;
        if (v1 != 0) {
            v2 = *(uint8_t *)a2;
            v3 = v1 - 1;
            v4 = (uint32_t)v2 * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = *(ptr_u *)&g_149930418;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 48;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint8_t *)(v10 + ((uint64_t)v14 << 1) + 16) != v2) goto continue_144e89ac0;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 48 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b10;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b10:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_144e89ac0:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = *(uint32_u *)&g_149930414;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b13;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            *(uint32_u *)&g_149930414 = *(uint32_u *)&g_149930414 + 1;
            v25 = (v9 << 4) | v24;
            v26 = *(ptr_u *)&g_149930418;
            v27 = *(uint32_u *)&g_149930410 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 48 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a1->f0x0_64 = (uint64_t)v26;
            a1->f0x8_32 = v27;
            a1->f0xc_32 = v28;
            a1->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b13:
        sub_145dd1910(v23 << 1);
    }
    return;
}
