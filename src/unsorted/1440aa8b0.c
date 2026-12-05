#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1402a6b50.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/14037f560.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1427ca870.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144090b10.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dec6d0.h"
#include "unsorted/14504db90.h"
#include "unsorted/14504dbc0.h"
#include "unsorted/1453b9ae0.h"
#include "unsorted/145403010.h"

int8_t sub_1440aa8b0(struct s_1440aa8b0_0 *a1, struct s_1440aa8b0_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x4_8;
    if (v1 != a2->f0x4_8) {
        return 0;
    }
    if (v1 > 11) {
        if (v1 != 12 && v1 != 19) {
            if (v1 != 22) {
                return 0;
            }
            return 1;
        }
    } else {
        if (v1 == 1) {
            return a2->f0x8_f32 == a1->f0x8_f32;
        }
        if (v1 != 2) {
            if (v1 != 3) {
                return 0;
            }
            return a1->f0x8_8 == a2->f0x8_8;
        }
    }
    return a1->f0x8_32 == a2->f0x8_32;
}

uint64_t sub_1440aa910(struct s_1440aa910_0 *a1, struct s_1440aa910_1 *a2)
{
    uint128_t xmm0;
    uint8_t v1, v93, v165;
    uint32_t v2, v34, v42, v49, v53, v57, v73, v74, v89, v94, v99, v104, v111, v118, v122, v123, v124,
        v131, v137, v143, v147, v151, v152, v153, v159;
    uint64_t v3, v6, v7, v10, v12, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32,
        v33, v35, v36, v43, v44, v45, v48, v50, v51, v54, v55, v58, v59, v60, v62, v64, v68, v69, v75,
        v77, v79, v82, v85, v88, v90, v91, v92, v95, v96, v97, v100, v101, v102, v105, v106, v107, v108,
        v109, v112, v113, v114, v115, v116, v119, v120, v121, v125, v126, v127, v128, v130, v132, v133,
        v134, v138, v139, v140, v144, v145, v148, v149, v150, v154, v155, v156, v157, v158, v160, v161,
        v162;
    bool v4, v9, v11, v13, v67, v71, v83;
    void *v5, *v8, *v30, *v31, *v37, *v52, *v56, *v61, *v63, *v65, *v66, *v70, *v72, *v76, *v78, *v80,
        *v81, *v87, *v110, *v117, *v129, *v146;
    uint16_t v14, v16, v84, v86;
    uint128_t v19, v38, v39, v40, v41, v98, v103, v135, v136, v163, v164;
    float v46, v47;
    double v141, v142;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a1->f0x4_8;
    if (v1 != a2->f0x4_8) {
        return (uint32_t)0;
    }
    v2 = (uint32_t)v1 - 4;
    if (v2 > 36) {
        return (uint32_t)0;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = a2->f0x18_64;
        v4 = v3 == 1;
        v5 = (void *)(v4 ? v3 : (uint64_t)a2 - (uint64_t)local_48 + 24 + v3);
        v6 = sub_1402a6b60(v5);
        v7 = a1->f0x18_64;
        v8 = (void *)((uint8_t)v6 == 0 ? (uint64_t)&g_14678d1ba : (v4 ? 0 : v3 + (uint64_t)a2 + 24));
        v9 = v7 == 1;
        v10 = strcmp((uint8_t)sub_1402a6b60(v9 ? v7 : (uint64_t)a1 - (uint64_t)local_48 + 24 + v7) == 0 ? (uint64_t)&g_14678d1ba : (v9 ? 0 : v7 + (uint64_t)a1 + 24), v8);
        v11 = (uint32_t)v10 == 0;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 1:
        v12 = a1->f0x18_64;
        v13 = v12 != 1;
        if (v13) {
            v14 = *(uint16_u *)((void *)a1 + 24 + v12);
        } else {
            v14 = 0;
        }
        v15 = a2->f0x18_64;
        if (v15 != 1) {
            v16 = *(uint16_u *)((void *)a2 + 24 + v15);
        } else {
            v16 = 0;
        }
        if (v14 != v16) {
            return (uint32_t)0;
        }
        if (v13) {
            v17 = v12 + (uint64_t)&a1->f0x18_32;
            v18 = ((uint32_t)*(uint16_u *)v17 + 7) >> 3;
        } else {
            v17 = (uint64_t)&a1->f0x18_32 | 1;
            v18 = 0;
        }
        v10 = memcmp(v12 == 1 ? 0 : v17 + 2, v15 == 1 ? 0 : v15 + (uint64_t)&a2->f0x18_32 + 2, v18);
        v8 = NULL;
        v11 = (uint32_t)v10 == 0;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 2:
        v19 = v_fcmp_oeq32x4(*(uint128_t *)&a2->f0x10_32, *(uint128_u *)&a1->f0x10_32);
        v11 = (~(uint8_t)movemask32x4(v19) & 7) == 0;
        v8 = NULL;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 3: case 4:
        v11 = (v_fcmp_une32x4(*(uint128_t *)&a2->f0x10_32, *(uint128_u *)&a1->f0x10_32) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v8 = NULL;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 5:
        v20 = a1->f0x18_64;
        v21 = a2->f0x18_64;
        v22 = v20 == 1 ? 0 : v20 + (uint64_t)a1 + 24;
        v23 = v21 == 1 ? 0 : v21 + (uint64_t)a2 + 24;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v23, *(uint128_u *)v22)) & 7) != 0) {
            return (uint32_t)0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v23 + 16), *(uint128_u *)(v22 + 16))) & 7) != 0) {
            return (uint32_t)0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v23 + 32), *(uint128_u *)(v22 + 32))) & 7) != 0) {
            return (uint32_t)0;
        }
        v19 = v_fcmp_oeq32x4(*(uint128_t *)(v23 + 48), *(uint128_u *)(v22 + 48));
        v11 = (~(uint8_t)movemask32x4(v19) & 7) == 0;
        v8 = NULL;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 6:
        v24 = a1->f0x18_64;
        v25 = a2->f0x18_64;
        v26 = v24 == 1 ? 0 : v24 + (uint64_t)a1 + 24;
        v27 = v25 == 1 ? 0 : v25 + (uint64_t)a2 + 24;
        if ((v_fcmp_une32x4(*(uint128_t *)v27, *(uint128_u *)v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return (uint32_t)0;
        }
        v19 = v_fcmp_oeq32x4(*(uint128_t *)(v27 + 16), *(uint128_u *)(v26 + 16));
        v11 = (~(uint8_t)movemask32x4(v19) & 7) == 0;
        v8 = NULL;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 7:
        v28 = a1->f0x18_64;
        v29 = a2->f0x18_64;
        v30 = (void *)(v28 == 1 ? 0 : v28 + (uint64_t)a1 + 24);
        v31 = *(ptr_u *)v30;
        return VTCALL(v31, 4)(v30, v29 == 1 ? 0 : v29 + (uint64_t)a2 + 24, v31, v29);
    case 8: case 15: case 18:
        return (uint32_t)0;
    case 9:
        v32 = a1->f0x18_64;
        v33 = a2->f0x18_64;
        return sub_1440ab5f0(v32 == 1 ? 0 : v32 + (uint64_t)a1 + 24, v33 == 1 ? 0 : v33 + (uint64_t)a2 + 24);
    case 10:
        if (a1->f0x10_32 != a2->f0x10_32 || a1->f0x14_32 != a2->f0x14_32 || a1->f0x18_32 != a2->f0x18_32) {
            return (uint32_t)0;
        }
        v11 = a1->f0x1c_32 == a2->f0x1c_32;
        v8 = NULL;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 11:
        v34 = a1->f0x14_32;
        if (v34 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v35 = a2->f0x18_64;
        v36 = a1->f0x18_64;
        v37 = (void *)(v36 == 1 ? 0 : v36 + (uint64_t)a1 + 24);
        v10 = sub_1427cb3c0(v37, v37 + v34, v35 == 1 ? 0 : v35 + (uint64_t)a2 + 24);
        v8 = NULL;
        v11 = (uint32_t)v10 == 0;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 12:
        v38 = a1->f0x10_64;
        v39 = v_fcmp_oeq32x4(v38, (uint128_t)a2->f0x10_64);
        return (uint32_t)(uint64_t)((~v_shuffle32x4(v39, v39, 0, 0, 5, 5) & v_eq32x4(v38, v38) & u128(0x8000000000000000, 0x8000000000000000)) == 0);
    case 13:
        return (uint32_t)(uint64_t)(a2->f0x10_f64 == a1->f0x10_f64);
    case 14: case 16:
        v11 = a1->f0x10_64 == a2->f0x10_64;
        v8 = NULL;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 17:
        v40 = *(uint128_t *)&a2->f0x10_32;
        v41 = *(uint128_t *)&a1->f0x10_32;
        return (uint32_t)(uint64_t)((uint8_t)(v_eq32x4(v40, v41) >> 96) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v41, v40)) & 7) == 0));
    case 19:
        v42 = a1->f0x14_32;
        if (v42 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v43 = a1->f0x18_64;
        if (v42 == 0) {
            return (uint32_t)1;
        }
        v44 = a2->f0x18_64;
        v45 = 0;
        for (;;) {
            v46 = *(float_u *)((v43 != 1 ? v43 + (uint64_t)a1 + 24 : 0) + v45);
            v47 = *(float_u *)((v44 == 1 ? 0 : v44 + (uint64_t)a2 + 24) + v45);
            v48 = v46 == v47;
            if (v46 != v47) {
                return (uint32_t)v48;
            }
            if (((uint64_t)v42 << 2) - 4 != v45) {
                v45 = v45 + 4;
            } else {
                break;
            }
        }
        return (uint32_t)v48;
    case 20:
        v49 = a1->f0x14_32;
        if (v49 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v50 = a2->f0x18_64;
        v51 = a1->f0x18_64;
        v52 = (void *)(v51 == 1 ? 0 : v51 + (uint64_t)a1 + 24);
        v10 = sub_1427cb3c0(v52, v52 + ((uint64_t)v49 << 2), v50 == 1 ? 0 : v50 + (uint64_t)a2 + 24);
        v8 = NULL;
        v11 = (uint32_t)v10 == 0;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 21:
        v53 = a1->f0x14_32;
        if (v53 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v54 = a2->f0x18_64;
        v55 = a1->f0x18_64;
        v56 = (void *)(v55 == 1 ? 0 : v55 + (uint64_t)a1 + 24);
        v10 = sub_1427cb3c0(v56, v56 + v53, v54 == 1 ? 0 : v54 + (uint64_t)a2 + 24);
        v8 = NULL;
        v11 = (uint32_t)v10 == 0;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 22:
        v57 = a1->f0x14_32;
        if (v57 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v58 = a1->f0x18_64;
        v59 = v58 != 1 ? v58 + (uint64_t)a1 + 24 : 0;
        if (v57 == 0) {
            return (uint32_t)1;
        }
        v60 = a2->f0x18_64;
        local_60 = ((uint64_t)v57 << 3) - 8;
        v61 = (void *)(v60 == 1 ? 0 : v60 + (uint64_t)a2 + 24);
        local_58 = v59 - (uint64_t)local_48;
        local_50 = -(uint64_t)local_48;
        v62 = 0;
        v63 = v61;
        for (;;) {
            v64 = *(uint64_u *)(v61 + v62);
            v65 = (void *)(v59 + v62);
            v66 = v63 + v64;
            v67 = v64 == 1;
            v68 = sub_1402a6b60(v67 ? v64 : (uint64_t)v66 + local_50);
            v69 = *(uint64_u *)v65;
            v70 = (void *)((uint8_t)v68 == 0 ? (uint64_t)&g_14678d1ba : (v67 ? 0 : (uint64_t)v66));
            v71 = v69 == 1;
            v72 = (void *)((uint8_t)sub_1402a6b60(v71 ? v69 : local_58 + v62 + v69) == 0 ? (uint64_t)&g_14678d1ba : (v71 ? 0 : (uint64_t)v65 + v69));
            v73 = (uint32_t)strcmp(v72, v70);
            v48 = ((uint64_t)v72 & 0xffffffffffffff00) | (uint8_t)(v73 == 0);
            if (v73 != 0) {
                return (uint32_t)v48;
            }
            if (local_60 != v62) {
                v62 = v62 + 8;
                v63 = v63 + 8;
            } else {
                break;
            }
        }
        return (uint32_t)v48;
    case 23:
        v74 = a1->f0x14_32;
        if (v74 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v75 = a1->f0x18_64;
        v76 = (void *)(v75 != 1 ? v75 + (uint64_t)a1 + 24 : 0);
        if (v74 == 0) {
            return (uint32_t)1;
        }
        v77 = a2->f0x18_64;
        v78 = (void *)(v77 != 1 ? v77 + (uint64_t)a2 + 24 : 0);
        v79 = 1;
        v80 = v76;
        v81 = v78;
        for (;;) {
            v82 = *(uint64_u *)(v76 + v79 - 1);
            v83 = v82 != 1;
            if (v83) {
                v84 = *(uint16_u *)(v80 + v82);
            } else {
                v84 = 0;
            }
            v85 = *(uint64_u *)(v78 + v79 - 1);
            if (v85 != 1) {
                v86 = *(uint16_u *)(v81 + v85);
            } else {
                v86 = 0;
            }
            if (v84 != v86) {
                return (uint32_t)0;
            }
            if (v83) {
                v87 = v80 + v82;
                v88 = ((uint32_t)*(uint16_u *)v87 + 7) >> 3;
            } else {
                v87 = v80 + 1;
                v88 = 0;
            }
            if ((uint32_t)memcmp(v82 == 1 ? 0 : (uint64_t)v87 + 2, v85 == 1 ? 0 : (uint64_t)v81 + v85 + 2, v88) != 0) {
                return (uint32_t)0;
            }
            if (v79 - ((uint64_t)v74 << 3) != -7) {
                v79 = v79 + 8;
                v80 = v80 + 8;
                v81 = v81 + 8;
            } else {
                break;
            }
        }
        return (uint32_t)1;
    case 24:
        v89 = a1->f0x14_32;
        if (v89 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v90 = a1->f0x18_64;
        if (v89 == 0) {
            return (uint32_t)1;
        }
        v91 = a2->f0x18_64;
        v92 = 0;
        v48 = 0;
        for (;;) {
            v93 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((v91 == 1 ? 0 : v91 + (uint64_t)a2 + 24) + v92), *(uint128_u *)((v90 != 1 ? v90 + (uint64_t)a1 + 24 : 0) + v92))) & 7;
            v48 = (v48 & 0xffffffffffffff00) | (uint8_t)(v93 == 7);
            if (v93 != 7) {
                return (uint32_t)v48;
            }
            if (((uint64_t)v89 << 4) - 16 != v92) {
                v92 = v92 + 16;
            } else {
                break;
            }
        }
        return (uint32_t)v48;
    case 25:
        v94 = a1->f0x14_32;
        if (v94 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v95 = a1->f0x18_64;
        if (v94 == 0) {
            return (uint32_t)1;
        }
        v96 = a2->f0x18_64;
        v97 = 0;
        v48 = 0;
        for (;;) {
            v98 = v_fcmp_une32x4(*(uint128_t *)((v96 == 1 ? 0 : v96 + (uint64_t)a2 + 24) + v97), *(uint128_u *)((v95 != 1 ? v95 + (uint64_t)a1 + 24 : 0) + v97)) & u128(0x8000000080000000, 0x8000000080000000);
            v48 = (v48 & 0xffffffffffffff00) | (uint8_t)(v98 == 0);
            if (v98 != 0) {
                return (uint32_t)v48;
            }
            if (((uint64_t)v94 << 4) - 16 != v97) {
                v97 = v97 + 16;
            } else {
                break;
            }
        }
        return (uint32_t)v48;
    case 26:
        v99 = a1->f0x14_32;
        if (v99 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v100 = a1->f0x18_64;
        if (v99 == 0) {
            return (uint32_t)1;
        }
        v101 = a2->f0x18_64;
        v102 = 0;
        v48 = 0;
        for (;;) {
            v103 = v_fcmp_une32x4(*(uint128_t *)((v101 == 1 ? 0 : v101 + (uint64_t)a2 + 24) + v102), *(uint128_u *)((v100 != 1 ? v100 + (uint64_t)a1 + 24 : 0) + v102)) & u128(0x8000000080000000, 0x8000000080000000);
            v48 = (v48 & 0xffffffffffffff00) | (uint8_t)(v103 == 0);
            if (v103 != 0) {
                return (uint32_t)v48;
            }
            if (((uint64_t)v99 << 4) - 16 != v102) {
                v102 = v102 + 16;
            } else {
                break;
            }
        }
        return (uint32_t)v48;
    case 27:
        v104 = a1->f0x14_32;
        if (v104 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v105 = a1->f0x18_64;
        v106 = v105 != 1 ? v105 + (uint64_t)a1 + 24 : 0;
        if (v104 == 0) {
            return (uint32_t)1;
        }
        v107 = a2->f0x18_64;
        v108 = 0;
        do {
            v109 = (v107 == 1 ? 0 : v107 + (uint64_t)a2 + 24) + v108;
            v110 = (void *)(v106 + v108);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v109, *(uint128_u *)v110)) & 7) != 0) {
                return (uint32_t)0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v109 + 16), *(uint128_u *)(v110 + 16))) & 7) != 0) {
                return (uint32_t)0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v109 + 32), *(uint128_u *)(v110 + 32))) & 7) != 0) {
                return (uint32_t)0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v109 + 48), *(uint128_u *)(v110 + 48))) & 7) != 0) {
                return (uint32_t)0;
            }
            v108 = v108 + 64;
        } while ((uint64_t)v110 + 64 != ((uint64_t)v104 << 6) + v106);
        return (uint32_t)1;
    case 28:
        v111 = a1->f0x14_32;
        if (v111 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v112 = a1->f0x18_64;
        v113 = v112 != 1 ? v112 + (uint64_t)a1 + 24 : 0;
        if (v111 == 0) {
            return (uint32_t)1;
        }
        v114 = a2->f0x18_64;
        v115 = 0;
        do {
            v116 = (v114 == 1 ? 0 : v114 + (uint64_t)a2 + 24) + v115;
            v117 = (void *)(v113 + v115);
            if ((v_fcmp_une32x4(*(uint128_t *)v116, *(uint128_u *)v117) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return (uint32_t)0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v116 + 16), *(uint128_u *)(v117 + 16))) & 7) != 0) {
                return (uint32_t)0;
            }
            v115 = v115 + 32;
        } while ((uint64_t)v117 + 32 != ((uint64_t)v111 << 5) + v113);
        return (uint32_t)1;
    case 29:
        v118 = a1->f0x14_32;
        if (v118 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v119 = a1->f0x18_64;
        if (v118 == 0) {
            return (uint32_t)1;
        }
        v120 = a2->f0x18_64;
        v121 = 0;
        v48 = 0;
        for (;;) {
            v122 = *(uint32_u *)((v119 != 1 ? v119 + (uint64_t)a1 + 24 : 0) + v121);
            v123 = *(uint32_u *)((v120 == 1 ? 0 : v120 + (uint64_t)a2 + 24) + v121);
            v48 = (v48 & 0xffffffffffffff00) | (uint8_t)(v122 == v123);
            if (v122 != v123) {
                return (uint32_t)v48;
            }
            if (((uint64_t)v118 << 2) - 4 != v121) {
                v121 = v121 + 4;
            } else {
                break;
            }
        }
        return (uint32_t)v48;
    case 30:
        v124 = a1->f0x14_32;
        if (v124 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v125 = a1->f0x18_64;
        v126 = v125 != 1 ? v125 + (uint64_t)a1 + 24 : 0;
        if (v124 == 0) {
            return (uint32_t)1;
        }
        v127 = a2->f0x18_64;
        v128 = 0;
        do {
            v129 = (void *)(v126 + v128);
            v130 = (v127 == 1 ? 0 : v127 + (uint64_t)a2 + 24) + v128;
            if (*(uint32_u *)v129 != *(uint32_u *)v130 || *(uint32_u *)(v129 + 4) != *(uint32_u *)(v130 + 4) || *(uint32_u *)(v129 + 8) != *(uint32_u *)(v130 + 8) || *(uint32_u *)(v129 + 12) != *(uint32_u *)(v130 + 12)) {
                return (uint32_t)0;
            }
            v128 = v128 + 16;
        } while ((uint64_t)v129 + 16 != ((uint64_t)v124 << 4) + v126);
        return (uint32_t)1;
    case 31:
        v131 = a1->f0x14_32;
        if (v131 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v132 = a1->f0x18_64;
        if (v131 == 0) {
            return (uint32_t)1;
        }
        v133 = a2->f0x18_64;
        v134 = 0;
        v48 = 0;
        for (;;) {
            v135 = v_fcmp_oeq32x4((uint128_t)*(uint64_u *)((v132 != 1 ? v132 + (uint64_t)a1 + 24 : 0) + v134), (uint128_t)*(uint64_u *)((v133 == 1 ? 0 : v133 + (uint64_t)a2 + 24) + v134));
            v136 = ~v_shuffle32x4(v135, v135, 0, 0, 5, 5) & v_eq32x4(xmm0, xmm0) & u128(0x8000000000000000, 0x8000000000000000);
            v48 = (v48 & 0xffffffffffffff00) | (uint8_t)(v136 == 0);
            if (v136 != 0) {
                return (uint32_t)v48;
            }
            if (((uint64_t)v131 << 3) - 8 != v134) {
                v134 = v134 + 8;
            } else {
                break;
            }
        }
        return (uint32_t)v48;
    case 32:
        v137 = a1->f0x14_32;
        if (v137 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v138 = a1->f0x18_64;
        if (v137 == 0) {
            return (uint32_t)1;
        }
        v139 = a2->f0x18_64;
        v140 = 0;
        for (;;) {
            v141 = *(double_u *)((v138 != 1 ? v138 + (uint64_t)a1 + 24 : 0) + v140);
            v142 = *(double_u *)((v139 == 1 ? 0 : v139 + (uint64_t)a2 + 24) + v140);
            v48 = v141 == v142;
            if (v141 != v142) {
                return (uint32_t)v48;
            }
            if (((uint64_t)v137 << 3) - 8 != v140) {
                v140 = v140 + 8;
            } else {
                break;
            }
        }
        return (uint32_t)v48;
    case 33:
        v143 = a1->f0x14_32;
        if (v143 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v144 = a2->f0x18_64;
        v145 = a1->f0x18_64;
        v146 = (void *)(v145 == 1 ? 0 : v145 + (uint64_t)a1 + 24);
        v10 = sub_1427cb3c0(v146, v146 + ((uint64_t)v143 << 3), v144 == 1 ? 0 : v144 + (uint64_t)a2 + 24);
        v8 = NULL;
        v11 = (uint32_t)v10 == 0;
        return (uint32_t)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v11);
    case 34:
        v147 = a1->f0x14_32;
        if (v147 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v148 = a1->f0x18_64;
        if (v147 == 0) {
            return (uint32_t)1;
        }
        v149 = a2->f0x18_64;
        v150 = 0;
        v48 = 0;
        for (;;) {
            v151 = *(uint32_u *)((v148 != 1 ? v148 + (uint64_t)a1 + 24 : 0) + v150);
            v152 = *(uint32_u *)((v149 == 1 ? 0 : v149 + (uint64_t)a2 + 24) + v150);
            v48 = (v48 & 0xffffffffffffff00) | (uint8_t)(v151 == v152);
            if (v151 != v152) {
                return (uint32_t)v48;
            }
            if (((uint64_t)v147 << 2) - 4 != v150) {
                v150 = v150 + 4;
            } else {
                break;
            }
        }
        return (uint32_t)v48;
    case 35:
        v153 = a1->f0x14_32;
        if (v153 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v154 = a1->f0x18_64;
        if (v153 == 0) {
            return (uint32_t)1;
        }
        v155 = a2->f0x18_64;
        v156 = 0;
        v48 = 0;
        for (;;) {
            v157 = *(uint64_u *)((v154 != 1 ? v154 + (uint64_t)a1 + 24 : 0) + v156);
            v158 = *(uint64_u *)((v155 == 1 ? 0 : v155 + (uint64_t)a2 + 24) + v156);
            v48 = (v48 & 0xffffffffffffff00) | (uint8_t)(v157 == v158);
            if (v157 != v158) {
                return (uint32_t)v48;
            }
            if (((uint64_t)v153 << 3) - 8 != v156) {
                v156 = v156 + 8;
            } else {
                break;
            }
        }
        return (uint32_t)v48;
    case 36:
        v159 = a1->f0x14_32;
        if (v159 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v160 = a1->f0x18_64;
        if (v159 == 0) {
            return (uint32_t)1;
        }
        v161 = a2->f0x18_64;
        v162 = 0;
        for (;;) {
            v163 = *(uint128_t *)((v161 == 1 ? 0 : v161 + (uint64_t)a2 + 24) + v162);
            v164 = *(uint128_t *)((v160 != 1 ? v160 + (uint64_t)a1 + 24 : 0) + v162);
            v165 = (uint8_t)(v_eq32x4(v163, v164) >> 96) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v164, v163)) & 7) == 0);
            if (v165 != 1) {
                return (uint32_t)(uint64_t)v165;
            }
            if (((uint64_t)v159 << 4) - 16 != v162) {
                v162 = v162 + 16;
            } else {
                break;
            }
        }
        return (uint32_t)(uint64_t)v165;
    default:
        __unreachable();
    }
}

int8_t sub_1440ab5f0(struct s_1440ab5f0_0 *a1, struct s_1440ab5f0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v12;
    struct s_1440aa8b0_0 *v6;
    struct s_1440aa8b0_1 *v7;

    v1 = a1->f0x14_32;
    if (((a2->f0x14_32 ^ v1) & 0x7fffffff) != 0) {
        return 0;
    }
    v2 = a2->f0x24_32 ^ a1->f0x24_32;
    if ((v2 & 0x7fffffff) != 0) {
        return 0;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (v3 == 0) {
        return 1;
    }
    v4 = a1->f0x18_64;
    v5 = a2->f0x18_64;
    v6 = (struct s_1440aa8b0_0 *)(v4 == 1 ? 0 : v4 + (uint64_t)a1 + 24);
    v7 = (struct s_1440aa8b0_1 *)(v5 == 1 ? 0 : v5 + (uint64_t)a2 + 24);
    do {
        if ((uint8_t)sub_1440ab6e0(v6, v7) != 0) {
            return 0;
        }
        v6 = (void *)v6 + 12;
        v7 = (void *)v7 + 12;
        v3 = v3 - 1;
    } while (v3 != 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a1->f0x28_64;
        v11 = a2->f0x28_64;
        v12 = sub_1440ab6f0((v10 == 1 ? 0 : v10 + (uint64_t)&a1->f0x28_64) + v8, (v11 == 1 ? 0 : v11 + (uint64_t)&a2->f0x28_64) + v8);
        if ((uint8_t)v12 != 0) break;
        v9 = v9 + 1;
        v8 = v8 + 32;
    } while (v9 < (a1->f0x14_32 & 0x7fffffff));
    return (uint8_t)v12 ^ 1;
}

int8_t sub_1440ab6e0(struct s_1440aa8b0_0 *a1, struct s_1440aa8b0_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1440aa8b0(a1, a2) ^ 1;
    return v1;
}

int8_t sub_1440ab6f0(uint64_t a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1440aa910(a1, a2)   ^ 1;
    return v1;
}

uint64_t sub_1440ab700(struct s_1440ab700_0 *a1, struct s_1440aa8b0_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x4_8;
    if (v1 > 22) {
        return sub_1440aa910(a1, a2);
    }
    if (((uint32_t)0x48100e >> ((uint32_t)v1 & 0x1f)) & 1) {
        return sub_1440aa8b0(a1, a2);
    }
    return sub_1440aa910(a1, a2);
}

struct s_1440ab730_0 *sub_1440ab730(struct s_1440ab730_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_1402a6b50(a1, a2, a3);
    if (a3 < 3) {
        if (a3 != 1 && a3 != 2) {
            return a1;
        }
    } else {
        if (a3 == 3) {
            a1->f0x8_8 = 0;
            return a1;
        }
        if (a3 != 12 && a3 != 19) {
            return a1;
        }
    }
    a1->f0x8_32 = 0;
    return a1;
}

uint64_t sub_1440ab780(struct s_144dec6e0_0 *a1, uint32_t a2)
{
    return sub_144dec6e0(a1, a2);
}

void sub_1440ab790(struct s_1440ab790_0 *a1, fn_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if ((a1->f0x14_32 & 0x7fffffff) != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a1->f0x18_64;
            if ((uint8_t)a2((v3 != 1 ? v3 + (uint64_t)a1 + 24 : 0) + v1, a3)   == 0) {
                return;
            }
            v2 = v2 + 1;
            if (v2 >= (a1->f0x14_32 & 0x7fffffff)) break;
            v1 = v1 + 12;
        }
    }
    if ((a1->f0x24_32 & 0x7fffffff) == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = a1->f0x28_64;
        if ((uint8_t)a2((v6 != 1 ? v6 + (uint64_t)&a1->f0x28_64 : 0) + v4, a3)   == 0) {
            return;
        }
        v5 = v5 + 1;
        if (v5 >= (a1->f0x24_32 & 0x7fffffff)) {
            return;
        }
        v4 = v4 + 32;
    }
}

void *sub_1440ab850(struct s_1440ab850_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_48[40];

    if ((uint8_t)sub_14504db90(a1->f0x14_32, a1->f0x24_32) == 0) {
        v1 = 0;
    } else {
        sub_14408f020(a1, a2);
        if (a3 > 22 || !(((uint32_t)0x48100e >> ((uint32_t)a3 & 0x1f)) & 1)) {
            sub_144090b10(local_48, a2, a3);
            v1 = sub_145403010(a1, local_48, (void *)a1 + 32);
            sub_14504dbc0(local_48);
        } else {
            sub_1440ab730(local_48, a2, a3);
            v1 = sub_1453b9ae0(a1, local_48, (void *)a1 + 16);
        }
    }
    return (void *)v1;
}

void sub_1440ab8f0(struct s_1440ab850_0 *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)(sub_1440ab850(a1, a2, 2) + 8) = a3;
    return;
}

