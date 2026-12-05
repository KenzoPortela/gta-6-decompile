#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141533510.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007d70.h"
#include "unsorted/140017050.h"
#include "unsorted/14002cc50.h"
#include "unsorted/140094900.h"
#include "unsorted/140127220.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140317110.h"
#include "unsorted/1404a6900.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/140835770.h"
#include "unsorted/140947d60.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140c2b090.h"
#include "unsorted/140d1f410.h"
#include "unsorted/140d1fc40.h"
#include "unsorted/1443d5910.h"
#include "unsorted/1443e1ef0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144fb8420.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145022f60.h"
#include "unsorted/145218c40.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14544b420.h"
#include "unsorted/14549ce10.h"

void class_1461d80a0::vf2()
{
    uint32_t v1;
    struct s_141533550_1 *v2;
    uint64_t v3;

    v1 = this->f0x6c_32;
    if (v1 != 0) {
        v2 = (struct s_141533550_1 *)this->f0x70_64;
        v3 = (uint64_t)v1 << 5;
        do {
            sub_141533550(this, v2);
            v2 = ((struct s_141533550_1 *)(((char *)((void *)v2)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    return;
}

void sub_141533550(struct class_1461d80a0 *a1, struct s_141533550_1 *a2)
{
    struct s_141533550_33 *v1;
    struct s_141533550_34 *v2;
    uint8_t v3, v5, v26, v63, v72, v81, v89, v142, v145;
    struct s_141533550_35 *v4, *v29, *v139, *v160;
    void *v6, *v11, *v27, *v50, *v51, *v52, *v53, *v55, *v64, *v73, *v82, *v90, *v169, *v170, *v172, *v173,
        *v175;
    uint64_t v7, v9, v13, v15, v16, v18, v22, v24, v36, v45, v46, v47, v48, v59, v61, v68, v70, v77, v79,
        v85, v87, v143, v144, v146, v147, v148, v149, v153, v163, v164, v165, v166, v178, v179, v180,
        v181;
    uint32_t v8, v10, v17, v25, v43, v44, v49, v62, v71, v80, v88, v161, v162, v167, v176, v177, v182;
    int32_t v12, v14;
    struct s_141533550_36 *v19;
    struct s_141533550_37 *v20;
    struct s_141533550_40 *v21;
    struct s_141533550_55 *v23;
    uint128_t v28, v30, v35, v37, v38, v39, v40, v41, v42, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v137, v138, v140, v152, v154, v155, v156, v157, v158, v159, v183;
    float v31, v32, v33, v34, v75, v91, v135, v136, v141, v150, v151;
    struct s_141533550_61 *v54;
    struct s_141533550_41 *v56;
    struct s_141533550_42 *v57;
    struct s_141533550_45 *v58;
    struct s_141533550_57 *v60;
    struct s_141533550_46 *v65;
    struct s_141533550_47 *v66, *v74, *v83;
    struct s_141533550_49 *v67;
    struct s_141533550_58 *v69;
    struct s_141533550_50 *v76;
    struct s_141533550_59 *v78;
    struct s_141533550_53 *v84;
    struct s_141533550_60 *v86;
    struct s_1404a7310_2 *v168;
    struct s_144da31b0_0 *v171;
    struct s_141533550_62 *v174;
    struct s_140947d60_1 *v184;
    struct s_1409519a0_0 *v185;
    uint8_t local_6c8[32];
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint8_t local_668[60];
    uint8_t local_620[144];
    uint8_t local_590[117];
    uint8_t local_518[100];
    uint8_t local_488[72];
    uint8_t local_440[818];
    uint8_t local_10e[23];

    v1 = ((struct s_141533550_33 *)(*(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 56)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141533550_34 *)v1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14_8;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_141533550_35 *)a2->f0x0_64;
    v5 = v4->f0x38_8;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v2->f0x18_64;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(((char *)(v6)) + v7 * 432 + 388);
        v9 = 0;
        for (;;) {
            if (v8 == *(uint32_u *)(((char *)((void *)v4)) + (v9 << 2) + 60)) {
                v10 = v7;
                break;
            }
            v9 = v9 + 1;
            if (v5 == v9) {
                v10 = 0xffffffff;
                break;
            }
        }
        if (v10 != -1) break;
        v7 = v7 + 1;
    } while (v7 < v3);
    if (v10 == -1) {
        return;
    }
    v11 = ((char *)(v6)) + (uint64_t)v10 * 432;
    v12 = *(uint32_u *)(((char *)(v11)) + 120);
    *(uint32_u *)&local_620[96] = v12;
    if (v12 != 0) {
        memcpy(local_620, ((char *)(v11)) + 24, (uint64_t)((int64_t)v12 * 12 - 12) / 12 * 12 + 12);
    }
    *(uint32_u *)&local_620[100] = *(uint32_u *)(((char *)(v11)) + 124);
    v13 = *(uint64_u *)(((char *)(v11)) + 128);
    *(uint64_u *)&local_620[109] = *(uint64_u *)(((char *)(v11)) + 133);
    *(uint64_u *)&local_620[104] = v13;
    *(uint128_u *)&local_620[120] = *(uint128_u *)(((char *)(v11)) + 144);
    *(uint64_u *)&local_620[136] = *(uint64_u *)(((char *)(v11)) + 160);
    v14 = *(uint32_u *)(((char *)(v11)) + 264);
    *(uint32_u *)&local_590[96] = v14;
    if (v14 != 0) {
        memcpy(local_590, ((char *)(v11)) + 168, (uint64_t)((int64_t)v14 * 12 - 12) / 12 * 12 + 12);
    }
    *(uint32_u *)&local_590[100] = *(uint32_u *)(((char *)(v11)) + 268);
    v15 = *(uint64_u *)(((char *)(v11)) + 277);
    *(uint64_u *)&local_590[104] = *(uint64_u *)(((char *)(v11)) + 272);
    *(uint64_u *)&local_590[109] = v15;
    memcpy(local_518, ((char *)(v11)) + 288, 142);
    v16 = sub_1401c0010(v1, *(uint16_u *)&local_518[98]);
    v17 = v1->f0x10_32;
    v18 = (v17 + (v17 == 0)) | ((uint64_t)(uint16_t)v16 << 32) | 0xffff000000000000;
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_6c8)), v18);
    v19 = ((struct s_141533550_36 *)(*(ptr_u *)local_6c8));
    if (v19 == NULL) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_6c8)));
        return;
    }
    v20 = (struct s_141533550_37 *)v19->f0x20_64;
    if (v20 != NULL) {
        if ((v20->f0x26e_8 & 2) == 0) {
            v21 = (struct s_141533550_40 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
        } else {
            v22 = sub_1401c0010(v19, *(uint16_u *)(*(uint64_u *)(v19->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_6c8[8] * 432 + 386));
            v23 = ((struct s_140003340_34 *)(*(ptr_u *)local_6c8));
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v25 = v23->f0x10_32;
                v24 = v25 + (v25 == 0);
            }
            v26 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v20)), ((uint64_t)(uint16_t)v22 << 32) | v24 | 0xffff000000000000);
            if (v26 == 255) {
                v21 = (struct s_141533550_40 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
            } else {
                v27 = *(ptr_u *)(((char *)((void *)v20)) + ((uint64_t)v26 << 3) + 1048);
                if (v27 == NULL) {
                    v21 = (struct s_141533550_40 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
                } else {
                    v21 = ((struct s_14002cc50_32 *)(((char *)(v27)) + 16));
                }
            }
        }
    } else {
        v21 = (struct s_141533550_40 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
    }
    if (v21->f0x8c_8 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_14521b400)(local_6c8,   &v28);
        v29 = (struct s_141533550_35 *)a2->f0x0_64;
        v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = f32_max_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v28));
        v32 = v29->f0x0_f32;
        v33 = f32_max_x86(v31, a2->f0x10_f32);
        v34 = (v33 - v32) / (v29->f0x4_f32 - v32);
        v35 = ~insert128(v30, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32);
        if (!(as_f32((uint32_t)v35) > 0.0f)) {
            sub_14549ce10(a2->f0x8_64, 0x7585d45d);
        } else {
            sub_1443e0bc0(((struct s_1443e0bc0_0 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), (uint16_t)v16, local_668);
            v36 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            v37 = *(uint128_t *)(v36 + 112);
            v38 = *(uint32_u *)&local_668[48];
            v39 = *(uint32_u *)&local_668[56];
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = *(uint32_u *)&local_668[52];
            v42 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(v36 + 96), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(v36 + 80), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(v36 + 64), v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v37))));
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 8))) == 0) {
                v43 = (uint32_t)sub_144e66270(*(uint32_u *)(a2->f0x0_64 + 8));
                if (v43 != 0xe38fcf16 && v43 != 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                    v44 = *(uint32_u *)&local_488[68];
                    if (v44 != 0) {
                        v45 = (uint64_t)v44 << 3;
                        v46 = (uint64_t)local_440;
                        v47 = v45;
                        do {
                            if (*(uint32_u *)v46 == 0x8ff7e5a7) {
                                *(float_u *)(v46 + 4) = v33;
                                v48 = (uint64_t)local_440;
                                goto L_b128;
                            }
                            v46 = v46 + 8;
                            v47 = v47 - 8;
                        } while (v47 != 0);
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x8ff7e5a7, v33, 1);
                    v49 = *(uint32_u *)&local_488[68];
                    if (v49 == 0) {
                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x2a8f9981, v35, 1);
                        goto L_b131;
                    }
                    v48 = (uint64_t)local_440;
                    v45 = (uint64_t)v49 << 3;
                L_b128:
                    while (*(uint32_u *)v48 != 0x2a8f9981) {
                        if (v45 == 8) {
                            sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x2a8f9981, v35, 1);
                            goto L_b131;
                        }
                        v48 = v48 + 8;
                        v45 = v45 - 8;
                    }
                    *(uint32_u *)(v48 + 4) = v35;
                L_b131:
                    *(uint8_t *)&local_10e[22] = 0;
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(a2->f0x0_64 + 8), ((struct s_140094bc0_1 *)(((char *)((void *)a2)) + 8)), local_488, 1);
                    sub_144de1380(local_10e);
                }
            }
            v50 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 8)));
            if (v50 != NULL) {
                v51 = *(ptr_u *)v50;
                VTCALL(v51, 3)(v50, 0x8ff7e5a7, v51);
                v52 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 8)));
                v53 = *(ptr_u *)v52;
                VTCALL(v53, 3)(v52, 0x2a8f9981, v53);
                v54 = (struct s_141533550_61 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 8)));
                v55 = (void *)(v54->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v54->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_6a8 = v42;
                sub_145020110(((struct s_14501fd90_1 *)(v55)), &local_6a8, 1);
            }
        }
    } else {
        v56 = ((struct s_141533550_41 *)(*(ptr_u *)local_6c8));
        v57 = (struct s_141533550_42 *)v56->f0x20_64;
        if (v57 != NULL) {
            if ((v57->f0x26e_8 & 2) == 0) {
                v58 = (struct s_141533550_45 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
            } else {
                v59 = sub_1401c0010(v56, *(uint16_u *)(*(uint64_u *)(v56->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_6c8[8] * 432 + 386));
                v60 = ((struct s_140003340_34 *)(*(ptr_u *)local_6c8));
                if (v60 == NULL) {
                    v61 = 0;
                } else {
                    v62 = v60->f0x10_32;
                    v61 = v62 + (v62 == 0);
                }
                v63 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v57)), ((uint64_t)(uint16_t)v59 << 32) | v61 | 0xffff000000000000);
                if (v63 == 255) {
                    v58 = (struct s_141533550_45 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
                } else {
                    v64 = *(ptr_u *)(((char *)((void *)v57)) + ((uint64_t)v63 << 3) + 1048);
                    if (v64 == NULL) {
                        v58 = (struct s_141533550_45 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
                    } else {
                        v58 = ((struct s_14002cc50_32 *)(((char *)(v64)) + 16));
                    }
                }
            }
        } else {
            v58 = (struct s_141533550_45 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
        }
        if (v58->f0x8c_8 != 0) {
            sub_1406a2840(((struct s_1406a2840_0 *)(local_6c8)));
            return;
        }
        v65 = ((struct s_141533550_46 *)(*(ptr_u *)local_6c8));
        v66 = (struct s_141533550_47 *)v65->f0x20_64;
        if (v66 != NULL) {
            if ((v66->f0x26e_8 & 2) == 0) {
                v67 = (struct s_141533550_49 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(v65->f0x30_64 + 24));
            } else {
                v68 = sub_1401c0010(v65, *(uint16_u *)(*(uint64_u *)(v65->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_6c8[8] * 432 + 386));
                v69 = ((struct s_140003340_34 *)(*(ptr_u *)local_6c8));
                if (v69 == NULL) {
                    v70 = 0;
                } else {
                    v71 = v69->f0x10_32;
                    v70 = v71 + (v71 == 0);
                }
                v72 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v66)), ((uint64_t)(uint16_t)v68 << 32) | v70 | 0xffff000000000000);
                if (v72 == 255) {
                    v65 = ((struct s_141533550_46 *)(*(ptr_u *)local_6c8));
                    v67 = (struct s_141533550_49 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(v65->f0x30_64 + 24));
                } else {
                    v65 = ((struct s_141533550_46 *)(*(ptr_u *)local_6c8));
                    v73 = *(ptr_u *)(((char *)((void *)v66)) + ((uint64_t)v72 << 3) + 1048);
                    if (v73 == NULL) {
                        v67 = (struct s_141533550_49 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(v65->f0x30_64 + 24));
                    } else {
                        v67 = ((struct s_140c2b090_50 *)(((char *)(v73)) + 16));
                    }
                }
            }
        } else {
            v67 = (struct s_141533550_49 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(v65->f0x30_64 + 24));
        }
        v74 = (struct s_141533550_47 *)v65->f0x20_64;
        v75 = -1.5707964f - (v67->f0x80_f32 + v67->f0x88_f32);
        if (v74 != NULL) {
            if ((v74->f0x26e_8 & 2) == 0) {
                v76 = (struct s_141533550_50 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(v65->f0x30_64 + 24));
            } else {
                v77 = sub_1401c0010(v65, *(uint16_u *)(*(uint64_u *)(v65->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_6c8[8] * 432 + 386));
                v78 = ((struct s_140003340_34 *)(*(ptr_u *)local_6c8));
                if (v78 == NULL) {
                    v79 = 0;
                } else {
                    v80 = v78->f0x10_32;
                    v79 = v80 + (v80 == 0);
                }
                v81 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v74)), ((uint64_t)(uint16_t)v77 << 32) | v79 | 0xffff000000000000);
                if (v81 == 255) {
                    v65 = ((struct s_141533550_46 *)(*(ptr_u *)local_6c8));
                    v76 = (struct s_141533550_50 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(v65->f0x30_64 + 24));
                } else {
                    v65 = ((struct s_141533550_46 *)(*(ptr_u *)local_6c8));
                    v82 = *(ptr_u *)(((char *)((void *)v74)) + ((uint64_t)v81 << 3) + 1048);
                    if (v82 == NULL) {
                        v76 = (struct s_141533550_50 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(v65->f0x30_64 + 24));
                    } else {
                        v76 = ((struct s_140c2b090_50 *)(((char *)(v82)) + 16));
                    }
                }
            }
        } else {
            v76 = (struct s_141533550_50 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(v65->f0x30_64 + 24));
        }
        v83 = (struct s_141533550_47 *)v65->f0x20_64;
        *(float_u *)&local_6c8[24] = v75 + v76->f0x80_f32 + v76->f0x88_f32;
        if (v83 != NULL) {
            if ((v83->f0x26e_8 & 2) == 0) {
                v84 = (struct s_141533550_53 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
            } else {
                v85 = sub_1401c0010(v65, *(uint16_u *)(*(uint64_u *)(v65->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_6c8[8] * 432 + 386));
                v86 = ((struct s_140003340_34 *)(*(ptr_u *)local_6c8));
                if (v86 == NULL) {
                    v87 = 0;
                } else {
                    v88 = v86->f0x10_32;
                    v87 = v88 + (v88 == 0);
                }
                v89 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v83)), ((uint64_t)(uint16_t)v85 << 32) | v87 | 0xffff000000000000);
                if (v89 == 255) {
                    v84 = (struct s_141533550_53 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
                } else {
                    v90 = *(ptr_u *)(((char *)((void *)v83)) + ((uint64_t)v89 << 3) + 1048);
                    if (v90 == NULL) {
                        v84 = (struct s_141533550_53 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
                    } else {
                        v84 = ((struct s_1402af490_58 *)(((char *)(v90)) + 16));
                    }
                }
            }
        } else {
            v84 = (struct s_141533550_53 *)((uint64_t)*(uint8_t *)&local_6c8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_6c8 + 48) + 24));
        }
        v91 = v75 + v84->f0x84_f32 + v84->f0x88_f32;
        sub_140d1fc40(((struct s_14036d750_0 *)(local_6c8)), local_488);
        sub_140d1f410(((struct s_14036d750_0 *)(local_6c8)), local_668);
        v92 = *(uint128_t *)local_488;
        v93 = *(uint128_t *)local_668;
        v94 = *(uint128_t *)&local_668[16];
        v95 = *(uint128_t *)&local_668[32];
        v96 = *(uint128_t *)&local_488[16];
        v97 = *(uint128_t *)&local_488[32];
        v98 = v_shuffle32x4(v_fmul32x4(v95, v92), 0, 0, 1, 2, 7);
        v99 = v_shuffle32x4(v_fmul32x4(v94, v92), 0, 0, 1, 2, 7);
        v100 = v_shuffle32x4(v_fmul32x4(v93, v92), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = v_shuffle32x4(v_fmul32x4(v93, v96), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_shuffle32x4(v_fmul32x4(v95, v96), 0, 0, 1, 2, 7);
        v105 = v_shuffle32x4(v_fmul32x4(v94, v96), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v104, 0, 0, 2, 4, 6), v_shuffle32x4(v104, 0, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v109 = v_shuffle32x4(v_fmul32x4(v93, v97), 0, 0, 1, 2, 7);
        v110 = v_shuffle32x4(v_fmul32x4(v94, v97), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v98, 0, 2, 4, 6), v_shuffle32x4(v110, v98, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v114 = v_shuffle32x4(v_fmul32x4(v95, v97), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v109, v114, 0, 2, 4, 6), v_shuffle32x4(v109, v114, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v100, v105, 0, 2, 4, 6), v_shuffle32x4(v100, v105, 1, 3, 5, 7));
        v118 = v_fadd32x4(v_shuffle32x4(v111, v103, 0, 2, 4, 6), v_shuffle32x4(v111, v103, 1, 3, 5, 7));
        v119 = v_fadd32x4(v_shuffle32x4(v117, v116, 0, 2, 4, 6), v_shuffle32x4(v117, v116, 1, 3, 5, 7));
        v120 = v_fadd32x4(v_shuffle32x4(v116, v117, 0, 2, 4, 6), v_shuffle32x4(v116, v117, 1, 3, 5, 7));
        v121 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v122 = v_shuffle32x4(v119, v119, 0, 1, 7, 4);
        v123 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v116, v107, 0, 2, 4, 6), v_shuffle32x4(v116, v107, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v112, 0, 0, 2, 4, 6), v_shuffle32x4(v112, 0, 1, 3, 5, 7)), 2, 0, 5, 4);
        v124 = v_fadd32x4(v_shuffle32x4(v119, v119, 1, 3, 4, 5), v_shuffle32x4(v120, v120, 1, 2, 7, 5));
        v125 = v_fadd32x4(v123, v118);
        v126 = v_fsub32x4(v123, v118);
        v127 = v_fadd32x4(v124, v122);
        v128 = v_shuffle32x4(v125, v126, 4, 1, 2, 3);
        v129 = v_shuffle32x4(v125, v126, 0, 5, 2, 3);
        v130 = (uint32_t)v_fcmp_olt32x4(0, v127);
        v131 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v122, v124), v127, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v132 = rsqrtps(v131);
        v133 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v134 = (uint32_t)v133;
        local_688 = v_select32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v133, v133, 3, 3, 7, 7), v_shuffle32x4(v126, v131, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v108, v121) & v_fcmp_olt32x4(v113, v121), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v125, v126, 1, 0, 6, 6), v131, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v108, v113), v_fmul32x4(v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v129, v129, 1, 2), v131, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v128, v128, 0, 2, 5, 4), v131, 4, 1, 2, 3)))));
        v135 = as_f32((uint32_t)sub_1402d2730(((struct s_140006c10_32 *)(&local_688)))) + v75;
        v136 = *(float_u *)&local_6c8[24];
        ((__regs_t (*)(FD_ANYARGS))sub_144fb8420)(v135, v136, insert128(0xbfc90fdb, as_u32(v91), 0, 32),   &v137);
        ((__regs_t (*)(FD_ANYARGS))sub_14521b400)(local_6c8,   &v138);
        v139 = (struct s_141533550_35 *)a2->f0x0_64;
        v140 = v138 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = f32_max_x86(as_f32((uint32_t)v140), as_f32((uint32_t)v138));
        if (f32_fma(v139->f0x14_f32, 0.017453292f, v136) >= as_f32((uint32_t)v137)) {
            v141 = v139->f0x0_f32;
            if (!(as_f32(as_u32(v141) ^ 0x80000000) > as_f32((uint32_t)v138))) {
                v142 = 1;
                v143 = 0xffffffff;
                v144 = 0xffffffff00000000;
                v145 = 0;
            } else {
                v146 = 24;
                v147 = 32;
                v143 = *(uint64_u *)(((char *)((void *)v139)) + v146);
                v142 = 0;
                v144 = v143 & 0xffffffff00000000;
                v145 = *(uint8_t *)(((char *)((void *)v139)) + v147) == 1;
            }
        } else {
            v141 = v139->f0x0_f32;
            v142 = 1;
            if (!(as_f32((uint32_t)v137) >= f32_fma(v139->f0x24_f32, -0.017453292f, v91)) || !(as_f32((uint32_t)v138) > v141)) {
                v143 = 0xffffffff;
                v144 = 0xffffffff00000000;
                v145 = 0;
            } else {
                v148 = 40;
                v149 = 48;
                v143 = *(uint64_u *)(((char *)((void *)v139)) + v148);
                v142 = 0;
                v144 = v143 & 0xffffffff00000000;
                v145 = *(uint8_t *)(((char *)((void *)v139)) + v149) == 1;
            }
        }
        v150 = f32_max_x86(v31, a2->f0x10_f32);
        v151 = (v150 - v141) / (v139->f0x4_f32 - v141);
        v152 = ~insert128(v140, (uint32_t)-(int32_t)(v151 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v151)), 0, 32);
        if (as_f32((uint32_t)v152) > 0.0f) {
            sub_1443e0bc0(((struct s_1443e0bc0_0 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), (uint16_t)v16, local_668);
            v153 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            v154 = *(uint128_t *)(v153 + 112);
            v155 = *(uint32_u *)&local_668[48];
            v156 = *(uint32_u *)&local_668[56];
            *(ptr_u *)&local_6c8[24] = ((char *)((void *)a2)) + 8;
            v157 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v154, v154, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v158 = *(uint32_u *)&local_668[52];
            v159 = v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), *(uint128_u *)(v153 + 96), v_fmuladd32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), *(uint128_u *)(v153 + 80), v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), *(uint128_u *)(v153 + 64), v_fmuladd32x4(v_shuffle64x2(v157, v157, 1, 3), 0x4200000042000000, v154))));
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 8))) == 0) {
                v160 = (struct s_141533550_35 *)a2->f0x0_64;
                if (*(uint32_u *)&g_14abbef40 - a2->f0x14_32 > v160->f0x10_16) {
                    v161 = (uint32_t)sub_144e66270(v160->f0x8_32);
                    if (v161 != 0xe38fcf16 && v161 != 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                        v162 = *(uint32_u *)&local_488[68];
                        if (v162 != 0) {
                            v163 = (uint64_t)v162 << 3;
                            v164 = (uint64_t)local_440;
                            v165 = v163;
                            do {
                                if (*(uint32_u *)v164 == 0x8ff7e5a7) {
                                    *(float_u *)(v164 + 4) = v150;
                                    v166 = (uint64_t)local_440;
                                    goto L_b116;
                                }
                                v164 = v164 + 8;
                                v165 = v165 - 8;
                            } while (v165 != 0);
                        }
                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x8ff7e5a7, v150, 1);
                        v167 = *(uint32_u *)&local_488[68];
                        if (v167 == 0) {
                            sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x2a8f9981, v152, 1);
                            goto L_b119;
                        }
                        v166 = (uint64_t)local_440;
                        v163 = (uint64_t)v167 << 3;
                    L_b116:
                        while (*(uint32_u *)v166 != 0x2a8f9981) {
                            if (v163 == 8) {
                                sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x2a8f9981, v152, 1);
                                goto L_b119;
                            }
                            v166 = v166 + 8;
                            v163 = v163 - 8;
                        }
                        *(uint32_u *)(v166 + 4) = v152;
                    L_b119:
                        v168 = ((struct s_140094bc0_1 *)(*(ptr_u *)&local_6c8[24]));
                        *(uint8_t *)&local_10e[22] = 0;
                        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(a2->f0x0_64 + 8), v168, local_488, 1);
                        a2->f0x14_32 = *(uint32_u *)&g_14abbef40;
                        sub_144de1380(local_10e);
                    }
                }
            }
            v169 = (void *)sub_144da31b0(((struct s_140837590_37 *)(*(uint64_u *)&local_6c8[24])));
            if (v169 != NULL) {
                v170 = *(ptr_u *)v169;
                VTCALL(v170, 3)(v169, 0x8ff7e5a7, v170);
                v171 = ((struct s_140837590_37 *)(*(ptr_u *)&local_6c8[24]));
                v172 = (void *)sub_144da31b0(v171);
                v173 = *(ptr_u *)v172;
                VTCALL(v173, 3)(v172, 0x2a8f9981, v173);
                v174 = (struct s_141533550_62 *)sub_144da31b0(v171);
                v175 = (void *)(v174->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v174->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_698 = v159;
                sub_145020110(((struct s_14501fd90_1 *)(v175)), &local_698, 1);
            }
            if (v142 == 0 && a2->f0x18_8 == 1) {
                v176 = (uint32_t)sub_144e66270((uint32_t)v143);
                if (v176 != 0xe38fcf16 && v176 != 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                    *(uint128_t *)local_488 = v159;
                    v177 = *(uint32_u *)&local_488[68];
                    if (v177 != 0) {
                        v178 = (uint64_t)v177 << 3;
                        v179 = (uint64_t)local_440;
                        v180 = v178;
                        do {
                            if (*(uint32_u *)v179 == 0x8ff7e5a7) {
                                *(float_u *)(v179 + 4) = v150;
                                v181 = (uint64_t)local_440;
                                goto L_b97;
                            }
                            v179 = v179 + 8;
                            v180 = v180 - 8;
                        } while (v180 != 0);
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x8ff7e5a7, v150, 1);
                    v182 = *(uint32_u *)&local_488[68];
                    if (v182 == 0) {
                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x2a8f9981, v152, 1);
                        goto L_b100;
                    }
                    v181 = (uint64_t)local_440;
                    v178 = (uint64_t)v182 << 3;
                L_b97:
                    while (*(uint32_u *)v181 != 0x2a8f9981) {
                        if (v178 == 8) {
                            sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x2a8f9981, v152, 1);
                            goto L_b100;
                        }
                        v181 = v181 + 8;
                        v178 = v178 - 8;
                    }
                    *(uint32_u *)(v181 + 4) = v152;
                L_b100:
                    *(uint8_t *)&local_10e[22] = 0;
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v144 | (uint32_t)v143, 0, local_488, 1);
                    sub_144de1380(local_10e);
                }
                if (v145 != 0) {
                    v183 = insert128(v152, as_u32(as_f32((uint32_t)v152) * *(float_u *)(a2->f0x0_64 + 52)), 0, 32);
                    local_678 = v159;
                    v184 = (struct s_140947d60_1 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                    sub_1443e1ef0(v184, v18, &local_678, v183);
                }
            }
        } else {
            *(uint64_u *)local_488 = a2->f0x8_64;
            v185 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_488)));
            if (v185 != NULL) {
                sub_1409519a0(v185, 1, 0x7585d45d);
            }
        }
        a2->f0x18_8 = v142;
    }
    a2->f0x10_f32 = v31;
    sub_1406a2840(((struct s_1406a2840_0 *)(local_6c8)));
    if (!(v31 > 0.001f)) {
        return;
    }
    a1->f0x78_32 = *(uint32_u *)&g_14abbef40;
    return;
}
