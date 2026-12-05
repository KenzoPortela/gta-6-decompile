#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14444e0e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/140077680.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/140239ef0.h"
#include "unsorted/140323250.h"
#include "unsorted/14038fc10.h"
#include "unsorted/140653e30.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a357a0.h"
#include "unsorted/1420f2750.h"
#include "unsorted/1444324e0.h"
#include "unsorted/144438c00.h"
#include "unsorted/14444eca0.h"
#include "unsorted/144896330.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da4020.h"
#include "unsorted/144daa220.h"
#include "unsorted/144f97130.h"
#include "unsorted/145030d30.h"
#include "unsorted/1450b8240.h"
#include "unsorted/145188870.h"
#include "unsorted/1451e4b90.h"
#include "unsorted/1451f6e60.h"
#include "unsorted/1453a4e90.h"
#include "unsorted/1453d2f30.h"
#include "unsorted/1453e9eb0.h"
#include "unsorted/145647140.h"
#include "unsorted/1457fab00.h"

void sub_14444e0e0(struct s_14444e0e0_0 *a1, void *a2)
{
    struct s_14444e0e0_32 *v1;
    struct s_14444e0e0_33 *v2, *v6, *v8, *v16, *v19, *v57, *v59, *v73, *v80, *v81, *v83, *v84, *v87, *v96;
    uint16_t v3;
    struct s_14444e0e0_35 *v4;
    uint128_t v5, v7;
    struct s_14444e0e0_36 *v9;
    uint32_t v10, v11, v12, v13, v14, v15, v22, v23, v31, v37, v40, v43, v44, v50, v53, v54, v58, v60,
        v64, v65, v66, v67, v68, v69, v72, v74, v77, v78, v82, v85, v90, v94;
    int32_t v17, v20, v24, v32;
    uint64_t v18, v26, v38, v39, v41, v45, v47, v48, v51, v55, v71, v75, v91, v95;
    struct s_14444e0e0_40 *v21;
    void *v25, *v27, *v28, *v36, *v42, *v46, *v52, *v56, *v62, *v63, *v76, *v86, *v89, *v93;
    struct s_14444e0e0_41 *v29;
    struct s_14444e0e0_42 *v30;
    struct s_14444e0e0_43 *v33, *v35, *v49;
    struct s_14444e0e0_37 *v34, *v79;
    struct s_14444e0e0_44 *v61;
    bool v70;
    struct s_14444e0e0_45 *v88;
    struct s_14444e0e0_46 *v92;
    uint64_t local_16b0;
    uint64_t local_16a8;
    uint8_t local_f30[1904];
    uint8_t local_7b8[1912];

    __chkstk();
    v1 = (struct s_14444e0e0_32 *)a1->f0x0_64;
    sub_1406cbbe0(&local_16b0);
    v2 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    if (v2->f0xc0f8_64 == 0) {
        v3 = *(uint32_u *)(v2->f0x48_64 + 20);
        sub_145188880((void *)a1 + 8);
        v4 = (struct s_14444e0e0_35 *)sub_144f97130(32);
        if (v4 != NULL) {
            sub_1406cbe10(v4, (uint16_t)(*(uint32_u *)(a1->f0x0_64 + 16) + 1), a1->f0x20c30_32);
        }
        *(ptr_u *)(a1->f0x20ec8_64 + 0xc0f8) = v4;
        sub_145188870();
        if (v3 == 0) {
            sub_1453e9eb0(*(uint64_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 0xc0f8) + 8));
        }
    }
    sub_140653e30((void *)a1 + 0x20ba0);
    v5 = *(uint128_t *)a2;
    v6 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    v7 = rcpps(v5);
    v6->f0x30_f32 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v7, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v7), as_f32((uint32_t)v7));
    v6->f0x28_32 = a1->f0x20bf8_16;
    v6->f0x34_32 = 0;
    v6->f0x2c_32 = *(uint16_u *)(a1->f0x0_64 + 120);
    v6->f0x38_32 = 0;
    v6->f0x3c_32 = 0;
    v6->f0x40_32 = 0;
    v6->f0xc0d8_32 = 0;
    v6->f0x60_8 = 0;
    *(uint8_t *)(a1->f0x20ec8_64 + 97) = 0;
    *(uint32_u *)(a1->f0x20ec8_64 + 152) = 0;
    v8 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    if ((uint16_t)*(uint32_u *)(v8->f0x48_64 + 20) == 0) {
        v9 = (struct s_14444e0e0_36 *)v8->f0xc0d0_64;
        v10 = v8->f0x28_32;
        if (v9 == NULL) {
            v11 = 0;
        } else {
            v11 = v9->f0x4_32;
        }
        v12 = v11 + v10 + *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 0x141a8) + 120);
        if (v12 < 2) {
            v13 = 1;
        } else {
            v14 = *(uint32_u *)&g_149fd6aa8;
            v15 = v12 - 1;
            v13 = v15 >= v14 ? v14 : v15;
        }
        sub_144896330(&local_16a8, sub_1451f6e60, v13);
        *(ptr_u *)(a1->f0x20ec8_64 + 16) = &local_16a8;
        sub_144896330(local_f30, sub_1451f6e60, 5);
        v16 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        v17 = (int32_t)v13 > -2 ? v13 : 0xfffffffe;
        v16->f0x18_64 = (uint64_t)local_f30;
        *(uint32_u *)&local_f30[1900] = 1;
        v16->f0x78_32 = v17 + 3;
        v16->f0x7c_32 = 0;
        v18 = a1->f0x20ec8_64 + 0xc0e8;
        *(uint32_u *)v18 = *(uint32_u *)v18 + (v17 + 5);
        sub_144896330(local_7b8, sub_1444413c0, 1);
        sub_144da4020(&local_16a8, a1->f0x20ec8_64);
        sub_144da4020(local_f30, a1->f0x20ec8_64);
        if (*(uint8_t *)&g_14a95dea8 == 1 && a1->f0x20c36_8 == 1) {
            *(uint8_t *)(a1->f0x20eb8_64 + 0x20baa) = 0;
        }
        sub_14444ea20(a1->f0x0_64);
        sub_14444eb70(a1->f0x0_64);
        sub_1450b8240(a1->f0x0_64);
        v19 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        v20 = v19->f0x6c_32;
        if (v20 >= 1) {
            v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8);
            v22 = 0;
            v23 = v20;
            v24 = v20;
            do {
                v25 = (void *)v19->f0x70_64;
                v26 = v22;
                v27 = (void *)v21->f0x68_64;
                v28 = v25 + (v26 << 2);
                v29 = *(ptr_u *)(v27 + ((uint32_t)((uint64_t)*(uint16_u *)v28 * 5) << 4));
                if (v29 != NULL && v29->f0x28_8 != 1) {
                    v30 = *(ptr_u *)(v27 + ((uint32_t)((uint64_t)*(uint16_u *)(v28 + 2) * 5) << 4));
                    if (v30 != NULL && v30->f0x28_8 != 1) goto continue_b26;
                }
                v31 = v23 - 1;
                if (v31 != v22) {
                    *(uint32_u *)v28 = *(uint32_u *)(v25 + ((uint64_t)v31 << 2));
                    v26 = v19->f0x6c_32 - 1;
                }
                v19->f0x6c_32 = v26;
                v22 = v22 - 1;
                v24 = v24 - 1;
                v23 = v26;
            continue_b26:
                v32 = v22 + 1;
                v22 = v32;
            } while ((int32_t)v22 < v24);
            v19 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        }
        v33 = (struct s_14444e0e0_43 *)v19->f0x90_64;
        v34 = *(ptr_u *)(a1->f0x0_64 + 0x141a8);
        if (v33 == NULL) {
            sub_145188880((void *)a1 + 8);
            v35 = (struct s_14444e0e0_43 *)sub_144f97130(16);
            *(uint128_u *)v35 = 0;
            *(ptr_u *)(a1->f0x20ec8_64 + 144) = v35;
            v36 = (void *)sub_144d9c140(8, 32);
            v37 = v35->f0x4_32;
            if (v37 != 0) {
                memcpy(v36, v35->f0x8_64, (uint64_t)v37 << 4);
            }
            v38 = v35->f0x8_64;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            v35->f0x8_64 = (uint64_t)v36;
            v35->f0x0_32 = 2;
            sub_145188870();
            v33 = *(ptr_u *)(a1->f0x20ec8_64 + 144);
        }
        v39 = v34->f0x8_64;
        v40 = v33->f0x4_32;
        if (v40 != v33->f0x0_32) {
            v41 = v40;
            v42 = (void *)v33->f0x8_64;
        } else {
            v43 = (v40 > 1 ? v40 >> 1 : 1) + v40;
            v42 = (void *)sub_144d9c140(8, (uint64_t)v43 << 4);
            v44 = v33->f0x4_32;
            if (v44 != 0) {
                memcpy(v42, v33->f0x8_64, (uint64_t)v44 << 4);
            }
            v45 = v33->f0x8_64;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            v33->f0x8_64 = (uint64_t)v42;
            v33->f0x0_32 = v43;
            v41 = v33->f0x4_32;
        }
        v33->f0x4_32 = v41 + 1;
        v46 = v42 + ((uint64_t)(uint32_t)v41 << 4);
        *(uint64_u *)v46 = v39;
        *(uint64_u *)(v46 + 8) = v39;
        v47 = v34->f0x8_64;
        v48 = v34->f0x28_64;
        v49 = *(ptr_u *)(a1->f0x20ec8_64 + 144);
        v50 = v49->f0x4_32;
        if (v50 != v49->f0x0_32) {
            v51 = v50;
            v52 = (void *)v49->f0x8_64;
        } else {
            v53 = (v50 > 1 ? v50 >> 1 : 1) + v50;
            v52 = (void *)sub_144d9c140(8, (uint64_t)v53 << 4);
            v54 = v49->f0x4_32;
            if (v54 != 0) {
                memcpy(v52, v49->f0x8_64, (uint64_t)v54 << 4);
            }
            v55 = v49->f0x8_64;
            if (v55 != 0) {
                sub_144d9c130(v55);
            }
            v49->f0x8_64 = (uint64_t)v52;
            v49->f0x0_32 = v53;
            v51 = v49->f0x4_32;
        }
        v49->f0x4_32 = v51 + 1;
        v56 = v52 + ((uint64_t)(uint32_t)v51 << 4);
        *(uint64_u *)v56 = v47;
        *(uint64_u *)(v56 + 8) = v48;
        *(uint32_u *)(a1->f0x20ec8_64 + 156) = 2;
        v57 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        v58 = v57->f0x50_32;
        v57->f0x50_32 = v58 + 0x80000000;
        if (v58 != 0) {
            v57->f0x54_32 = v58;
            sub_144daa220(v57->f0x58_64, v58);
        }
        *(uint8_t *)(a1->f0x20ec8_64 + 96) = 1;
        v59 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        if (v59->f0xc0e8_32 != 0) {
            v60 = v59->f0xc0e8_32;
            v59->f0xc0e8_32 = v60 + 0x80000000;
            if (v60 != 0) {
                sub_1401784d0(v59->f0xc0f0_64);
            }
            v59->f0xc0e8_32 = 0;
        }
        v61 = *(ptr_u *)(a1->f0x20ec8_64 + 128);
        if (v61->f0x4_32 != v61->f0x8_32) {
            v62 = (void *)v61 + 4;
            v63 = (void *)v61 + 8;
            do {
                v64 = v61->f0x0_32;
                v65 = v64 - 1;
                for (;;) {
                    v66 = *(uint32_u *)v62;
                    v67 = v66 + 1;
                    v68 = *(uint32_u *)(v61->f0x10_64 + ((uint64_t)(v66 & v65) << 2));
                    if (v68 != v67) goto continue_14444e6e0;
                    v69 = *(uint32_u *)v62;
                    v70 = v66 == v69;
                    *(uint32_u *)v62 = v70 ? v67 : v69;
                    if (!v70) goto continue_14444e6e0;
                    v71 = (uint64_t)((uint32_t)(v70 ? (uint64_t)v66 : (uint64_t)v69) & v65) << 2;
                    v72 = *(uint32_u *)(v61->f0x18_64 + v71);
                    *(uint32_u *)(v61->f0x10_64 + v71) = v66 + v64;
                    v73 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
                    v74 = v73->f0x6c_32;
                    if (v74 == v73->f0x68_32) {
                        sub_1457fab00((void *)v73 + 104, (v74 < 2 ? 1 : v74 >> 1) + v74);
                        v75 = v73->f0x6c_32;
                    } else {
                        v75 = v74;
                    }
                    v76 = (void *)v73->f0x70_64;
                    v73->f0x6c_32 = v75 + 1;
                    *(uint32_u *)(v76 + ((uint64_t)(uint32_t)v75 << 2)) = v72;
                    v61 = *(ptr_u *)(a1->f0x20ec8_64 + 128);
                    v77 = v61->f0x4_32;
                    v78 = v61->f0x8_32;
                    v62 = (void *)v61 + 4;
                    v63 = (void *)v61 + 8;
                    break;
                continue_14444e6e0:
                    if (v67 > v68) {
                        v77 = *(uint32_u *)v62;
                        v78 = *(uint32_u *)v63;
                        break;
                    }
                }
            } while (v77 != v78);
        }
        v79 = *(ptr_u *)(a1->f0x0_64 + 0x141a8);
        sub_1420f2750(v79->f0x8_64);
        sub_1420f2750(v79->f0x28_64);
        if (*(uint8_t *)&g_14a95dea8 == 1 && a1->f0x20c36_8 == 1) {
            sub_140a357a0(a1->f0x20eb8_64);
        }
        sub_145030d30(&local_16a8);
        *(uint64_u *)(a1->f0x20ec8_64 + 16) = 0;
        sub_145030d30(local_f30);
        v80 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        v80->f0x18_64 = 0;
        sub_144da4020(local_7b8, v80);
        sub_145030d30(local_7b8);
        v81 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        if (v81->f0xc0c0_32 != 0) {
            v82 = v81->f0xc0c0_32;
            v81->f0xc0c0_32 = v82 + 0x80000000;
            if (v82 != 0) {
                sub_1401784d0(v81->f0xc0c8_64);
            }
            v81->f0xc0c0_32 = 0;
        }
        *(uint32_u *)(a1->f0x20ec8_64 + 80) = 0;
        sub_1406cc290(local_7b8);
    } else {
        sub_144896330(&local_16a8, sub_144441240, *(uint32_u *)&g_149fd6aa8);
        *(ptr_u *)(a1->f0x20ec8_64 + 16) = &local_16a8;
        sub_144896330(local_f30, sub_1444413c0, 1);
        sub_144da4020(&local_16a8, a1->f0x20ec8_64);
        sub_145030d30(&local_16a8);
        v83 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        v83->f0x10_64 = 0;
        sub_144da4020(local_f30, v83);
        sub_145030d30(local_f30);
        v84 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
        if (v84->f0xc0c0_32 != 0) {
            v85 = v84->f0xc0c0_32;
            v84->f0xc0c0_32 = v85 + 0x80000000;
            if (v85 != 0) {
                sub_1401784d0(v84->f0xc0c8_64);
            }
            v84->f0xc0c0_32 = 0;
        }
    }
    sub_1406cc290(local_f30);
    sub_1406cc290(&local_16a8);
    v86 = (void *)v1 + 0x14180;
    local_16a8 = (uint64_t)&g_14a95dee8;
    sub_1400fd6e0(&g_14a95dee8);
    v87 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    v88 = (struct s_14444e0e0_45 *)v87->f0xc0e0_64;
    v89 = (void *)v88->f0x8_64;
    v90 = v88->f0x4_32;
    if (v90 != 0) {
        v91 = 0;
        do {
            sub_1451e4b90(v86, ((uint32_t)((uint64_t)*(uint16_u *)(v89 + v91) * 9) << 4) + v1->f0x14188_64);
            v91 = v91 + 2;
        } while ((uint64_t)v90 << 1 != v91);
        v87 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    }
    v92 = (struct s_14444e0e0_46 *)v87->f0xa0_64;
    v93 = (void *)v92->f0x8_64;
    v94 = v92->f0x4_32;
    if (v94 != 0) {
        v95 = 0;
        do {
            sub_1453d2f30(v86, *(uint64_u *)(v93 + v95));
            v95 = v95 + 8;
        } while ((uint64_t)v94 << 3 != v95);
    }
    sub_14098cf70(&local_16a8);
    v96 = (struct s_14444e0e0_33 *)a1->f0x20ec8_64;
    v96->f0xc0f8_64 = 0;
    v96->f0x90_64 = 0;
    sub_1406cbbd0(local_16b0);
    *(uint32_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 8) + 4) = 0;
    *(uint32_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 160) + 4) = 0;
    *(uint32_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 0xc0e0) + 4) = 0;
    *(uint32_u *)(*(uint64_u *)(a1->f0x20ec8_64 + 168) + 4) = 0;
    *(uint16_u *)(a1->f0x20ec8_64 + 178) = 0;
    return;
}