struct s_1440ab910_16 *sub_1440ab910(struct s_1440ab850_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1440ab910_16 *v1;

    v1 = (struct s_1440ab910_16 *)sub_1440ab850(a1, a2, 3);
    v1->f0x8_8 = a3;
    return v1;
}

struct s_1440ab930_16 *sub_1440ab930(struct s_1440ab850_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1440ab930_16 *v1;

    v1 = (struct s_1440ab930_16 *)sub_1440ab850(a1, a2, 12);
    v1->f0x8_32 = a3;
    return v1;
}

uint64_t sub_1440ab950(struct s_1440ab850_0 *a1, uint32_t a2)
{
    return sub_1440ab850(a1, a2, 13);
}

void sub_1440ab960(struct s_1440ab850_0 *a1, uint32_t a2, void *a3)
{
    struct s_1440ab960_32 *v1;

    v1 = (struct s_1440ab960_32 *)sub_1440ab850(a1, a2, 16);
    v1->f0x10_64 = *(uint64_u *)a3;
    return;
}

void *sub_1440ab980(struct s_1440ab850_0 *a1, uint32_t a2, void *a3)
{
    void *v1;

    v1 = (void *)sub_1440ab850(a1, a2, 21);
    *(uint128_t *)(v1 + 16) = *(uint128_t *)a3;
    return v1;
}

