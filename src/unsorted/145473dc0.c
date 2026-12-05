#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145473dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140084350.h"
#include "unsorted/140096250.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1403495d0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140421850.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/1406d7320.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140b15d70.h"
#include "unsorted/140b1c870.h"
#include "unsorted/140b1e0d0.h"
#include "unsorted/140c23180.h"
#include "unsorted/140c91500.h"
#include "unsorted/140c929a0.h"
#include "unsorted/140d60e40.h"
#include "unsorted/1418ee790.h"
#include "unsorted/141d6c080.h"
#include "unsorted/1427202f0.h"
#include "unsorted/142d5d440.h"
#include "unsorted/143507f80.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144edc640.h"
#include "unsorted/144edc6b0.h"
#include "unsorted/144edc6e0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edf1c0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f47310.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fcdf30.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fe8890.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451d0260.h"
#include "unsorted/145226dc0.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452da5b0.h"
#include "unsorted/145311f50.h"
#include "unsorted/145451d80.h"
#include "unsorted/145451dc0.h"

uint64_t sub_145473dc0(uint32_t a1, struct s_145473dc0_1 *a2)
{
    struct s_145473dc0_35 *rax;
    uint32_t v1, v2, v14, v15, v18, v21, v22, v31, v37, v39, v45, v52, v55, v59, v60, v78, v101, v104,
        v109, v110, v112, v113, v117, v118, v123, v129, v156, v159, v160, v163, v164;
    struct s_145473dc0_33 *v3;
    uint128_t v4, v23, v27, v33, v40, v62, v63, v70, v71, v72, v75, v80, v85, v86, v87, v88, v95, v102,
        v105, v128, v132, v136, v138, v141, v142, v143, v146, v153;
    struct s_145473dc0_43 *v5, *v7, *v19, *v76;
    int32_t v6;
    float v8, v9, v10, v24, v25, v26, v28, v29, v30, v32, v34, v35, v47, v54, v64, v65, v66, v68, v73,
        v74, v92, v93, v94, v96, v97, v126, v130, v133, v134, v135, v139, v140, v144, v145, v147, v151,
        v154;
    struct s_145473dc0_35 *v11, *v12, *v16, *v17, *v56, *v100, *v103;
    uint64_t v13, v61, v77, v83, v84, v90, v91, v99, v115, v120, v122, v125, v131, v137, v148, v149, v152,
        v157;
    struct s_145473dc0_45 *v20;
    bool v36;
    struct s_145473dc0_38 *v38;
    struct s_145473dc0_32 *v41, *v48, *v106, *v124, *v155;
    struct s_145473dc0_75 *v42;
    uint8_t v43, v50, v67, v81, v158;
    struct s_145473dc0_93 *v44;
    int64_t v46, v53, v119, v161, v165;
    struct s_145473dc0_74 *v49;
    struct s_145473dc0_91 *v51;
    struct s_145473dc0_39 *v57;
    struct s_145473dc0_92 *v58;
    struct s_145473dc0_40 *v69, *v127, *v150;
    struct s_140c929a0_0 *v79;
    struct s_145473dc0_64 *v82;
    struct s_145473dc0_49 *v89;
    struct s_145473dc0_88 *v98;
    struct s_145473dc0_34 *v107;
    struct s_144edb730_0 *v108;
    struct s_145473dc0_70 *v111;
    void *v114;
    struct s_145473dc0_62 *v116;
    struct s_145473dc0_83 *v121;
    struct s_145473dc0_86 *v162;
    uint8_t local_98[16];

    v1 = a1 - 1;
    if (v1 > 51) {
        return (uint64_t)rax;
    }
    switch ((uint64_t)v1) {
    case 0:
        a2->f0xc_32 = 0x3f800000;
        a2->f0x112_8 = 1;
        a2->f0xdd_8 = 1;
        rax = (struct s_145473dc0_35 *)&g_146758501;
        break;
    case 1:
        v2 = *(uint32_u *)(a2->f0x148_64 + 156);
        v3 = (struct s_145473dc0_33 *)sub_144edb7b0(v2);
        if (v3 == NULL) {
            v3 = (struct s_145473dc0_33 *)sub_144fa1860(v2);
            if (v3 == NULL) {
                v4 = 0x3f800000;
            } else {
                v3 = (struct s_145473dc0_33 *)((void * (*)(FD_ANYARGS))sub_140b162f0)(v3, 66,   &v4);
            }
        } else {
            v4 = v3->f0x1730_32;
        }
        a2->f0x10_32 = v4;
        a2->f0x113_8 = 1;
        a2->f0xde_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        break;
    case 2:
        v5 = (struct s_145473dc0_43 *)a2->f0x168_64;
        a2->f0x14_32 = v5->f0x30_32;
        a2->f0x114_8 = 1;
        a2->f0xdf_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
        break;
    case 3:
        a2->f0x18_32 = 0x3f800000;
        a2->f0x115_8 = 0;
        a2->f0xe0_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(rax->f0x9c_32);
        if (rax != NULL) {
            rax = *(ptr_u *)((void *)rax + 4216);
            if (rax != NULL) {
                v6 = *(uint32_u *)((void *)rax + 404);
                if (v6 <= *(int32_u *)&g_14a950550) {
                    rax = (struct s_145473dc0_35 *)(uint64_t)(uint32_t)v6;
                } else {
                    a2->f0x18_f32 = (float)v6;
                    a2->f0x115_8 = 1;
                    a2->f0xe0_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 4:
        rax = (struct s_145473dc0_35 *)a2->f0x158_64;
        v7 = (struct s_145473dc0_43 *)a2->f0x168_64;
        a2->f0x1c_32 = 0x3f800000;
        a2->f0x116_8 = 0;
        a2->f0xe1_8 = 1;
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        rax = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)((void *)rax + 40) + 40) + 16);
        if (*(uint32_u *)&rax->f0x30_8 != 2) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax != NULL && rax->f0x30_8 == 3) {
            rax = (struct s_145473dc0_35 *)sub_144e52860(rax->f0x9c_32);
            if ((uint8_t)(uint64_t)rax != 0) {
                v8 = v7->f0xcc_f32;
                v9 = v7->f0xd0_f32;
                v10 = a2->f0x160_f32;
                a2->f0x1c_f32 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v8), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, v10)))) - v8) / (v9 - v8);
                a2->f0x116_8 = 1;
                a2->f0xe1_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 5:
        a2->f0x20_32 = a2->f0x160_32;
        a2->f0x117_8 = 1;
        a2->f0xe2_8 = 1;
        rax = (struct s_145473dc0_35 *)&g_146758501;
        break;
    case 6:
        v11 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v11 == NULL || v11->f0x30_8 != 3) {
            v11 = NULL;
        }
        rax = (struct s_145473dc0_35 *)sub_140b1d400(a2->f0x148_64, v11);
        if ((uint8_t)(uint64_t)rax == 0) {
            a2->f0x24_32 = 0x3f800000;
            a2->f0x118_8 = 0;
            a2->f0xe3_8 = 1;
        } else {
            a2->f0x24_32 = a2->f0x160_32;
            a2->f0x118_8 = 1;
            a2->f0xe3_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 7:
        a2->f0x28_32 = 0x3f800000;
        a2->f0x119_8 = 0;
        a2->f0xe4_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax != NULL && rax->f0x30_8 == 3) {
            rax = (struct s_145473dc0_35 *)sub_144fa1860(rax->f0x9c_32);
            if (rax != NULL) {
                a2->f0x28_32 = *(uint32_u *)((void *)rax + 5488);
                a2->f0x119_8 = 1;
                a2->f0xe4_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 8:
        a2->f0x2c_32 = 0x3f800000;
        a2->f0x11a_8 = 0;
        a2->f0xe5_8 = 1;
        v12 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v12 == NULL || v12->f0x30_8 != 3) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(v12->f0x9c_32);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        rax = *(ptr_u *)((void *)rax + 4216);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        if (!(*(float_u *)((void *)rax + 360) > 0.0f)) {
            return (uint64_t)rax;
        }
        v13 = sub_140083280(a2->f0x148_64, v12);
        if ((uint8_t)v13 == 0) {
            a2->f0x2c_32 = 0;
        } else {
            a2->f0x2c_32 = 0x3f800000;
        }
        a2->f0x11a_8 = 1;
        a2->f0xe5_8 = 1;
        rax = (struct s_145473dc0_35 *)((v13 & 0xffffffffffffff00) | 1);
        break;
    case 9:
        a2->f0x30_32 = 0x3f800000;
        a2->f0x11b_8 = 0;
        a2->f0xe6_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v14 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e52850(v14);
        if ((uint8_t)(uint64_t)rax == 0) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144dd7540(v14);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v15 = *(uint32_u *)((void *)rax + 16);
        if ((v15 & 0x820) == 0 || ((!((v15 >> 11) & 1) || *(uint64_u *)((void *)rax + 2280) == 0) && (((uint8_t)v15 & 0x20) == 0 || *(uint64_u *)((void *)rax + 2200) == 0))) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(v14);
        if (rax != NULL) {
            rax = *(ptr_u *)((void *)rax + 4272);
            if (rax != NULL && (*(uint8_t *)((void *)rax + 5626) & 1) != 0) {
                a2->f0x11b_8 = 1;
                a2->f0xe6_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 10:
        a2->f0x34_32 = 0x3f800000;
        a2->f0x11c_8 = 0;
        a2->f0xe7_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144fa1860(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            rax = (struct s_145473dc0_35 *)sub_144edb730(rax, 159);
            if ((uint8_t)(uint64_t)rax != 0) break;
        }
        v16 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v16 != NULL && v16->f0x30_8 == 3) {
            rax = (struct s_145473dc0_35 *)sub_144e52850(v16->f0x9c_32);
            if ((uint8_t)(uint64_t)rax != 0) {
                *(uint32_u *)local_98 = 0x3f800000;
                rax = (struct s_145473dc0_35 *)sub_140b1e0d0(v16, a2, local_98);
                if ((uint8_t)(uint64_t)rax != 0) {
                    a2->f0x34_32 = *(uint32_u *)local_98;
                    a2->f0x11c_8 = 1;
                    a2->f0xe7_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 11:
        a2->f0x38_32 = 0x3f800000;
        a2->f0x11d_8 = 0;
        a2->f0xe8_8 = 1;
        v17 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v17 == NULL || v17->f0x30_8 != 3) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        v18 = v17->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e238f0(v18);
        if ((uint8_t)(uint64_t)rax == 0) {
            return (uint64_t)rax;
        }
        v19 = (struct s_145473dc0_43 *)a2->f0x168_64;
        rax = (struct s_145473dc0_35 *)sub_144da6540(v18);
        if (rax == NULL) {
            v20 = NULL;
        } else {
            v20 = *(ptr_u *)((void *)rax + 4216);
        }
        v21 = *(uint32_u *)&g_14abbef40;
        v22 = v20->f0x178_32;
        if (v22 != 0) {
            v23 = ((float (*)(FD_ANYARGS))sub_1452da5b0)(v21, v22,   &rax);
            v24 = as_f32((uint32_t)v23);
        } else {
            v24 = 100000000.0f;
        }
        v25 = v24 - v19->f0xa0_f32;
        if (!(v25 > 0.0f)) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144f3aef0(v18);
        if (rax == NULL) {
            v26 = 100000000.0f;
        } else {
            rax = (struct s_145473dc0_35 *)sub_1450e52e0((void *)rax + 16, 45);
            if ((uint32_t)(uint64_t)rax != 0) {
                v27 = ((float (*)(FD_ANYARGS))sub_1452da5b0)(v21, (uint32_t)(uint64_t)rax,   &rax);
                v26 = as_f32((uint32_t)v27);
            } else {
                v26 = 100000000.0f;
            }
        }
        v28 = v19->f0xa4_f32;
        v29 = v26 - v28;
        if (!(v29 > 0.0f)) {
            return (uint64_t)rax;
        }
        v30 = v20->f0x170_f32 - v28;
        if (!(v30 > 0.0f)) {
            return (uint64_t)rax;
        }
        v31 = v17->f0x9c_32;
        rax = *(ptr_u *)(sub_144da6540(v31) + 4200);
        v32 = *(float_u *)((void *)rax + 320) - v19->f0xa8_f32;
        if (!(v32 > 0.0f)) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_1404c2d80(v31, 20);
        if ((uint32_t)(uint64_t)rax != 0) {
            v33 = ((float (*)(FD_ANYARGS))sub_1452da5b0)(v21, (uint32_t)(uint64_t)rax,   &rax);
        } else {
            v33 = 0x4cbebc20;
        }
        v34 = as_f32((uint32_t)v33) - v19->f0xac_f32;
        v35 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(100000000.0f, v25), v29), v30), v32);
        v36 = !(v34 > 0.0f);
        if (v36 || !(v34 > v35)) {
            if (v36) break;
            a2->f0x38_f32 = f32_min_x86(v35, v34);
        } else {
            a2->f0x38_f32 = v35;
        }
        a2->f0x11d_8 = 1;
        a2->f0xe8_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        break;
    case 12:
        a2->f0x3c_32 = 0x3f800000;
        a2->f0x11e_8 = 0;
        a2->f0xe9_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v37 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e238f0(v37);
        if ((uint8_t)(uint64_t)rax == 0) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144f47310(v37, 0);
        if ((uint8_t)(uint64_t)rax != 0) {
            return (uint64_t)rax;
        }
        v38 = *(ptr_u *)(sub_144da6540(v37) + 4216);
        v39 = v38->f0x178_32;
        if (v39 != 0) {
            v40 = ((float (*)(FD_ANYARGS))sub_1452da5b0)(*(uint32_u *)&g_14abbef40, v39,   &v38);
        } else {
            v40 = 0x4cbebc20;
        }
        a2->f0x3c_32 = v40;
        a2->f0x11e_8 = 1;
        a2->f0xe9_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v38 & 0xffffffffffffff00) | 1);
        break;
    case 13:
        v41 = (struct s_145473dc0_32 *)a2->f0x148_64;
        v42 = (struct s_145473dc0_75 *)sub_144edc640(v41->f0x9c_32);
        if (v42 == NULL) {
            v43 = v41->f0x30_8;
            v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3));
            v45 = (uint32_t)(((uint64_t)v41 - v44->f0x0_64) / v44->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v43 << 4)) + ((uint64_t)(v45 >> 5) << 2)) >> (v45 & 0x1f)) & 1) {
                v46 = v45;
                v47 = 0.0f;
            } else {
                v46 = v45;
                v47 = 3.4028235e38f;
            }
        } else {
            v46 = (uint32_t)sub_144edc6b0(v42->f0x1c_32, v42->f0x20_32);
            v47 = (float)v46 * 0.001f;
        }
        a2->f0x40_32 = as_u32(v47);
        a2->f0x11f_8 = 1;
        a2->f0xea_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v46 & 0xffffffffffffff00) | 1);
        break;
    case 14:
        v48 = (struct s_145473dc0_32 *)a2->f0x148_64;
        v49 = (struct s_145473dc0_74 *)sub_144edc640(v48->f0x9c_32);
        if (v49 == NULL) {
            v50 = v48->f0x30_8;
            v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v50 << 3));
            v52 = (uint32_t)(((uint64_t)v48 - v51->f0x0_64) / v51->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v50 << 4)) + ((uint64_t)(v52 >> 5) << 2)) >> (v52 & 0x1f)) & 1) {
                v53 = v52;
                v54 = 3.4028235e38f;
            } else {
                v53 = v52;
                v54 = 0.0f;
            }
        } else {
            v55 = v49->f0x1c_32;
            v53 = sub_144edc6e0(v55, 1);
            if ((uint8_t)v53 != 0) {
                v53 = (uint32_t)sub_144edf1c0(v55, v49->f0x28_32);
                v54 = (float)v53 * 0.001f;
            } else {
                v54 = 3.4028235e38f;
            }
        }
        a2->f0x44_32 = as_u32(v54);
        a2->f0x120_8 = 1;
        a2->f0xeb_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v53 & 0xffffffffffffff00) | 1);
        break;
    case 15:
        a2->f0x48_32 = 0x3f800000;
        a2->f0x121_8 = 0;
        a2->f0xec_8 = 1;
        v56 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v56 == NULL || v56->f0x30_8 != 3) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        v57 = (struct s_145473dc0_39 *)sub_144fa1860(v56->f0x9c_32);
        if (v57 == NULL) {
            v58 = *(ptr_u *)&g_14abbe7d8;
            v59 = (uint32_t)(((uint64_t)v56 - v58->f0x0_64) / v58->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)&g_14ab75fe0 + ((uint64_t)(v59 >> 5) << 2)) >> (v59 & 0x1f)) & 1) {
                v57 = (struct s_145473dc0_39 *)(uint64_t)v59;
            } else {
                v57 = (struct s_145473dc0_39 *)(uint64_t)v59;
                a2->f0x48_32 = 0;
            }
        } else if ((int8_t)v57->f0xe42_8 > -1) {
            a2->f0x48_32 = 0;
        }
        a2->f0x121_8 = 1;
        a2->f0xec_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v57 & 0xffffffffffffff00) | 1);
        break;
    case 16:
        a2->f0x4c_32 = 0x3f800000;
        a2->f0x122_8 = 0;
        a2->f0xed_8 = 1;
        v60 = *(uint32_u *)(a2->f0x148_64 + 156);
        rax = (struct s_145473dc0_35 *)sub_144dd7540(v60);
        if (rax != NULL && (*(uint8_t *)((void *)rax + 16) & 0x20) != 0 && *(uint64_u *)((void *)rax + 2200) != 0) {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v60), local_98,   &v61);
            v62 = *(uint128_t *)local_98;
            v63 = v_fmul32x4(v62, v62);
            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
            v65 = as_f32(rsqrtss(as_u32(v64)));
            a2->f0x4c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v64), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64), 0, 32);
            a2->f0x122_8 = 1;
            a2->f0xed_8 = 1;
            rax = (struct s_145473dc0_35 *)((v61 & 0xffffffffffffff00) | 1);
        }
        break;
    case 17:
        rax = (struct s_145473dc0_35 *)sub_14526f780(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            v66 = as_f32((uint32_t)sub_140b1d2f0(*(uint32_u *)((void *)rax + 5656), *(uint32_u *)((void *)rax + 5660)));
            if (v66 != 1.0f) {
                a2->f0x50_f32 = v66;
                a2->f0x123_8 = 1;
                a2->f0xee_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                break;
            }
        }
        a2->f0x50_32 = 0x3f800000;
        a2->f0x123_8 = 0;
        a2->f0xee_8 = 1;
        break;
    case 18:
        a2->f0x54_32 = 0x3f800000;
        a2->f0x124_8 = 0;
        a2->f0xef_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_14526f780(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_145451dc0(rax);
        v67 = *(uint8_t *)((void *)rax + 1104);
        if ((v67 & 0x10) == 0) {
            rax = (struct s_145473dc0_35 *)sub_140a404f0(*(uint32_u *)((void *)rax + 836));
            if (rax == NULL) break;
        } else {
            if ((v67 & 8) != 0) break;
            rax = (void *)rax + 584;
        }
        v68 = *(float_u *)((void *)rax + 212);
        if (v68 != 1.0f) {
            a2->f0x54_f32 = v68;
            a2->f0x124_8 = 1;
            a2->f0xef_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 19:
        a2->f0x58_32 = 0x3f800000;
        a2->f0x125_8 = 0;
        a2->f0xf0_8 = 1;
        v69 = (struct s_145473dc0_40 *)a2->f0x158_64;
        if (v69 == NULL) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        ((void (*)(FD_ANYARGS))sub_140b1d470)(v69,   &v70);
        ((void (*)(FD_ANYARGS))sub_140b1d500)(a2->f0x158_64,   &v71);
        rax = (struct s_145473dc0_35 *)((int32_t (*)(FD_ANYARGS))sub_140b1d590)(a2->f0x158_64,   &v72);
        v73 = a2->f0x160_f32;
        if (as_f32((uint32_t)v70) >= v73) {
            return (uint64_t)rax;
        }
        if (!(v73 >= as_f32((uint32_t)v71))) {
            v74 = (v73 - as_f32((uint32_t)v70)) * (as_f32((uint32_t)v72) + -1.0f) / (as_f32((uint32_t)v71) - as_f32((uint32_t)v70)) + 1.0f;
            if (v74 == 1.0f) break;
            v72 = (uint128_t)as_u32(v74);
        }
        a2->f0x58_32 = v72;
        a2->f0x125_8 = 1;
        a2->f0xf0_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        break;
    case 20:
        v75 = ((float (*)(FD_ANYARGS))sub_140b1d660)(a2->f0x170_64, a2->f0x168_64, a2->f0x148_64, a2->f0x150_64,   &rax);
        if (f32_lessgreater(as_f32((uint32_t)v75), 1.0f) || f32_unordered(as_f32((uint32_t)v75), 1.0f)) {
            a2->f0x5c_32 = v75;
            a2->f0x126_8 = 1;
            a2->f0xf1_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        } else {
            a2->f0x5c_32 = 0x3f800000;
            a2->f0x126_8 = 0;
            a2->f0xf1_8 = 1;
        }
        break;
    case 21:
        a2->f0x60_32 = 0x3f800000;
        a2->f0x127_8 = 0;
        a2->f0xf2_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x170_64;
        if ((*(uint8_t *)((void *)rax + 4) & 8) == 0) {
            return (uint64_t)rax;
        }
        v76 = (struct s_145473dc0_43 *)a2->f0x168_64;
        v77 = sub_144e238f0(*(uint32_u *)(a2->f0x148_64 + 156));
        if ((uint8_t)v77 == 0) {
            v78 = v76->f0x4c_32;
        } else {
            v78 = v76->f0xc_32;
        }
        a2->f0x60_32 = v78;
        a2->f0x127_8 = 1;
        a2->f0xf2_8 = 1;
        rax = (struct s_145473dc0_35 *)((v77 & 0xffffffffffffff00) | 1);
        break;
    case 22:
        v79 = (struct s_140c929a0_0 *)sub_140c91bb0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (v79 != NULL) {
            v80 = ((float (*)(FD_ANYARGS))sub_140c929a0)(v79,   &v79);
        } else {
            v80 = 0;
        }
        a2->f0x64_32 = v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v80))), 0, 32));
        a2->f0x128_8 = 1;
        a2->f0xf3_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v79 & 0xffffffffffffff00) | 1);
        break;
    case 23:
        a2->f0x68_32 = 0x3f800000;
        a2->f0x129_8 = 1;
        a2->f0xf4_8 = 1;
        rax = (struct s_145473dc0_35 *)&g_146758501;
        break;
    case 24:
        v81 = *(uint8_t *)&g_149e4224d;
        a2->f0x6c_32 = *(uint32_u *)&g_149e42220;
        a2->f0x12a_8 = v81;
        a2->f0xf5_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)&g_146758530 & 0xffffffffffffff00) | v81);
        break;
    case 25:
        a2->f0x70_32 = 0x3f800000;
        a2->f0x12b_8 = 0;
        a2->f0xf6_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144edb7b0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v82 = (struct s_145473dc0_64 *)sub_145451d80(rax);
        if (v82 == NULL || (int8_t)v82->f0x3e_8 > -1) {
            rax = (struct s_145473dc0_35 *)v82;
            return (uint64_t)rax;
        }
        if (a2->f0xe8_8 == 0) {
            a2->f0x11d_8 = 0;
            a2->f0x38_32 = 0xc479c000;
            a2->f0xe8_8 = 1;
            v83 = *(uint64_u *)&g_1487659e0;
            v84 = *(uint64_u *)&g_1487659e8;
            if (v83 == 0) {
                v82 = (struct s_145473dc0_64 *)((fn_t)v84)(12, a2);
            } else {
                v82 = (struct s_145473dc0_64 *)((fn_t)v84)(v83, 12, a2);
            }
        }
        if (a2->f0x11d_8 != 0) {
            rax = (struct s_145473dc0_35 *)v82;
            return (uint64_t)rax;
        }
        v85 = *(uint32_u *)((void *)rax + 5892);
        v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
        v87 = a2->f0x160_32;
        v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
        if ((v_fcmp_ugt32x4(v86, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v86 = u128(0x4100000041000000, 0x4100000041000000);
        }
        if ((v_fcmp_uge32x4(v86, v88) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            rax = (struct s_145473dc0_35 *)v82;
        } else {
            a2->f0x70_32 = v88;
            a2->f0x12b_8 = 1;
            a2->f0xf6_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)v82 & 0xffffffffffffff00) | 1);
        }
        break;
    case 26:
        a2->f0x74_32 = 0x3f800000;
        a2->f0x12c_8 = 0;
        a2->f0xf7_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(rax->f0x9c_32);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v89 = *(ptr_u *)((void *)rax + 4216);
        if (v89 == NULL) {
            return (uint64_t)rax;
        }
        if (a2->f0xe5_8 == 0) {
            a2->f0x11a_8 = 0;
            a2->f0x2c_32 = 0xc479c000;
            a2->f0xe5_8 = 1;
            v90 = *(uint64_u *)&g_1487659e0;
            v91 = *(uint64_u *)&g_1487659e8;
            if (v90 != 0) {
                rax = (struct s_145473dc0_35 *)((fn_t)v91)(v90, 9, a2);
            } else {
                rax = (struct s_145473dc0_35 *)((fn_t)v91)(9);
            }
        }
        if (a2->f0x11a_8 == 1) {
            if (!(1.0f > a2->f0x2c_f32)) break;
        }
        v92 = v89->f0x16c_f32;
        if (!(v92 > 0.0f)) {
            return (uint64_t)rax;
        }
        v93 = v89->f0x160_f32;
        v94 = f32_fma(v92, 0.2f, -1.0f);
        v95 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(insert128(0x3e4ccccd, as_u32(v94), 0, 32), (uint128_t)a2->f0x160_32, 0, 4, 2, 3), 0x4040000000000000), 0x3fc0000000000000, v_shuffle32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v94) * 0.5f), 0, 32), 0x4020000000000000, 0, 5, 6, 7));
        v96 = as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 3, 3));
        v97 = f32_fma(-as_f32((uint32_t)v95), v96, v96);
        if (v97 > v93 && v93 > 0.0f && v97 > 0.0f) {
            a2->f0x74_f32 = v93 / v97;
            a2->f0x12c_8 = 1;
            a2->f0xf7_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 27:
        a2->f0x78_32 = 0x3f800000;
        a2->f0x12d_8 = 0;
        a2->f0xf8_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144edb7b0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            rax = (struct s_145473dc0_35 *)sub_145451d80(rax);
            if (rax != NULL && (*(uint8_t *)((void *)rax + 58) & 0x10) != 0) {
                a2->f0x12d_8 = 1;
                a2->f0xf8_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 28:
        a2->f0x7c_32 = 0x3f800000;
        a2->f0x12e_8 = 0;
        a2->f0xf9_8 = 1;
        *(uint32_u *)local_98 = 0;
        rax = (struct s_145473dc0_35 *)sub_140b1d980(a2->f0x148_64, a2->f0x150_64, 0, local_98);
        if ((uint8_t)(uint64_t)rax != 0) {
            a2->f0x7c_32 = *(uint32_u *)local_98;
            a2->f0x12e_8 = 1;
            a2->f0xf9_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 29:
        a2->f0x80_32 = 0x3f800000;
        a2->f0x12f_8 = 0;
        a2->f0xfa_8 = 1;
        *(uint32_u *)local_98 = 0;
        rax = (struct s_145473dc0_35 *)sub_140b1d980(a2->f0x148_64, a2->f0x150_64, 1, local_98);
        if ((uint8_t)(uint64_t)rax != 0) {
            a2->f0x80_32 = *(uint32_u *)local_98;
            a2->f0x12f_8 = 1;
            a2->f0xfa_8 = 1;
        }
        break;
    case 30:
        v98 = (struct s_145473dc0_88 *)sub_144edc640(*(uint32_u *)(a2->f0x148_64 + 156));
        if (v98 == NULL) {
            rax = NULL;
        } else {
            v99 = sub_1406d7320(v98->f0x30_32);
            rax = (struct s_145473dc0_35 *)((v99 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v99 <= *(uint32_u *)(a2->f0x168_64 + 228)));
        }
        a2->f0x84_32 = 0x3f800000;
        a2->f0x130_8 = (uint8_t)(uint64_t)rax;
        a2->f0xfb_8 = 1;
        break;
    case 31:
        a2->f0x88_32 = 0x3f800000;
        a2->f0x131_8 = 0;
        a2->f0xfc_8 = 1;
        v100 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v100 == NULL || v100->f0x30_8 != 3) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        v101 = v100->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144eb1320(v101);
        if ((uint8_t)(uint64_t)rax == 0) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144fa1860(v101);
        if (rax != NULL) {
            rax = (struct s_145473dc0_35 *)((void * (*)(FD_ANYARGS))sub_140b162f0)(rax, 72,   &v102);
            if (as_f32((uint32_t)v102) > 0.0f) {
                rax = (struct s_145473dc0_35 *)sub_1418eecc0(v100->f0x9c_32);
                if ((uint32_t)(uint64_t)rax < (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v102) * 1000.0f)) {
                    a2->f0x88_32 = 0;
                    a2->f0x131_8 = 1;
                    a2->f0xfc_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 32:
        a2->f0x8c_32 = 0x3f800000;
        a2->f0x132_8 = 0;
        a2->f0xfd_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144ef6160(a2->f0x148_64);
        if ((uint8_t)(uint64_t)rax != 0) {
            a2->f0x8c_32 = 0x3f800000;
            a2->f0x132_8 = 1;
            a2->f0xfd_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 33:
        a2->f0x90_32 = 0x3f800000;
        a2->f0x133_8 = 0;
        a2->f0xfe_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144edb7b0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            rax = (struct s_145473dc0_35 *)sub_1408a62e0(*(uint32_u *)((void *)rax + 6072));
            if ((uint8_t)(uint64_t)rax != 0) {
                a2->f0x133_8 = 1;
                a2->f0xfe_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 34:
        a2->f0x94_32 = 0x3f800000;
        a2->f0x134_8 = 0;
        a2->f0xff_8 = 1;
        v103 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v103 == NULL || v103->f0x30_8 != 3) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
        } else {
            rax = (struct s_145473dc0_35 *)sub_144e238f0(v103->f0x9c_32);
            if ((uint8_t)(uint64_t)rax != 0) {
                rax = (struct s_145473dc0_35 *)sub_140c24aa0(v103);
                if (rax != NULL) {
                    a2->f0x134_8 = 1;
                    a2->f0xff_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 35:
        a2->f0x98_32 = 0x3f800000;
        a2->f0x135_8 = 0;
        a2->f0x100_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v104 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e238f0(v104);
        if ((uint8_t)(uint64_t)rax != 0) {
            rax = (struct s_145473dc0_35 *)sub_144e58980(v104);
            if (rax == NULL) {
                v105 = ((uint128_t (*)(FD_ANYARGS))sub_1404c2c90)(v104,   &rax);
                if (as_f32((uint32_t)v105) > 0.0f) {
                    a2->f0x98_32 = v105;
                    a2->f0x135_8 = 1;
                    a2->f0x100_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 36:
        a2->f0x9c_32 = 0;
        a2->f0x136_8 = 1;
        a2->f0x101_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144edb7b0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            rax = (struct s_145473dc0_35 *)(uint64_t)*(uint32_u *)((void *)rax + 7460);
            a2->f0x9c_f32 = (float)(int64_t)rax * 0.001f;
            a2->f0x136_8 = 1;
            a2->f0x101_8 = 1;
        }
        break;
    case 37:
        a2->f0xa0_32 = 0;
        a2->f0x137_8 = 0;
        a2->f0x102_8 = 1;
        v106 = (struct s_145473dc0_32 *)a2->f0x148_64;
        v107 = (struct s_145473dc0_34 *)sub_144e59150(v106->f0x9c_32);
        if ((v107->f0x3d_8 & 0x41) == 0) {
            *(uint8_t *)local_98 = 0;
            rax = (struct s_145473dc0_35 *)sub_140b1d620(v106, 0x14219a00, local_98);
            if ((uint8_t)(uint64_t)rax != 0 && (*(uint8_t *)local_98 & 1) != 0) {
                a2->f0xa0_32 = 0x3f800000;
                a2->f0x137_8 = 1;
                a2->f0x102_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        } else {
            a2->f0xa0_32 = 0x3f800000;
            a2->f0x137_8 = 1;
            a2->f0x102_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)v107 & 0xffffffffffffff00) | 1);
        }
        break;
    case 38:
        a2->f0xa4_32 = 0x3f800000;
        a2->f0x138_8 = 0;
        a2->f0x103_8 = 1;
        v108 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a2->f0x148_64 + 156));
        if (v108 != NULL) {
            rax = (struct s_145473dc0_35 *)sub_144edb730(v108, 159);
            if ((uint8_t)(uint64_t)rax != 0) break;
        }
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        if (rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v109 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e52850(v109);
        if ((uint8_t)(uint64_t)rax != 0) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_145226dc0(v109);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v110 = *(uint32_u *)((void *)rax + 1636);
        if (v110 == 0x1ffff) {
            return (uint64_t)rax;
        }
        v111 = *(ptr_u *)&g_14abb6918;
        v112 = v110 & 0x1ffff;
        v113 = *(uint32_u *)(v111->f0x28_64 + ((uint64_t)v112 << 2));
        if ((~v113 & v111->f0x30_32) != 0 || (v113 & 0x7fe0000) != (v110 & 0xfffe0000)) {
            rax = (struct s_145473dc0_35 *)(uint64_t)v112;
        } else {
            v114 = (void *)v111->f0x0_64;
            if (v114 == NULL) {
                rax = (struct s_145473dc0_35 *)(uint64_t)v112;
            } else {
                v115 = v112 * v111->f0x8_32;
                *(uint32_u *)local_98 = 0x3f800000;
                rax = (struct s_145473dc0_35 *)sub_140b1e0d0(v114 + v115, a2, local_98);
                if ((uint8_t)(uint64_t)rax != 0) {
                    a2->f0xa4_32 = *(uint32_u *)local_98;
                    a2->f0x138_8 = 1;
                    a2->f0x103_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 39:
        a2->f0xa8_32 = 0;
        a2->f0x139_8 = 0;
        a2->f0x104_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144d9f7c0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            v116 = (struct s_145473dc0_62 *)sub_144edcaf0(rax);
            v117 = *(uint32_u *)((void *)rax + 5276);
            v118 = v116->f0xc_32;
            v119 = v117 > v118 ? v117 : v118;
            a2->f0xa8_f32 = (float)v119;
            a2->f0x139_8 = 1;
            a2->f0x104_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)v119 & 0xffffffffffffff00) | 1);
        }
        break;
    case 40:
        a2->f0xac_32 = 0;
        a2->f0x13a_8 = 0;
        a2->f0x105_8 = 1;
        v120 = a2->f0x150_64;
        if (v120 == 0) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_145311f50(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_1451d0260(rax, v120);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v121 = *(ptr_u *)rax;
        if (v121 != NULL) {
            v121 = (struct s_145473dc0_83 *)sub_144ed0b20(v121->f0xc_32);
            if (v121 != NULL && (v121->f0x214_8 & 4) != 0) {
                a2->f0xac_32 = 0x3f800000;
                goto L_b257;
            }
        }
        if (*(int8_t *)((void *)rax + 139) > -1 || (*(uint8_t *)((void *)rax + 140) & 1) != 0) {
            rax = (struct s_145473dc0_35 *)v121;
            break;
        }
        a2->f0xac_32 = 0x40000000;
    L_b257:
        a2->f0x13a_8 = 1;
        a2->f0x105_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v121 & 0xffffffffffffff00) | 1);
        break;
    case 41:
        a2->f0xb0_32 = 0;
        a2->f0x13b_8 = 0;
        a2->f0x106_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(rax->f0x9c_32);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        rax = *(ptr_u *)((void *)rax + 4296);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v122 = sub_140b1d310(*(uint32_u *)((void *)rax + 2752));
        if ((uint8_t)v122 != 0) {
            v123 = 0x3f800000;
        } else {
            v123 = 0;
        }
        a2->f0xb0_32 = v123;
        a2->f0x13b_8 = 1;
        a2->f0x106_8 = 1;
        rax = (struct s_145473dc0_35 *)((v122 & 0xffffffffffffff00) | 1);
        break;
    case 42:
        a2->f0xb4_32 = 0x3f800000;
        a2->f0x13c_8 = 0;
        a2->f0x107_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144e72580(*(uint32_u *)(a2->f0x148_64 + 156));
        if ((uint8_t)(uint64_t)rax != 0) {
            a2->f0x13c_8 = 1;
            a2->f0x107_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 43:
        a2->f0xb8_32 = 0;
        a2->f0x13d_8 = 1;
        a2->f0x108_8 = 1;
        v124 = (struct s_145473dc0_32 *)a2->f0x148_64;
        rax = (struct s_145473dc0_35 *)sub_144fcdf30(v124);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        a2->f0xb8_32 = *(uint32_u *)((void *)rax + 0xace4);
        a2->f0x13d_8 = 1;
        a2->f0x108_8 = 1;
        if ((v124->f0xe8_32 & 0x380000) != 0x180000 && *(uint32_u *)((void *)rax + 0xb224) == 6) {
            v125 = sub_144fd53c0();
            rax = (struct s_145473dc0_35 *)(uint64_t)(uint32_t)sub_144dc06d0(*(uint32_u *)((void *)rax + 0xb228), (uint32_t)v125);
            v126 = (float)(int64_t)rax * 0.001f;
            if (v126 > 30.0f) {
                a2->f0xb8_f32 = v126 + -30.0f;
                a2->f0x13d_8 = 1;
                a2->f0x108_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 44:
        a2->f0xbc_32 = 0x3f800000;
        a2->f0x13e_8 = 0;
        a2->f0x109_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144dd7510(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL && *(uint8_t *)((void *)rax + 250) == 5) {
            a2->f0x13e_8 = 1;
            a2->f0x109_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 45:
        a2->f0xc0_32 = 0;
        a2->f0x13f_8 = 0;
        a2->f0x10a_8 = 1;
        v127 = (struct s_145473dc0_40 *)a2->f0x158_64;
        if (v127 == NULL) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        ((void (*)(FD_ANYARGS))sub_140c91820)(v127,   &v128);
        v129 = *(uint32_u *)(a2->f0x148_64 + 156);
        rax = (struct s_145473dc0_35 *)sub_144f3a1d0(v129);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v130 = *(float_u *)((void *)rax + 5544);
        rax = (struct s_145473dc0_35 *)sub_144f3aef0(v129);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v131 = sub_1450e52e0((void *)rax + 16, 45);
        v132 = sub_1452da5b0((uint32_t)v131, *(uint32_u *)&g_14abbef40);
        if (0.0f > v130) {
            v133 = f32_fma(-as_f32((uint32_t)v132), as_f32((uint32_t)v128), v130);
            v134 = v133;
            v135 = 0.0f;
        } else {
            if (!(v130 > 0.0f)) {
                v136 = (uint128_t)as_u32(v130);
                goto L_b34;
            }
            v133 = f32_fma(as_f32((uint32_t)v132), as_f32((uint32_t)v128), v130);
            v134 = 0.0f;
            v135 = v133;
        }
        if (v134 > v135) {
            v137 = ((int32_t (*)(FD_ANYARGS))sub_140b1d370)(a2->f0x158_64,   &v138);
            v139 = as_f32((uint32_t)v138);
            v140 = 1.0f - v139;
            v141 = insert128(0x3f800000, (uint32_t)-(int32_t)(v140 < 0.0f), 0, 32);
            v142 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v140)), 0, 32);
            goto L_b36;
        }
        v136 = (uint128_t)as_u32(v133);
    L_b34:
        v137 = ((int32_t (*)(FD_ANYARGS))sub_140b1d370)(a2->f0x158_64,   &v143);
        if (!(as_f32((uint32_t)v136) > 0.0f)) {
            v144 = as_f32((uint32_t)v143);
            v145 = 1.0f - v144;
            v141 = insert128(0x3f800000, (uint32_t)-(int32_t)(v145 < 0.0f), 0, 32);
            v142 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v145)), 0, 32);
        } else {
            v137 = ((int32_t (*)(FD_ANYARGS))sub_140b1d720)(a2->f0x158_64,   &v146);
            v147 = f32_fma(as_f32((uint32_t)v143) - as_f32((uint32_t)v146), as_f32((uint32_t)v136), 1.0f - as_f32((uint32_t)v143));
            v141 = insert128(v136, (uint32_t)-(int32_t)(v147 < 0.0f), 0, 32);
            v142 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v147)), 0, 32);
        }
    L_b36:
        a2->f0xc0_32 = ~v141 & v142;
        a2->f0x13f_8 = 1;
        a2->f0x10a_8 = 1;
        rax = (struct s_145473dc0_35 *)((v137 & 0xffffffffffffff00) | 1);
        break;
    case 46:
        a2->f0xc4_32 = 0;
        a2->f0x140_8 = 0;
        a2->f0x10b_8 = 1;
        if (a2->f0x10a_8 == 0) {
            a2->f0x13f_8 = 0;
            a2->f0xc0_32 = 0xc479c000;
            a2->f0x10a_8 = 1;
            v148 = *(uint64_u *)&g_1487659e0;
            v149 = *(uint64_u *)&g_1487659e8;
            if (v148 != 0) {
                rax = (struct s_145473dc0_35 *)((fn_t)v149)(v148, 46, a2);
            } else {
                rax = (struct s_145473dc0_35 *)((fn_t)v149)(46);
            }
        } else {
            rax = (struct s_145473dc0_35 *)&g_146758530;
        }
        if (a2->f0x13f_8 != 1) {
            return (uint64_t)rax;
        }
        v150 = (struct s_145473dc0_40 *)a2->f0x158_64;
        if (v150 == NULL) {
            return (uint64_t)rax;
        }
        v151 = a2->f0xc0_f32;
        v152 = ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(v150,   &v153);
        v154 = f32_fma(-(v151 * v151), 1.25f, 1.25f) * as_f32((uint32_t)v153) * a2->f0x160_f32;
        if (v154 * 0.008333334f > 0.2f) {
            a2->f0xc4_f32 = 24.0f / v154;
        } else {
            a2->f0xc4_32 = 0x3f800000;
        }
        a2->f0x140_8 = 1;
        a2->f0x10b_8 = 1;
        rax = (struct s_145473dc0_35 *)((v152 & 0xffffffffffffff00) | 1);
        break;
    case 47:
        a2->f0xc8_32 = 0;
        a2->f0x141_8 = 0;
        a2->f0x10c_8 = 1;
        v155 = (struct s_145473dc0_32 *)a2->f0x148_64;
        rax = (struct s_145473dc0_35 *)sub_144fa1860(v155->f0x9c_32);
        if (rax == NULL || *(int8_t *)((void *)rax + 3650) > -1) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v156 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e52850(v156);
        if ((uint8_t)(uint64_t)rax == 0) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(v156);
        if (rax != NULL) {
            rax = *(ptr_u *)((void *)rax + 4296);
            if (rax != NULL) {
                v157 = sub_144fe8890(*(uint64_u *)((void *)rax + 8), *(uint32_u *)((void *)rax + 4032));
                v158 = (v157 == (uint64_t)v155) | (v157 == 0);
                if (v158 != 0) {
                    rax = (struct s_145473dc0_35 *)((v157 & 0xffffffffffffff00) | v158);
                } else {
                    a2->f0xc8_32 = 0x3f800000;
                    a2->f0x141_8 = 1;
                    a2->f0x10c_8 = 1;
                    rax = (struct s_145473dc0_35 *)((v157 & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 48:
        a2->f0xcc_32 = 0;
        a2->f0x142_8 = 0;
        a2->f0x10d_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144fcdf30(a2->f0x148_64);
        if (rax != NULL) {
            a2->f0xcc_f32 = (float)*(int32_u *)((void *)rax + 0xb224);
            a2->f0x142_8 = 1;
            a2->f0x10d_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 49:
        a2->f0xd0_32 = 0;
        a2->f0x143_8 = 0;
        a2->f0x10e_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144f3a1d0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            v159 = *(uint32_u *)((void *)rax + 5576);
            if (v159 == 0) {
                rax = (struct s_145473dc0_35 *)(uint64_t)v159;
            } else {
                a2->f0xd0_f32 = (float)(int64_t)(uint64_t)v159;
                a2->f0x143_8 = 1;
                a2->f0x10e_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)v159 & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 50:
        a2->f0xd4_32 = 0;
        a2->f0x144_8 = 0;
        a2->f0x10f_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v160 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e52850(v160);
        if ((uint8_t)(uint64_t)rax != 0) {
            rax = (struct s_145473dc0_35 *)sub_144da6540(v160);
            if (rax != NULL) {
                rax = *(ptr_u *)((void *)rax + 4216);
                if (rax != NULL) {
                    v161 = *(uint32_u *)((void *)rax + 408);
                    a2->f0xd4_f32 = (float)v161;
                    a2->f0x144_8 = 1;
                    a2->f0x10f_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)v161 & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 51:
        a2->f0xd8_32 = 0;
        a2->f0x145_8 = 0;
        a2->f0x110_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax != NULL && rax->f0x30_8 == 3) {
            rax = (struct s_145473dc0_35 *)sub_144d9f7c0(rax->f0x9c_32);
            if (rax != NULL) {
                v162 = (struct s_145473dc0_86 *)sub_144edcaf0(rax);
                v163 = *(uint32_u *)((void *)rax + 5276);
                v164 = v162->f0xc_32;
                v165 = v163 > v164 ? v163 : v164;
                a2->f0xd8_f32 = (float)v165;
                a2->f0x145_8 = 1;
                a2->f0x110_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)v165 & 0xffffffffffffff00) | 1);
            }
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)rax;
}