void sub_14444ea20(struct s_14444ea20_0 *a1)
{
    struct s_14444ea20_33 *v1;
    uint32_t v2, v3, v7, v9, v11;
    bool v4, v8, v13, v17;
    struct s_14444ea20_34 *v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = (struct s_14444ea20_33 *)a1->f0x141a8_64;
    v2 = v1->f0x48_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = v1->f0x48_32;
            v4 = v2 == v3;
            v1->f0x48_32 = v4 ? v2 | 0x1000000 : v3;
            if (v2 == v3) {
                v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v5->f0x13a4_16 = v5->f0x13a4_16 + 1;
                v5->f0x1370_16 = v5->f0x1370_16 + 1;
                v5->f0x12e8_16 = v5->f0x12e8_16 + 1;
                sub_1453a4e90(a1->f0x141a8_64);
                sub_14444eca0(a1->f0x141a8_64);
                v5->f0x1370_16 = v5->f0x1370_16 - 1;
                v5->f0x12e8_16 = v5->f0x12e8_16 - 1;
                v5->f0x13a4_16 = v5->f0x13a4_16 - 1;
                return;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v6 = v2;
            v7 = v1->f0x48_32;
            v8 = v2 == v7;
            v1->f0x48_32 = v8 ? v2 + 0x10000 : v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)v1->f0x58_64 >> 7) & 0xffffff;
            v10 = v1->f0x58_64;
            v11 = v9;
            while (v11 != 0) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = v1->f0x58_64;
                } else {
                    v12 = v1->f0x58_64;
                    v13 = v10 == v12;
                    v1->f0x58_64 = v13 ? v10 + -4294967296 : v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b16;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = v1->f0x58_64;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180((void *)v1 + 88, 1, &local_40) != 0) goto L_b16;
                }
                v16 = v1->f0x58_64;
                v17 = v15 == v16;
                v1->f0x58_64 = v17 ? v15 + -4294967296 : v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b16:
            v2 = v6;
        }
    }
}