int8_t sub_1440ab9a0(struct s_1440ab9a0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1, v2, v14;
    uint64_t v3, v4, v6, v7, v8, v10, v12, v13;
    bool v5;
    struct s_1440aa8b0_1 *v9;
    struct s_1440ab700_0 *v11;

    v1 = a1->f0x14_32 & 0x7fffffff;
    if ((a1->f0x24_32 & 0x7fffffff) + v1 == 0) {
        return 1;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 >= v2;
        if (v5) {
            v6 = a1->f0x28_64;
            v7 = ((uint64_t)((uint32_t)v3 - v2) << 5) + (v6 != 1 ? v6 + (uint64_t)&a1->f0x28_64 : 0);
        } else {
            v8 = a1->f0x18_64;
            v7 = (v8 != 1 ? v8 + (uint64_t)&a1->f0x18_64 : 0) + v4;
        }
        v9 = (struct s_1440aa8b0_1 *)sub_144d9e2f0(a2, *(uint32_u *)v7);
        if (v9 == NULL) {
            return 0;
        }
        if (v5) {
            v10 = a1->f0x28_64;
            v11 = (struct s_1440ab700_0 *)(((uint64_t)((uint32_t)v3 - v2) << 5) + (v10 != 1 ? v10 + (uint64_t)&a1->f0x28_64 : 0));
        } else {
            v12 = a1->f0x18_64;
            v11 = (struct s_1440ab700_0 *)((v12 != 1 ? v12 + (uint64_t)&a1->f0x18_64 : 0) + v4);
        }
        v13 = sub_1440ab700(v11, v9);
        if ((uint8_t)v13 != 0) goto continue_1440aba76;
        return 0;
    continue_1440aba76:
        v3 = v3 + 1;
        v14 = a1->f0x14_32 & 0x7fffffff;
        v2 = v14;
        v4 = v4 + 12;
    } while (v3 < (a1->f0x24_32 & 0x7fffffff) + v2);
    return 1;
}
