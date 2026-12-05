#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448f7800.h"
#include "unsorted/140003340.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140075a70.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/140168500.h"
#include "unsorted/140193c00.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1407ffb40.h"
#include "unsorted/1407ffe80.h"
#include "unsorted/1408c7210.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/1418cdd00.h"
#include "unsorted/1444f5f50.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145162950.h"
#include "unsorted/145464ab0.h"
#include "unsorted/145647140.h"
#include "unsorted/145a14700.h"

void class_1466985d0::vf9(struct s_1448f7800_1 *a2)
{
    uint64_t v1, v5, v9, v11, v12, v14, v22, v23, v26, v49, v95, v105, v106, v108, v117, v127, v130, v133,
        v136;
    uint128_t v2, v47, v48, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v110, v111, v112, v114, v115, v116;
    struct s_1448f7800_32 *v3;
    void *v4, *v7, *v16, *v44, *v54, *v92, *v97, *v98, *v101, *v113, *v126, *v128, *v129, *v132, *v134,
        *v135;
    struct s_144f62a80_2 *v6;
    struct s_1448f7800_37 *v8, *v19, *v27, *v29, *v99, *v103, *v118;
    int32_t v10, v18, v104;
    struct s_1448f7800_39 *v13;
    uint32_t v15, v31, v32, v33, v46, v109, v121, v122;
    float v17, v25;
    struct s_1448f7800_40 *v20;
    struct s_1448f7800_42 *v21;
    struct s_1448f7800_38 *v24;
    struct s_1448f7800_43 *v28;
    uint8_t v30, v36, v37, v38, v39, v40, v41, v42, v100, v119, v131, v137;
    struct s_1448f7800_45 *v34;
    struct s_1448f7800_44 *v35;
    struct s_1448f7800_51 *v43, *v124;
    struct s_1448f7800_57 *v45;
    struct s_1448f7800_47 *v93;
    struct s_1448f7800_48 *v94;
    bool v96;
    struct s_1448f7800_52 *v102;
    struct s_1448f7800_53 *v107;
    struct s_1448f7800_54 *v120;
    struct s_1448f7800_55 *v123;
    struct s_1448f7800_56 *v125;
    uint64_t local_3ca0;
    uint8_t local_3c98[12];
    uint8_t local_3c88[12];
    uint8_t local_3c78[64];
    uint128_t local_3c38;
    uint128_t local_3c28;
    uint128_t local_3c18;
    uint8_t local_3c08[12];
    uint8_t local_3bf8[13];

    __chkstk();
    v1 = VCALL(a2, 1)(a2,   &v2);
    if ((uint32_t)v1 > 15) {
        return;
    }
    switch ((uint64_t)(uint32_t)v1) {
    case 0:
        v3 = (struct s_1448f7800_32 *)this->f0x20_64;
        if (v3->f0x35_8 != 1) {
            return;
        }
        if ((this->f0x9d_8 & 1) != 0) {
            return;
        }
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v5 = *(uint64_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32) + 121;
        if (*(uint8_t *)v5 == 255) {
            return;
        }
        v6 = (struct s_144f62a80_2 *)sub_14037bcb0(v4);
        v7 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3c08))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
        local_3ca0 = (uint64_t)&a2->f0x8_32;
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v8 = (struct s_1448f7800_37 *)a2->f0x38_64;
        if (v8 == NULL) {
            *(ptr_u *)local_3c08 = (void *)&g_146696f80;
            v9 = (uint64_t)local_3bf8;
            sub_144e2aa90(((void *)(v9)));
            return;
        }
        for (;;) {
            v10 = *(uint32_u *)local_3ca0;
            if (lshr32(v8->f0x8c_32, (uint32_t)(v10 != 0)) & 1) {
                v11 = 0xffff000000000000;
            } else {
                v11 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v10 << 1) + 240) << 48;
            }
            v12 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v10 << 3) + 40))), *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v10 << 1) + 40));
            v13 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = v13->f0x10_32;
                v14 = v15 + (v15 == 0);
            }
            sub_140193c00(((uint64_t)(local_3c78)), ((struct s_140193c00_1 *)(local_3c08)), ((uint64_t)(uint16_t)v12 << 32) | (v14 | v11));
            v16 = *(ptr_u *)local_3c78;
            if (((uint64_t)0x7ffe >> (VCALL(v16, 52)(v16, *(uint32_u *)&local_3c78[8])   & 0x3f)) & 1) {
                v17 = v3->f0x30_f32;
                a2->f0x10_32 = 0;
                v18 = a2->f0x14_32;
                if (v18 >= 1) {
                    v19 = (struct s_1448f7800_37 *)a2->f0x38_64;
                    v20 = (struct s_1448f7800_40 *)sub_145165400();
                    a2->f0x40_64 = v19->f0x70_16 * v20->f0x14_32 + v20->f0x8_64;
                    v21 = (struct s_1448f7800_42 *)a2->f0x30_64;
                    v22 = *(uint64_u *)(a2->f0x28_64 + 32);
                    v23 = 0;
                    do {
                        if (v22 == 0 || v22 != v21->f0x20_64) {
                            v24 = (struct s_1448f7800_38 *)a2->f0x40_64;
                            v25 = f32_min_x86(v24->f0x2c_f32, v17);
                        } else {
                            v25 = as_f32(v3->f0x2c_32);
                            v24 = (struct s_1448f7800_38 *)a2->f0x40_64;
                        }
                        v26 = v23 + 1;
                        v24->f0x2c_f32 = v25;
                        a2->f0x10_32 = v26;
                        if (v26 < (uint64_t)v18) {
                            v27 = (struct s_1448f7800_37 *)a2->f0x38_64;
                            v28 = (struct s_1448f7800_43 *)sub_145165400();
                            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v27)) + (v23 << 1) + 114) * v28->f0x14_32 + v28->f0x8_64;
                        }
                        v23 = v26;
                    } while (v23 < (uint64_t)v18);
                }
            }
            v29 = (struct s_1448f7800_37 *)a2->f0x38_64;
            if (v29 == NULL) {
                *(ptr_u *)local_3c08 = (void *)&g_146696f80;
                v9 = (uint64_t)local_3bf8;
                sub_144e2aa90(((void *)(v9)));
                return;
            }
            v8 = (struct s_1448f7800_37 *)v29->f0x20_64;
            a2->f0x38_64 = (uint64_t)v8;
            if (v8 == NULL) {
                *(ptr_u *)local_3c08 = (void *)&g_146696f80;
                v9 = (uint64_t)local_3bf8;
                sub_144e2aa90(((void *)(v9)));
                return;
            }
            a2->f0x10_32 = 0;
            v30 = v8->f0x8b_8;
            a2->f0x14_32 = v30;
            if (v30 == 0) {
                v31 = 1;
                for (;;) {
                    v32 = v8->f0x8b_8;
                    if (v31 < v32) break;
                    v8 = (struct s_1448f7800_37 *)v8->f0x20_64;
                    if (v8 == NULL || a2->f0x18_8 == 0) goto continue_b33;
                    while (v8->f0x8b_8 == 0 || v8->f0x4c_8 == 1) {
                        v8 = (struct s_1448f7800_37 *)v8->f0x20_64;
                        if (v8 == NULL) {
                            v33 = v30;
                            goto L_b103;
                        }
                    }
                continue_b33:
                    if (v8 == NULL) {
                        v33 = v30;
                        goto L_b103;
                    }
                    v31 = 0;
                }
                a2->f0x10_32 = v31;
                v34 = (struct s_1448f7800_45 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)v31 << 1) + 112) * v34->f0x14_32 + v34->f0x8_64;
                a2->f0x14_32 = v32;
                a2->f0x38_64 = (uint64_t)v8;
            } else {
                v35 = (struct s_1448f7800_44 *)sub_145165400();
                a2->f0x40_64 = v8->f0x70_16 * v35->f0x14_32 + v35->f0x8_64;
            }
        }
        break;
    case 1:
        v36 = this->f0x61_8;
        if (v36 != 255) {
            v37 = v36;
        } else {
            v37 = this->f0x60_32;
        }
        if (v37 == 1) {
            *(uint64_u *)local_3c08 = 0;
            *(uint32_u *)&local_3c08[8] = 0;
            *(uint64_u *)local_3bf8 = 0xffffffff00000000;
            *(uint32_u *)&local_3bf8[8] = 0;
            *(uint32_u *)local_3c78 = 3;
            *(uint8_t *)&local_3bf8[12] = 0;
            *(uint64_u *)&local_3c78[4] = 0x3f40000000000000;
            sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3c78)), ((struct s_140077fc0_33 *)(local_3c08)), 0);
            this->f0x9d_8 = this->f0x9d_8 | 1;
            this->f0x61_8 = 0;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
        break;
    case 2:
        v38 = this->f0x61_8;
        if (v38 != 255) {
            v39 = v38;
        } else {
            v39 = this->f0x60_32;
        }
        if (v39 == 0) {
            this->f0x61_8 = 1;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
        break;
    case 3:
        if ((this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0;
            a2->f0x18_64 = (uint64_t)this;
        }
        v40 = a2->f0x20_8;
        v41 = this->f0x61_8;
        if (v41 != 255) {
            v42 = v41;
        } else {
            v42 = this->f0x60_32;
        }
        if (v40 != 1) {
            if (v42 == 0) {
                this->f0x9c_32 = this->f0x9c_32 | 0x1020;
                this->f0x61_8 = 1;
                this->f0x62_8 = this->f0x62_8 & 0xfd;
            }
        } else if (v42 != 1) {
            this->f0x9c_32 = (this->f0x9c_32 & 0xffffff9f) | 0x40;
            this->f0x61_8 = 1;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
        break;
    case 4: case 5: case 6: case 8: case 9: case 10: case 12: case 13: case 14:
        break;
    case 7:
        v43 = (struct s_1448f7800_51 *)this->f0x88_64;
        if (v43 == NULL) {
            return;
        }
        v44 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146696f80 *)((struct class_146696f80 *)local_3c08))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v44)) + ((uint64_t)*(uint8_t *)(((char *)(v44)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v43);
        VCALL(local_3c08, 3)(local_3c08, local_3c98, 0);
        v45 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c98));
        v46 = *(uint32_u *)&local_3c98[8];
        if (v46 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v45->f0x8_64)))) {
            v47 = u128(0x3f80000000000000, 0x0);
            v48 = 0;
        } else {
            v49 = VCALL(v45, 30)(v45, v46);
            VCALL(v45, 34)(v45, (uint32_t)v49, local_3c78);
            v47 = *(uint128_t *)local_3c78;
            v48 = *(uint128_t *)&local_3c78[16];
        }
        v50 = v_fadd32x4(v47, v47);
        v51 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
        v52 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v53 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v54 = *(ptr_u *)local_3c08;
        v55 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        v56 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
        v57 = v_fmuladd32x4(v53, v50, v_fmul32x4(v55, v51));
        v58 = *(uint128_t *)&a2->f0x30_64;
        v59 = v_fmuladd32x4(v_fneg32x4(v51), v56, v_fmul32x4(v52, v50));
        v60 = *(uint128_t *)&a2->f0x10_32;
        v61 = (uint32_t)v57;
        v62 = v_fmuladd32x4(v_fneg32x4(v56), v53, v_fneg32x4(v_fmuladd32x4(v52, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v63 = *(uint128_t *)&a2->f0x20_8;
        v64 = (uint32_t)v62;
        v65 = (uint32_t)v59;
        v66 = (uint32_t)v48;
        v67 = v_fmuladd32x4(v60, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)&a2->f0x40_64);
        *(uint128_t *)local_3c78 = v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v60)));
        *(uint128_t *)&local_3c78[16] = v_fmuladd32x4(v58, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v60)));
        *(uint128_t *)&local_3c78[32] = v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v60)));
        *(uint128_t *)&local_3c78[48] = v_fmuladd32x4(v58, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v67));
        VTCALL(v54, 3)(local_3c08, local_3c98, 0, v60);
        sub_1408caa70(((struct class_146696f80 *)(*(uint64_u *)local_3c98)), *(uint32_u *)&local_3c98[8], ((struct s_140118050_0 *)(local_3c78)));
        v68 = *(uint128_t *)&a2->f0x10_32;
        v69 = *(uint128_t *)&a2->f0x20_8;
        v70 = *(uint128_t *)&a2->f0x30_64;
        v71 = v_shuffle32x4(v70, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 6), v_shuffle32x4(v71, v71, 1, 2, 4, 5));
        v73 = v_fadd32x4(v72, v_shuffle32x4(v71, v71, 0, 1, 6, 4));
        v74 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v71, v72), v73, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = (uint32_t)v_fcmp_olt32x4(0, v73);
        v76 = rsqrtps(v74);
        v77 = v_shuffle32x4(v_shuffle32x4(v69, v70, 4, 5, 2, 3), v68, 2, 0, 5, 4);
        v78 = v_shuffle32x4(v_shuffle32x4(v68, v69, 4, 5, 2, 3), v70, 0, 5, 2, 3);
        v79 = v_shuffle32x4(v78, v78, 1, 2, 4, 4);
        v80 = v_fadd32x4(v77, v79);
        v81 = v_fsub32x4(v77, v79);
        v82 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
        v83 = a2->f0x38_32;
        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        v85 = v_shuffle32x4(v80, v81, 4, 1, 2, 3);
        v86 = v_shuffle32x4(v80, v81, 0, 5, 2, 3);
        v87 = (uint32_t)v82;
        v88 = a2->f0x10_32;
        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        v90 = a2->f0x24_32;
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        local_3c18 = v_select32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), v_shuffle32x4(v81, v74, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v89, v84) & v_fcmp_olt32x4(v91, v84), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v80, v81, 1, 0, 6, 6), v74, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v89, v91), v_fmul32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v86, v86, 1, 2), v74, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v85, v85, 0, 2, 5, 4), v74, 4, 1, 2, 3)))));
        sub_1408c9240(((struct class_146696f80 *)(local_3c08)), ((struct s_14007c4d0_32 *)(&local_3c18)));
        *(ptr_u *)local_3c08 = (void *)&g_146696f80;
        v9 = (uint64_t)local_3bf8;
        sub_144e2aa90(((void *)(v9)));
        break;
    case 11:
        v92 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v93 = (struct s_1448f7800_47 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v92)) + ((uint64_t)*(uint8_t *)(((char *)(v92)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v94 = (struct s_1448f7800_48 *)v93->f0x90_64;
        v95 = *(uint64_u *)(a2->f0x28_64 + 32);
        v96 = v95 != *(uint64_u *)(a2->f0x30_64 + 32);
        if (v94 == NULL) {
            return;
        }
        v97 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v98 = (void *)(*(uint64_u *)(((char *)(v97)) + ((uint64_t)*(uint8_t *)(((char *)(v97)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
        if (*(uint8_t *)(*(uint64_u *)v98 + 121) == 255) {
            return;
        }
        if (this->f0x60_8 != 2) {
            return;
        }
        if (((v95 == 0) | v96) == 0 || v94->f0x376_8 != 0) {
            return;
        }
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3c08))->ctor(((struct class_146696f80 *)(v98)), ((struct s_140034e90_1 *)(this->f0x88_64)));
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v99 = (struct s_1448f7800_37 *)a2->f0x38_64;
        if (v99 == NULL) {
            *(ptr_u *)local_3c08 = (void *)&g_146696f80;
            v9 = (uint64_t)local_3bf8;
            sub_144e2aa90(((void *)(v9)));
            return;
        }
        v100 = (int32_t)a2->f0x14_32 > 0;
        for (;;) {
            for (;;) {
                a2->f0x10_32 = 0;
                if ((v100 & 1) != 0) {
                    v101 = ((char *)((void *)v99)) + 112;
                    for (;;) {
                        v102 = (struct s_1448f7800_52 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)v101 * v102->f0x14_32 + v102->f0x8_64;
                        v103 = (struct s_1448f7800_37 *)a2->f0x38_64;
                        v104 = a2->f0x8_32;
                        if (lshr32(v103->f0x8c_32, (uint32_t)(v104 != 0)) & 1) {
                            v105 = 0xffff000000000000;
                        } else {
                            v105 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v104 << 1) + 240) << 48;
                        }
                        v106 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v104 << 3) + 40))), *(uint16_u *)(((char *)((void *)v103)) + ((uint64_t)(uint32_t)v104 << 1) + 40));
                        v107 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                        if (v107 == NULL) {
                            v108 = 0;
                        } else {
                            v109 = v107->f0x10_32;
                            v108 = v109 + (v109 == 0);
                        }
                        sub_140cf2ee0(((uint64_t)(local_3c98)), ((struct s_140193c00_1 *)(local_3c08)), ((uint64_t)(uint16_t)v106 << 32) | (v108 | v105));
                        v110 = *(uint128_t *)(a2->f0x40_64 + 64);
                        if (a2->f0x8_32 != 0) {
                            v110 = v110 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v111 = v_shuffle32x4(v_fmul32x4(v110, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > 0.35f) {
                            v113 = *(ptr_u *)local_3c98;
                            if (((uint64_t)0x78001 >> (VCALL(v113, 52)(v113, *(uint32_u *)&local_3c98[8])   & 0x3f)) & 1) {
                                local_3c28 = v110;
                                ((struct class_146699e40 *)((struct class_146699e40 *)local_3c08))->vf22(local_3c88);
                                v114 = *(uint32_u *)local_3c88;
                                v115 = *(uint32_u *)&local_3c88[4];
                                v116 = *(uint32_u *)&local_3c88[8];
                                VCALL(local_3c08, 17)(local_3c08, local_3c78);
                                local_3c38 = v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)&local_3c78[32], v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)&local_3c78[16], v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)local_3c78)));
                                sub_145a14700(((struct s_145a14700_0 *)(((char *)((void *)v94)) + 848)), &local_3c38, &local_3c28, 1);
                                if (this->f0x60_8 == 0) break;
                                this->f0x61_8 = 0;
                                this->f0x62_8 = this->f0x62_8 & 0xfd;
                                break;
                            }
                        }
                        v117 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                        a2->f0x10_32 = v117;
                        if ((int32_t)v117 >= (int32_t)a2->f0x14_32) break;
                        v101 = (void *)(a2->f0x38_64 + (v117 << 1) + 112);
                    }
                }
                v118 = (struct s_1448f7800_37 *)a2->f0x38_64;
                if (v118 == NULL) {
                    *(ptr_u *)local_3c08 = (void *)&g_146696f80;
                    v9 = (uint64_t)local_3bf8;
                    sub_144e2aa90(((void *)(v9)));
                    return;
                }
                v99 = (struct s_1448f7800_37 *)v118->f0x20_64;
                a2->f0x38_64 = (uint64_t)v99;
                if (v99 == NULL) {
                    *(ptr_u *)local_3c08 = (void *)&g_146696f80;
                    v9 = (uint64_t)local_3bf8;
                    sub_144e2aa90(((void *)(v9)));
                    return;
                }
                a2->f0x10_32 = 0;
                v119 = v99->f0x8b_8;
                a2->f0x14_32 = v119;
                if (v119 == 0) break;
                v120 = (struct s_1448f7800_54 *)sub_145165400();
                a2->f0x40_64 = v99->f0x70_16 * v120->f0x14_32 + v120->f0x8_64;
                v100 = 1;
            }
            v121 = 1;
            for (;;) {
                v122 = v99->f0x8b_8;
                if (v121 < v122) break;
                v99 = (struct s_1448f7800_37 *)v99->f0x20_64;
                if (v99 == NULL || a2->f0x18_8 == 0) goto continue_b71;
                while (v99->f0x8b_8 == 0 || v99->f0x4c_8 == 1) {
                    v99 = (struct s_1448f7800_37 *)v99->f0x20_64;
                    if (v99 == NULL) {
                        v33 = v119;
                        goto L_b103;
                    }
                }
            continue_b71:
                if (v99 == NULL) {
                    v33 = v119;
                    goto L_b103;
                }
                v121 = 0;
            }
            a2->f0x10_32 = v121;
            local_3ca0 = v121;
            v123 = (struct s_1448f7800_55 *)sub_145165400();
            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v99)) + (local_3ca0 << 1) + 112) * v123->f0x14_32 + v123->f0x8_64;
            a2->f0x14_32 = v122;
            a2->f0x38_64 = (uint64_t)v99;
            v100 = 1;
        }
        break;
    case 15:
        v124 = (struct s_1448f7800_51 *)this->f0x88_64;
        if (v124 == NULL) {
            return;
        }
        v125 = (struct s_1448f7800_56 *)v124->f0x8_64;
        if (v125 == NULL) {
            return;
        }
        v126 = (void *)v125->f0x0_64;
        v127 = ((uint64_t)(sub_1401cfe60(v126, v125->f0x30_32, 0x103ca38a, 0)));
        if (v127 != 0) {
            v128 = (void *)v124->f0x0_64;
            v129 = ((char *)(v126)) + (uint64_t)((uint32_t)((v127 - (uint64_t)v126) >> 2) * 0xaaaaaaab) * 12;
            v130 = *(uint16_u *)(((char *)(v129)) + 10);
            v131 = *(uint8_t *)(((char *)(v129)) + 8);
            if (v131 == 3) {
                *(uint64_u *)(((char *)(v128)) + (v130 << 2)) = 0xffffffffffffffff;
            } else if (v131 != 4) {
                v2 = v_eq32x4(v2, v2);
                *(uint128_t *)(((char *)(v128)) + (v130 << 2)) = v2;
                v124 = (struct s_1448f7800_51 *)this->f0x88_64;
                v125 = (struct s_1448f7800_56 *)v124->f0x8_64;
                if (v125 == NULL) break;
            } else {
                *(uint32_u *)(((char *)(v128)) + (v130 << 2)) = 0xffffffff;
            }
        }
        v132 = (void *)v125->f0x0_64;
        v133 = ((uint64_t)(sub_1401cfe60(v132, v125->f0x30_32, 0x7e58c0a0, 0)));
        if (v133 == 0) {
            return;
        }
        v134 = (void *)v124->f0x0_64;
        v135 = ((char *)(v132)) + (uint64_t)((uint32_t)((v133 - (uint64_t)v132) >> 2) * 0xaaaaaaab) * 12;
        v136 = *(uint16_u *)(((char *)(v135)) + 10);
        v137 = *(uint8_t *)(((char *)(v135)) + 8);
        if (v137 == 3) {
            *(uint64_u *)(((char *)(v134)) + (v136 << 2)) = 0xffffffffffffffff;
        } else if (v137 != 4) {
            *(uint128_t *)(((char *)(v134)) + (v136 << 2)) = v_eq32x4(v2, v2);
        } else {
            *(uint32_u *)(((char *)(v134)) + (v136 << 2)) = 0xffffffff;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b103:
    a2->f0x10_32 = v33;
    a2->f0x38_64 = 0;
    *(ptr_u *)local_3c08 = (void *)&g_146696f80;
    v9 = (uint64_t)local_3bf8;
    sub_144e2aa90(((void *)(v9)));
    return;
}