void sub_14444eb70(struct s_14444eb70_0 *a1)
{
    struct s_14444eb70_33 *v1;
    uint32_t v2, v3, v7, v9, v11;
    bool v4, v8, v13, v17;
    uint64_t v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = (struct s_14444eb70_33 *)a1->f0x141a8_64;
    v2 = v1->f0x48_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = v1->f0x48_32;
            v4 = v2 == v3;
            v1->f0x48_32 = v4 ? v2 | 0x1000000 : v3;
            if (v2 == v3) {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
                *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
                sub_1444324e0(a1->f0x141a8_64);
                sub_14444eca0(a1->f0x141a8_64);
                *(uint16_u *)v5 = *(uint16_u *)v5 - 1;
                return;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v6 = v2;
            v7 = v1->f0x48_32;
            v8 = v2 == v7;
            v1->f0x48_32 = v8 ? v2 + 0x10000 : v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)v1->f0x58_64 >> 7) & 0xffffff;
            v10 = v1->f0x58_64;
            v11 = v9;
            while (v11 != 0) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = v1->f0x58_64;
                } else {
                    v12 = v1->f0x58_64;
                    v13 = v10 == v12;
                    v1->f0x58_64 = v13 ? v10 + -4294967296 : v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b16;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = v1->f0x58_64;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180((void *)v1 + 88, 1, &local_40) != 0) goto L_b16;
                }
                v16 = v1->f0x58_64;
                v17 = v15 == v16;
                v1->f0x58_64 = v17 ? v15 + -4294967296 : v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b16:
            v2 = v6;
        }
    }
}
