#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435b8e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140006b10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140038430.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14005a470.h"
#include "unsorted/140094360.h"
#include "unsorted/140095400.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140113370.h"
#include "unsorted/14011f640.h"
#include "unsorted/140137420.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401efa40.h"
#include "unsorted/140229980.h"
#include "unsorted/140324f20.h"
#include "unsorted/140325270.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404aa040.h"
#include "unsorted/1404dc640.h"
#include "unsorted/1404dc750.h"
#include "unsorted/1404dc790.h"
#include "unsorted/1404dc970.h"
#include "unsorted/140537400.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406b9a20.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140a2d3a0.h"
#include "unsorted/140a2d5b0.h"
#include "unsorted/140a2d5f0.h"
#include "unsorted/140a2d8b0.h"
#include "unsorted/140a744f0.h"
#include "unsorted/140a74a40.h"
#include "unsorted/140b59e40.h"
#include "unsorted/140bb7b00.h"
#include "unsorted/140cba630.h"
#include "unsorted/140ccb860.h"
#include "unsorted/140ea5ec0.h"
#include "unsorted/141117b00.h"
#include "unsorted/1412a4a40.h"
#include "unsorted/1412bce40.h"
#include "unsorted/1412f47b0.h"
#include "unsorted/1413a0840.h"
#include "unsorted/1413a0fd0.h"
#include "unsorted/1413f5ed0.h"
#include "unsorted/14140f340.h"
#include "unsorted/1415d5ff0.h"
#include "unsorted/1416aa1d0.h"
#include "unsorted/1417a7eb0.h"
#include "unsorted/141acbc90.h"
#include "unsorted/141b78840.h"
#include "unsorted/141cd5320.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/142032dc0.h"
#include "unsorted/142033110.h"
#include "unsorted/142257300.h"
#include "unsorted/142475aa0.h"
#include "unsorted/142493550.h"
#include "unsorted/14261f8e0.h"
#include "unsorted/14329a0c0.h"
#include "unsorted/14338de10.h"
#include "unsorted/14354f7d0.h"
#include "unsorted/1439dcc70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f54050.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/145003f30.h"
#include "unsorted/14513afb0.h"
#include "unsorted/145178b90.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14529c130.h"
#include "unsorted/1452d3bc0.h"
#include "unsorted/145380940.h"
#include "unsorted/14544fcd0.h"
#include "unsorted/145457460.h"
#include "unsorted/1454f80a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456fdce0.h"
#include "unsorted/145bc85c0.h"
#include "unsorted/145bee850.h"

int32_t sub_1435b8e30(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 2) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_1466c82f8 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1435b8e50(void)
{
    uint64_t r14;
    uint16_t v1, v2, v12, v13, v23, v33, v43, v53, v57, v62, v71, v72, v81, v82, v91, v92, v101, v102,
        v177, v181, v183;
    uint8_t v3, v48, v63, v73, v83, v93, v103, v113, v117, v118, v133, v134, v147, v148, v160, v161, v173,
        v206;
    uint32_t v4, v7, v8, v9, v14, v17, v18, v19, v20, v24, v27, v28, v29, v30, v34, v37, v38, v39, v40,
        v44, v47, v49, v50, v54, v58, v59, v64, v67, v68, v74, v77, v78, v84, v87, v88, v94, v97, v98,
        v104, v107, v108, v125, v128, v129, v140, v143, v144, v154, v157, v158, v167, v170, v171, v174,
        v190, v194, v195, v199, v207, v213, v223, v226, v227;
    uint64_t v5, v10, v15, v21, v25, v31, v35, v41, v45, v51, v55, v60, v65, v69, v75, v79, v85, v89,
        v95, v99, v105, v109, v111, v112, v116, v124, v126, v130, v139, v141, v145, v146, v153, v155,
        v159, v166, v168, v172, v175, v176, v178, v180, v186, v187, v192, v197, v198, v200, v201, v202,
        v203, v204, v205, v209, v210, v211, v216, v218, v219, v220, v221, v224, v230;
    void *v6, *v11, *v16, *v22, *v26, *v32, *v36, *v42, *v46, *v52, *v56, *v61, *v66, *v70, *v76, *v80,
        *v86, *v90, *v96, *v100, *v106, *v110, *v114, *v119, *v127, *v131, *v132, *v142, *v156, *v169,
        *v185, *v188, *v189, *v191, *v193, *v196, *v215, *v217, *v222, *v225, *v228, *v229;
    struct s_1435b8e50_32 *v115;
    struct s_1435b8e50_42 *v120;
    struct s_1435b8e50_43 *v121;
    struct s_1435b8e50_44 *v122;
    struct s_1435b8e50_45 *v123;
    struct s_1435b8e50_46 *v135;
    struct s_1435b8e50_47 *v136, *v150, *v163;
    struct s_1435b8e50_48 *v137;
    struct s_1435b8e50_49 *v138;
    struct s_1435b8e50_50 *v149;
    struct s_1435b8e50_51 *v151;
    struct s_1435b8e50_52 *v152;
    struct s_1435b8e50_53 *v162;
    struct s_1435b8e50_54 *v164;
    struct s_1435b8e50_55 *v165;
    struct s_1435b8e50_34 *v179;
    struct s_1435b8e50_35 *v182;
    struct s_1435b8e50_36 *v184;
    struct s_1435b8e50_39 *v208;
    struct s_1435b8e50_40 *v212;
    struct s_1435b8e50_41 *v214;
    uint8_t local_f8[16];
    uint8_t local_e8[112];
    uint8_t local_78[16];

    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint16_u *)&g_149dd6f40;
    v3 = *(uint8_t *)&g_14a9583d8;
    v4 = *(uint32_u *)&g_149588b7c;
    if (v4 != *(uint32_u *)&g_149588b78) {
        v5 = v4;
        v6 = *(ptr_u *)g_149588b80;
        v7 = (r14 & 0xffffffffffffff00) | v3;
    } else {
        v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(2, ((uint64_t)v8 << 1) + ((uint64_t)v8 << 2));
        v9 = *(uint32_u *)&g_149588b7c;
        if (v9 != 0) {
            memcpy(v6, *(uint64_u *)g_149588b80, ((uint64_t)v9 << 1) + ((uint64_t)v9 << 2));
        }
        v10 = *(uint64_u *)g_149588b80;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(ptr_u *)g_149588b80 = v6;
        *(uint32_u *)&g_149588b78 = v8;
        v5 = *(uint32_u *)&g_149588b7c;
        v7 = ((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9583d8;
    }
    *(uint32_u *)&g_149588b7c = v5 + 1;
    v11 = v6 + (uint64_t)(uint32_t)v5 * 6;
    *(uint16_u *)v11 = v1;
    *(uint16_u *)(v11 + 2) = v2;
    *(uint8_t *)(v11 + 4) = v3;
    *(uint8_t *)(v11 + 5) = 0;
    v12 = *(uint16_u *)&g_1490a2e7a;
    v13 = *(uint16_u *)&g_149dd6f40;
    v14 = *(uint32_u *)&g_149588b7c;
    if (v14 != *(uint32_u *)&g_149588b78) {
        v15 = v14;
        v16 = *(ptr_u *)g_149588b80;
        v17 = v7;
        v18 = v12;
    } else {
        v19 = (v14 > 1 ? v14 >> 1 : 1) + v14;
        v16 = (void *)sub_144d9c140(2, ((uint64_t)v19 << 1) + ((uint64_t)v19 << 2));
        v20 = *(uint32_u *)&g_149588b7c;
        if (v20 != 0) {
            memcpy(v16, *(uint64_u *)g_149588b80, ((uint64_t)v20 << 1) + ((uint64_t)v20 << 2));
        }
        v21 = *(uint64_u *)g_149588b80;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        *(ptr_u *)g_149588b80 = v16;
        *(uint32_u *)&g_149588b78 = v19;
        v15 = *(uint32_u *)&g_149588b7c;
        v17 = ((uint64_t)v19 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9583d8;
        v18 = *(uint16_u *)&g_1490a2e7a;
    }
    *(uint32_u *)&g_149588b7c = v15 + 1;
    v22 = v16 + (uint64_t)(uint32_t)v15 * 6;
    *(uint16_u *)v22 = v12;
    *(uint16_u *)(v22 + 2) = v13;
    *(uint8_t *)(v22 + 4) = v7;
    *(uint8_t *)(v22 + 5) = 0;
    v23 = *(uint16_u *)&g_149dd6f40;
    v24 = *(uint32_u *)&g_149588b8c;
    if (v24 != *(uint32_u *)&g_149588b88) {
        v25 = v24;
        v26 = *(ptr_u *)&g_149588b90;
        v27 = v17;
        v28 = v18;
    } else {
        v29 = (v24 > 1 ? v24 >> 1 : 1) + v24;
        v26 = (void *)sub_144d9c140(2, ((uint64_t)v29 << 1) + ((uint64_t)v29 << 2));
        v30 = *(uint32_u *)&g_149588b8c;
        if (v30 != 0) {
            memcpy(v26, *(uint64_u *)&g_149588b90, ((uint64_t)v30 << 1) + ((uint64_t)v30 << 2));
        }
        v31 = *(uint64_u *)&g_149588b90;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        *(ptr_u *)&g_149588b90 = v26;
        *(uint32_u *)&g_149588b88 = v29;
        v25 = *(uint32_u *)&g_149588b8c;
        v27 = ((uint64_t)v29 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9583d8;
        v28 = *(uint16_u *)&g_1490a2e7a;
    }
    *(uint32_u *)&g_149588b8c = v25 + 1;
    v32 = v26 + (uint64_t)(uint32_t)v25 * 6;
    *(uint16_u *)v32 = v18;
    *(uint16_u *)(v32 + 2) = v23;
    *(uint8_t *)(v32 + 4) = v17;
    *(uint8_t *)(v32 + 5) = 0;
    v33 = *(uint16_u *)&g_149dd6f40;
    v34 = *(uint32_u *)&g_149588b9c;
    if (v34 != *(uint32_u *)&g_149588b98) {
        v35 = v34;
        v36 = *(ptr_u *)&g_149588ba0;
        v37 = v27;
        v38 = v28;
    } else {
        v39 = (v34 > 1 ? v34 >> 1 : 1) + v34;
        v36 = (void *)sub_144d9c140(2, ((uint64_t)v39 << 1) + ((uint64_t)v39 << 2));
        v40 = *(uint32_u *)&g_149588b9c;
        if (v40 != 0) {
            memcpy(v36, *(uint64_u *)&g_149588ba0, ((uint64_t)v40 << 1) + ((uint64_t)v40 << 2));
        }
        v41 = *(uint64_u *)&g_149588ba0;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        *(ptr_u *)&g_149588ba0 = v36;
        *(uint32_u *)&g_149588b98 = v39;
        v35 = *(uint32_u *)&g_149588b9c;
        v37 = ((uint64_t)v39 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9583d8;
        v38 = *(uint16_u *)&g_1490a2e7a;
    }
    *(uint32_u *)&g_149588b9c = v35 + 1;
    v42 = v36 + (uint64_t)(uint32_t)v35 * 6;
    *(uint16_u *)v42 = v28;
    *(uint16_u *)(v42 + 2) = v33;
    *(uint8_t *)(v42 + 4) = v27;
    *(uint8_t *)(v42 + 5) = 0;
    v43 = *(uint16_u *)&g_149dd6f40;
    v44 = *(uint32_u *)&g_149588bac;
    if (v44 != *(uint32_u *)&g_149588ba8) {
        v45 = v44;
        v46 = *(ptr_u *)&g_149588bb0;
        v47 = v38;
        v48 = v37;
    } else {
        v49 = (v44 > 1 ? v44 >> 1 : 1) + v44;
        v46 = (void *)sub_144d9c140(2, ((uint64_t)v49 << 1) + ((uint64_t)v49 << 2));
        v50 = *(uint32_u *)&g_149588bac;
        if (v50 != 0) {
            memcpy(v46, *(uint64_u *)&g_149588bb0, ((uint64_t)v50 << 1) + ((uint64_t)v50 << 2));
        }
        v51 = *(uint64_u *)&g_149588bb0;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        *(ptr_u *)&g_149588bb0 = v46;
        *(uint32_u *)&g_149588ba8 = v49;
        v45 = *(uint32_u *)&g_149588bac;
        v47 = *(uint16_u *)&g_1490a2e7a;
        v48 = *(uint8_t *)&g_14a9583d8;
    }
    *(uint32_u *)&g_149588bac = v45 + 1;
    v52 = v46 + (uint64_t)(uint32_t)v45 * 6;
    *(uint16_u *)v52 = v38;
    *(uint16_u *)(v52 + 2) = v43;
    *(uint8_t *)(v52 + 4) = v37;
    *(uint8_t *)(v52 + 5) = 0;
    v53 = *(uint16_u *)&g_149dd6f40;
    v54 = *(uint32_u *)&g_149588bbc;
    if (v54 != *(uint32_u *)&g_149588bb8) {
        v55 = v54;
        v56 = *(ptr_u *)&g_149588bc0;
        v57 = v47;
    } else {
        v58 = (v54 > 1 ? v54 >> 1 : 1) + v54;
        v56 = (void *)sub_144d9c140(2, ((uint64_t)v58 << 1) + ((uint64_t)v58 << 2));
        v59 = *(uint32_u *)&g_149588bbc;
        if (v59 != 0) {
            memcpy(v56, *(uint64_u *)&g_149588bc0, ((uint64_t)v59 << 1) + ((uint64_t)v59 << 2));
        }
        v60 = *(uint64_u *)&g_149588bc0;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
        *(ptr_u *)&g_149588bc0 = v56;
        *(uint32_u *)&g_149588bb8 = v58;
        v55 = *(uint32_u *)&g_149588bbc;
        v57 = *(uint16_u *)&g_1490a2e7a;
    }
    *(uint32_u *)&g_149588bbc = v55 + 1;
    v61 = v56 + (uint64_t)(uint32_t)v55 * 6;
    *(uint16_u *)v61 = v47;
    *(uint16_u *)(v61 + 2) = v53;
    *(uint8_t *)(v61 + 4) = v48;
    *(uint8_t *)(v61 + 5) = 0;
    v62 = *(uint16_u *)&g_149dd6f40;
    v63 = *(uint8_t *)&g_14958916a;
    v64 = *(uint32_u *)&g_149588bcc;
    if (v64 != *(uint32_u *)&g_149588bc8) {
        v65 = v64;
        v66 = *(ptr_u *)&g_149588bd0;
    } else {
        v67 = (v64 > 1 ? v64 >> 1 : 1) + v64;
        v66 = (void *)sub_144d9c140(2, ((uint64_t)v67 << 1) + ((uint64_t)v67 << 2));
        v68 = *(uint32_u *)&g_149588bcc;
        if (v68 != 0) {
            memcpy(v66, *(uint64_u *)&g_149588bd0, ((uint64_t)v68 << 1) + ((uint64_t)v68 << 2));
        }
        v69 = *(uint64_u *)&g_149588bd0;
        if (v69 != 0) {
            sub_144d9c130(v69);
        }
        *(ptr_u *)&g_149588bd0 = v66;
        *(uint32_u *)&g_149588bc8 = v67;
        v65 = *(uint32_u *)&g_149588bcc;
    }
    *(uint32_u *)&g_149588bcc = v65 + 1;
    v70 = v66 + (uint64_t)(uint32_t)v65 * 6;
    *(uint16_u *)v70 = v57;
    *(uint16_u *)(v70 + 2) = v62;
    *(uint8_t *)(v70 + 4) = v63;
    *(uint8_t *)(v70 + 5) = 0;
    v71 = *(uint16_u *)&g_149c3d7e8;
    v72 = *(uint16_u *)&g_149dd6f40;
    v73 = *(uint8_t *)&g_14958916a;
    v74 = *(uint32_u *)&g_149588bdc;
    if (v74 != *(uint32_u *)&g_149588bd8) {
        v75 = v74;
        v76 = *(ptr_u *)&g_149588be0;
    } else {
        v77 = (v74 > 1 ? v74 >> 1 : 1) + v74;
        v76 = (void *)sub_144d9c140(2, ((uint64_t)v77 << 1) + ((uint64_t)v77 << 2));
        v78 = *(uint32_u *)&g_149588bdc;
        if (v78 != 0) {
            memcpy(v76, *(uint64_u *)&g_149588be0, ((uint64_t)v78 << 1) + ((uint64_t)v78 << 2));
        }
        v79 = *(uint64_u *)&g_149588be0;
        if (v79 != 0) {
            sub_144d9c130(v79);
        }
        *(ptr_u *)&g_149588be0 = v76;
        *(uint32_u *)&g_149588bd8 = v77;
        v75 = *(uint32_u *)&g_149588bdc;
    }
    *(uint32_u *)&g_149588bdc = v75 + 1;
    v80 = v76 + (uint64_t)(uint32_t)v75 * 6;
    *(uint16_u *)v80 = v71;
    *(uint16_u *)(v80 + 2) = v72;
    *(uint8_t *)(v80 + 4) = v73;
    *(uint8_t *)(v80 + 5) = 0;
    v81 = *(uint16_u *)&g_1490a2e7a;
    v82 = *(uint16_u *)&g_149dd6f40;
    v83 = *(uint8_t *)&g_14a9583d8;
    v84 = *(uint32_u *)&g_149588bdc;
    if (v84 != *(uint32_u *)&g_149588bd8) {
        v85 = v84;
        v86 = *(ptr_u *)&g_149588be0;
    } else {
        v87 = (v84 > 1 ? v84 >> 1 : 1) + v84;
        v86 = (void *)sub_144d9c140(2, ((uint64_t)v87 << 1) + ((uint64_t)v87 << 2));
        v88 = *(uint32_u *)&g_149588bdc;
        if (v88 != 0) {
            memcpy(v86, *(uint64_u *)&g_149588be0, ((uint64_t)v88 << 1) + ((uint64_t)v88 << 2));
        }
        v89 = *(uint64_u *)&g_149588be0;
        if (v89 != 0) {
            sub_144d9c130(v89);
        }
        *(ptr_u *)&g_149588be0 = v86;
        *(uint32_u *)&g_149588bd8 = v87;
        v85 = *(uint32_u *)&g_149588bdc;
    }
    *(uint32_u *)&g_149588bdc = v85 + 1;
    v90 = v86 + (uint64_t)(uint32_t)v85 * 6;
    *(uint16_u *)v90 = v81;
    *(uint16_u *)(v90 + 2) = v82;
    *(uint8_t *)(v90 + 4) = v83;
    *(uint8_t *)(v90 + 5) = 0;
    v91 = *(uint16_u *)&g_149c3d7e8;
    v92 = *(uint16_u *)&g_149dd6f40;
    v93 = *(uint8_t *)&g_14958916a;
    v94 = *(uint32_u *)&g_149588bdc;
    if (v94 != *(uint32_u *)&g_149588bd8) {
        v95 = v94;
        v96 = *(ptr_u *)&g_149588be0;
    } else {
        v97 = (v94 > 1 ? v94 >> 1 : 1) + v94;
        v96 = (void *)sub_144d9c140(2, ((uint64_t)v97 << 1) + ((uint64_t)v97 << 2));
        v98 = *(uint32_u *)&g_149588bdc;
        if (v98 != 0) {
            memcpy(v96, *(uint64_u *)&g_149588be0, ((uint64_t)v98 << 1) + ((uint64_t)v98 << 2));
        }
        v99 = *(uint64_u *)&g_149588be0;
        if (v99 != 0) {
            sub_144d9c130(v99);
        }
        *(ptr_u *)&g_149588be0 = v96;
        *(uint32_u *)&g_149588bd8 = v97;
        v95 = *(uint32_u *)&g_149588bdc;
    }
    *(uint32_u *)&g_149588bdc = v95 + 1;
    v100 = v96 + (uint64_t)(uint32_t)v95 * 6;
    *(uint16_u *)v100 = v91;
    *(uint16_u *)(v100 + 2) = v92;
    *(uint8_t *)(v100 + 4) = v93;
    *(uint8_t *)(v100 + 5) = 0;
    v101 = *(uint16_u *)&g_1490a2e7a;
    v102 = *(uint16_u *)&g_149dd6f40;
    v103 = *(uint8_t *)&g_14958916a;
    v104 = *(uint32_u *)&g_149588bdc;
    if (v104 != *(uint32_u *)&g_149588bd8) {
        v105 = v104;
        v106 = *(ptr_u *)&g_149588be0;
    } else {
        v107 = (v104 > 1 ? v104 >> 1 : 1) + v104;
        v106 = (void *)sub_144d9c140(2, ((uint64_t)v107 << 1) + ((uint64_t)v107 << 2));
        v108 = *(uint32_u *)&g_149588bdc;
        if (v108 != 0) {
            memcpy(v106, *(uint64_u *)&g_149588be0, ((uint64_t)v108 << 1) + ((uint64_t)v108 << 2));
        }
        v109 = *(uint64_u *)&g_149588be0;
        if (v109 != 0) {
            sub_144d9c130(v109);
        }
        *(ptr_u *)&g_149588be0 = v106;
        *(uint32_u *)&g_149588bd8 = v107;
        v105 = *(uint32_u *)&g_149588bdc;
    }
    *(uint32_u *)&g_149588bdc = v105 + 1;
    v110 = v106 + (uint64_t)(uint32_t)v105 * 6;
    *(uint16_u *)v110 = v101;
    *(uint16_u *)(v110 + 2) = v102;
    *(uint8_t *)(v110 + 4) = v103;
    *(uint8_t *)(v110 + 5) = 0;
    *(uint64_u *)&local_e8[40] = *(uint64_u *)&g_1487a0150;
    sub_145bee850();
    v111 = 0;
    do {
        v112 = v111 + (uint64_t)g_149588c14;
        v113 = *(uint8_t *)v112;
        if (v113 == 255) goto continue_b124;
        v114 = *(ptr_u *)&g_149588bf0;
        v115 = *(ptr_u *)&local_e8[40];
        v116 = v111 << 4;
        *(uint64_u *)&local_e8[64] = v116;
        sub_141cd5320(v114 + v116, *(uint8_t *)(v115->f0xc68_64 + ((uint64_t)v113 << 2) + 3));
        sub_14140f340(local_e8);
        sub_14140f340(local_78);
        if ((uint32_t)v111 > 5) {
            sub_1457058c0(local_f8, *(uint64_u *)&g_149589050);
            v117 = *(uint8_t *)&local_f8[8];
            v118 = *(uint8_t *)&local_f8[9];
            v119 = *(ptr_u *)&local_e8[64];
            *(uint64_u *)&local_e8[23] = *(uint64_u *)local_f8;
            *(uint8_t *)&local_e8[31] = v117;
            *(uint8_t *)&local_e8[21] = (*(uint8_t *)&local_e8[21] & 0x80) | (v118 & 0x7f);
            v120 = *(ptr_u *)(g_149588b80 + (uint64_t)v119);
            v121 = *(ptr_u *)&local_e8[40];
            *(uint16_u *)&local_e8[18] = v120->f0x2_16;
            *(uint8_t *)&local_e8[20] = v120->f0x4_8;
            v122 = *(ptr_u *)&g_149588bf0;
            *(uint16_u *)&local_e8[16] = v120->f0x0_16;
            v123 = (struct s_1435b8e50_45 *)v122->f0x68_64;
            *(uint64_u *)local_e8 = *(uint64_u *)(v121->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v121->f0xc68_64 + ((uint64_t)*(uint8_t *)v112 << 2)) >> 15) & 0x1ff) << 3));
            v124 = sub_140b5a490(local_e8);
            v125 = v123->f0x4_32;
            if (v125 != v123->f0x0_32) {
                v126 = v125;
                v127 = (void *)v123->f0x8_64;
            } else {
                v128 = (v125 < 2 ? 1 : v125 >> 1) + v125;
                v127 = (void *)sub_144d9c140(8, (uint64_t)v128 << 3);
                v129 = v123->f0x4_32;
                if (v129 != 0) {
                    memcpy(v127, v123->f0x8_64, (uint64_t)v129 << 3);
                }
                v130 = v123->f0x8_64;
                if (v130 != 0) {
                    sub_144d9c130(v130);
                }
                v123->f0x8_64 = (uint64_t)v127;
                v123->f0x0_32 = v128;
                v126 = v123->f0x4_32;
            }
            v131 = *(ptr_u *)&local_e8[64];
            v123->f0x4_32 = v126 + 1;
            *(uint64_u *)(v127 + ((uint64_t)(uint32_t)v126 << 3)) = v124;
            v132 = (void *)g_149588b80 + (uint64_t)v131;
            sub_1457058c0(local_f8, *(uint64_u *)&g_149589078);
            v133 = *(uint8_t *)&local_f8[8];
            v134 = *(uint8_t *)&local_f8[9];
            *(uint64_u *)&local_e8[23] = *(uint64_u *)local_f8;
            *(uint8_t *)&local_e8[31] = v133;
            v135 = *(ptr_u *)&local_e8[40];
            *(uint8_t *)&local_e8[21] = (*(uint8_t *)&local_e8[21] & 0x80) | (v134 & 0x7f);
            v136 = *(ptr_u *)v132;
            *(uint16_u *)&local_e8[18] = v136->f0x8_16;
            *(uint8_t *)&local_e8[20] = v136->f0xa_8;
            v137 = *(ptr_u *)&g_149588bf0;
            *(uint16_u *)&local_e8[16] = v136->f0x6_16;
            v138 = (struct s_1435b8e50_49 *)v137->f0x68_64;
            *(uint64_u *)local_e8 = *(uint64_u *)(v135->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v135->f0xc68_64 + ((uint64_t)*(uint8_t *)v112 << 2)) >> 15) & 0x1ff) << 3) + 8);
            v139 = sub_140b5a490(local_e8);
            v140 = v138->f0x14_32;
            if (v140 != v138->f0x10_32) {
                v141 = v140;
                v142 = (void *)v138->f0x18_64;
            } else {
                v143 = (v140 < 2 ? 1 : v140 >> 1) + v140;
                v142 = (void *)sub_144d9c140(8, (uint64_t)v143 << 3);
                v144 = v138->f0x14_32;
                if (v144 != 0) {
                    memcpy(v142, v138->f0x18_64, (uint64_t)v144 << 3);
                }
                v145 = v138->f0x18_64;
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
                v138->f0x18_64 = (uint64_t)v142;
                v138->f0x10_32 = v143;
                v141 = v138->f0x14_32;
            }
            v138->f0x14_32 = v141 + 1;
            *(uint64_u *)(v142 + ((uint64_t)(uint32_t)v141 << 3)) = v139;
            v146 = *(uint64_u *)&g_149589050;
            *(uint64_u *)&local_e8[8] = *(uint64_u *)&g_149dd6f38;
            sub_1457058c0(local_f8, v146);
            v147 = *(uint8_t *)&local_f8[8];
            v148 = *(uint8_t *)&local_f8[9];
            *(uint64_u *)&local_e8[23] = *(uint64_u *)local_f8;
            *(uint8_t *)&local_e8[31] = v147;
            v149 = *(ptr_u *)&local_e8[40];
            *(uint8_t *)&local_e8[21] = (*(uint8_t *)&local_e8[21] & 0x80) | (v148 & 0x7f);
            v150 = *(ptr_u *)v132;
            *(uint16_u *)&local_e8[18] = v150->f0xe_16;
            *(uint8_t *)&local_e8[20] = v150->f0x10_8;
            v151 = *(ptr_u *)&g_149588bf0;
            *(uint16_u *)&local_e8[16] = v150->f0xc_16;
            v152 = (struct s_1435b8e50_52 *)v151->f0x68_64;
            *(uint64_u *)local_e8 = *(uint64_u *)(v149->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v149->f0xc68_64 + ((uint64_t)*(uint8_t *)v112 << 2)) >> 15) & 0x1ff) << 3) + 16);
            v153 = sub_140b5a490(local_e8);
            v154 = v152->f0x24_32;
            if (v154 != v152->f0x20_32) {
                v155 = v154;
                v156 = (void *)v152->f0x28_64;
            } else {
                v157 = (v154 < 2 ? 1 : v154 >> 1) + v154;
                v156 = (void *)sub_144d9c140(8, (uint64_t)v157 << 3);
                v158 = v152->f0x24_32;
                if (v158 != 0) {
                    memcpy(v156, v152->f0x28_64, (uint64_t)v158 << 3);
                }
                v159 = v152->f0x28_64;
                if (v159 != 0) {
                    sub_144d9c130(v159);
                }
                v152->f0x28_64 = (uint64_t)v156;
                v152->f0x20_32 = v157;
                v155 = v152->f0x24_32;
            }
            v152->f0x24_32 = v155 + 1;
            *(uint64_u *)(v156 + ((uint64_t)(uint32_t)v155 << 3)) = v153;
            sub_1457058c0(local_f8, *(uint64_u *)&g_149589078);
            v160 = *(uint8_t *)&local_f8[8];
            v161 = *(uint8_t *)&local_f8[9];
            *(uint64_u *)&local_e8[23] = *(uint64_u *)local_f8;
            *(uint8_t *)&local_e8[31] = v160;
            v162 = *(ptr_u *)&local_e8[40];
            *(uint8_t *)&local_e8[21] = (*(uint8_t *)&local_e8[21] & 0x80) | (v161 & 0x7f);
            v163 = *(ptr_u *)v132;
            *(uint16_u *)&local_e8[18] = v163->f0x14_16;
            *(uint8_t *)&local_e8[20] = v163->f0x16_8;
            v164 = *(ptr_u *)&g_149588bf0;
            *(uint16_u *)&local_e8[16] = v163->f0x12_16;
            v165 = (struct s_1435b8e50_55 *)v164->f0x68_64;
            *(uint64_u *)local_e8 = *(uint64_u *)(v162->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v162->f0xc68_64 + ((uint64_t)*(uint8_t *)v112 << 2)) >> 15) & 0x1ff) << 3) + 24);
            v166 = sub_140b5a490(local_e8);
            v167 = v165->f0x34_32;
            if (v167 != v165->f0x30_32) {
                v168 = v167;
                v169 = (void *)v165->f0x38_64;
            } else {
                v170 = (v167 < 2 ? 1 : v167 >> 1) + v167;
                v169 = (void *)sub_144d9c140(8, (uint64_t)v170 << 3);
                v171 = v165->f0x34_32;
                if (v171 != 0) {
                    memcpy(v169, v165->f0x38_64, (uint64_t)v171 << 3);
                }
                v172 = v165->f0x38_64;
                if (v172 != 0) {
                    sub_144d9c130(v172);
                }
                v165->f0x38_64 = (uint64_t)v169;
                v165->f0x30_32 = v170;
                v168 = v165->f0x34_32;
            }
            v165->f0x34_32 = v168 + 1;
            *(uint64_u *)(v169 + ((uint64_t)(uint32_t)v168 << 3)) = v166;
        } else {
            switch ((uint64_t)(uint32_t)v111) {
            case 0:
                *(uint64_u *)&local_e8[8] = *(uint64_u *)&g_149dd6f38;
                v173 = *(uint8_t *)v112;
                if (v173 == 255) goto continue_b124;
                v174 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[40] + 3176) + ((uint64_t)v173 << 2));
                if (v174 < 0x1000000) goto continue_b124;
                v175 = 0;
                v176 = 0;
                v177 = 0;
                v178 = 8;
                do {
                    if ((uint32_t)v175 <= 3) {
                        switch ((uint64_t)(uint32_t)v175) {
                        case 0:
                            v179 = *(ptr_u *)g_149588b80;
                            v180 = *(uint64_u *)&g_1495890a8;
                            *(uint16_u *)&local_e8[18] = v179->f0x2_16;
                            *(uint8_t *)&local_e8[20] = v179->f0x4_8;
                            v181 = v179->f0x0_16;
                            goto L_b69;
                        case 1:
                            v182 = *(ptr_u *)g_149588b80;
                            v183 = v182->f0x8_16;
                            v180 = *(uint64_u *)&g_149588b50;
                            break;
                        case 2:
                            v182 = *(ptr_u *)g_149588b80;
                            v183 = v182->f0x8_16;
                            v180 = *(uint64_u *)&g_149588b60;
                            break;
                        case 3:
                            v182 = *(ptr_u *)g_149588b80;
                            v183 = v182->f0x8_16;
                            v180 = *(uint64_u *)&g_149588b58;
                            break;
                        default:
                            __unreachable();
                        }
                        *(uint16_u *)&local_e8[18] = v183;
                        *(uint8_t *)&local_e8[20] = v182->f0xa_8;
                        v181 = v182->f0x6_16;
                    L_b69:
                        *(uint16_u *)&local_e8[16] = v181;
                        sub_1457058c0(local_f8, v180);
                        v176 = *(uint64_u *)local_f8;
                        v177 = *(uint64_u *)&local_f8[8];
                    }
                    *(uint64_u *)&local_e8[23] = v176;
                    *(uint8_t *)&local_e8[31] = v177;
                    v184 = *(ptr_u *)&local_e8[40];
                    *(uint8_t *)&local_e8[21] = (*(uint8_t *)&local_e8[21] & 0x80) | ((uint8_t)(v177 >> 8) & 0x7f);
                    v185 = *(ptr_u *)(*(uint64_u *)&g_149588bf0 + 8);
                    v186 = *(uint64_u *)(v184->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v184->f0xc68_64 + ((uint64_t)*(uint8_t *)(g_149588c14 + v111) << 2)) >> 15) & 0x1ff) + (uint32_t)v175) << 3));
                    *(uint64_u *)local_e8 = v186;
                    v187 = sub_140b5a490(local_e8);
                    v188 = v185 + v178;
                    v189 = v188 - 4;
                    v190 = *(uint32_u *)v189;
                    v191 = v188 - 8;
                    if (v190 != *(uint32_u *)v191) {
                        v192 = v190;
                        v193 = *(ptr_u *)v188;
                    } else {
                        v194 = (v190 < 2 ? 1 : v190 >> 1) + v190;
                        v193 = (void *)sub_144d9c140(8, (uint64_t)v194 << 3);
                        v195 = *(uint32_u *)v189;
                        if (v195 != 0) {
                            v196 = *(ptr_u *)v188;
                            *(uint64_u *)&local_e8[56] = v111;
                            memcpy(v193, v196, (uint64_t)v195 << 3);
                            v111 = *(uint64_u *)&local_e8[56];
                        }
                        v197 = *(uint64_u *)v188;
                        if (v197 != 0) {
                            *(uint64_u *)&local_e8[56] = v111;
                            sub_144d9c130(v197);
                            v111 = *(uint64_u *)&local_e8[56];
                        }
                        *(ptr_u *)v188 = v193;
                        *(uint32_u *)v191 = v194;
                        v192 = *(uint32_u *)v189;
                    }
                    v175 = v175 + 1;
                    *(uint32_u *)v189 = v192 + 1;
                    *(uint64_u *)(v193 + ((uint64_t)(uint32_t)v192 << 3)) = v187;
                    v178 = v178 + 16;
                } while (v174 >> 24 != v175);
                goto continue_b124;
            case 1:
                v198 = *(uint64_u *)&g_149588b50;
                break;
            case 2:
                v198 = *(uint64_u *)&g_149588b60;
                break;
            case 3:
                sub_1457058c0(local_f8, *(uint64_u *)&g_149588b50);
                v199 = *(uint64_u *)&local_f8[8];
                *(uint64_u *)&local_e8[48] = *(uint64_u *)local_f8;
                v200 = *(uint64_u *)&g_1491ac970;
                goto L_b84;
            case 4:
                v198 = *(uint64_u *)&g_149588b58;
                break;
            case 5:
                sub_1457058c0(local_f8, *(uint64_u *)&g_149588b50);
                v199 = *(uint64_u *)&local_f8[8];
                v201 = *(uint64_u *)local_f8;
                v202 = *(uint64_u *)&g_1491ac970;
                v203 = *(uint64_u *)&g_149588b10;
                *(uint32_u *)&local_e8[36] = 12;
                *(uint64_u *)&local_e8[48] = v201;
                *(uint64_u *)&local_e8[8] = v202;
                *(uint64_u *)&local_78[8] = v203;
                goto L_b85;
            default:
                __unreachable();
            }
            sub_1457058c0(local_f8, v198);
            v199 = *(uint64_u *)&local_f8[8];
            *(uint64_u *)&local_e8[48] = *(uint64_u *)local_f8;
            v200 = *(uint64_u *)&g_149dd6f38;
        L_b84:
            *(uint64_u *)&local_e8[8] = v200;
            *(uint32_u *)&local_e8[36] = 0;
        L_b85:
            v204 = *(uint64_u *)&local_e8[64];
            *(uint32_u *)&local_e8[80] = v199;
            *(uint64_u *)&local_e8[56] = v111;
            *(uint32_u *)&local_e8[84] = (uint8_t)(v199 >> 8) & 0x7f;
            *(ptr_u *)&local_e8[88] = (void *)&g_149588b78 + v204;
            v205 = 0;
            for (;;) {
                v206 = *(uint8_t *)(g_149588c14 + v111);
                if (v206 == 255) {
                    v207 = 0;
                } else {
                    v207 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_e8[40] + 3176) + ((uint64_t)v206 << 2) + 3);
                }
                if (v205 >= v207) break;
                v208 = *(ptr_u *)&local_e8[40];
                v209 = (((uint32_t)1 << ((uint8_t)v205 & 0x1f)) & *(uint32_u *)&local_e8[36]) == 0 ? (uint64_t)local_e8 : (uint64_t)local_78;
                v210 = *(uint64_u *)&local_e8[48];
                *(uint64_u *)&local_e8[104] = v209;
                *(uint64_u *)(v209 + 23) = v210;
                *(uint8_t *)(v209 + 31) = *(uint32_u *)&local_e8[80];
                v211 = v209 + 21;
                *(uint8_t *)v211 = (*(uint8_t *)v211 & 0x80) + *(uint8_t *)&local_e8[84];
                v212 = *(ptr_u *)&local_e8[88];
                *(uint64_u *)v209 = *(uint64_u *)((v205 << 3) + v208->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v208->f0xc68_64 + ((uint64_t)v206 << 2)) >> 15) & 0x1ff) << 3));
                v213 = v212->f0x4_32;
                if (v213 == 0) goto continue_b101;
                v214 = *(ptr_u *)&local_e8[88];
                *(uint64_u *)&local_e8[96] = ((uint64_t)v213 << 1) + ((uint64_t)v213 << 2);
                v215 = (void *)v214->f0x8_64;
                v216 = 0;
                do {
                    v217 = v215 + v216;
                    v218 = *(uint64_u *)&g_149588bf0;
                    v219 = *(uint64_u *)&local_e8[64];
                    *(uint16_u *)(v209 + 18) = *(uint16_u *)(v217 + 2);
                    *(uint8_t *)(v209 + 20) = *(uint8_t *)(v217 + 4);
                    *(uint16_u *)(v209 + 16) = *(uint16_u *)v217;
                    v220 = *(uint64_u *)(v218 + v219 + 8) + (v205 << 4);
                    v221 = sub_140b5a490(*(uint64_u *)&local_e8[104]);
                    v222 = (void *)(v220 + 4);
                    v223 = *(uint32_u *)v222;
                    if (v223 != *(uint32_u *)v220) {
                        v224 = v223;
                        v225 = *(ptr_u *)(v220 + 8);
                    } else {
                        v226 = (v223 < 2 ? 1 : v223 >> 1) + v223;
                        v225 = (void *)sub_144d9c140(8, (uint64_t)v226 << 3);
                        v227 = *(uint32_u *)v222;
                        if (v227 != 0) {
                            v228 = *(ptr_u *)(v220 + 8);
                            *(ptr_u *)&local_e8[72] = v225;
                            memcpy(v225, v228, (uint64_t)v227 << 3);
                            v225 = *(ptr_u *)&local_e8[72];
                        }
                        v229 = (void *)(v220 + 8);
                        v230 = *(uint64_u *)v229;
                        if (v230 != 0) {
                            *(ptr_u *)&local_e8[72] = v225;
                            sub_144d9c130(v230);
                            v225 = *(ptr_u *)&local_e8[72];
                        }
                        *(ptr_u *)v229 = v225;
                        *(uint32_u *)v220 = v226;
                        v224 = *(uint32_u *)v222;
                    }
                    v216 = v216 + 6;
                    *(uint32_u *)v222 = v224 + 1;
                    *(uint64_u *)(v225 + ((uint64_t)(uint32_t)v224 << 3)) = v221;
                } while (*(uint64_u *)&local_e8[96] != v216);
            continue_b101:
                v111 = *(uint64_u *)&local_e8[56];
                v205 = v205 + 1;
            }
        }
    continue_b124:
        v111 = v111 + 1;
    } while (v111 != 7);
    return;
}

int32_t sub_1435ba200(struct s_1435ba200_0 *a1, struct s_1435ba200_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v10, v11;
    struct s_1435ba200_32 *v6, *v9;
    struct s_140ea5ec0_0 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = sub_144d9c140(8, (uint64_t)v1 << 4);
            a1->f0x8_64 = v4;
            if (v4 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b14;
            v2 = v5;
        }
        v6 = (struct s_1435ba200_32 *)a2->f0x8_64;
        v7 = (v2 << 4) + (uint64_t)v6;
        v8 = (struct s_140ea5ec0_0 *)a1->f0x8_64;
        v9 = v6;
        do {
            if (v8 != NULL) {
                *(uint128_u *)v8 = 0;
                sub_140ea5ec0(v8, v9);
            }
            v9 = (void *)v9 + 16;
            v8 = (void *)v8 + 16;
        } while ((uint64_t)v9 != v7);
        do {
            v6->f0x4_32 = 0;
            v10 = v6->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v6->f0x0_32 = 0;
            v6->f0x8_64 = 0;
            v6 = (void *)v6 + 16;
        } while ((uint64_t)v6 != v7);
    }
L_b14:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_1435ba330(int32_t a1)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_1435ba330_32 *v7, *v8;

    v1 = (uint32_t)a1;
    v2 = v1 << 3;
    v3 = (void *)sub_144f97130(a1 > -1 ? v2 : 0xffffffffffffffff);
    memset(v3, 0, v2);
    v4 = *(uint32_u *)&g_149588c28;
    v5 = *(ptr_u *)&g_149588c20;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            while (v7 != NULL) {
                v8 = (struct s_1435ba330_32 *)v7->f0x8_64;
                v9 = v3 + ((v7->f0x0_8 % v1) << 3);
                v7->f0x8_64 = *(uint64_u *)v9;
                *(ptr_u *)v9 = v7;
                v7 = v8;
            }
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    *(uint32_u *)&g_149588c28 = a1;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(ptr_u *)&g_149588c20 = v3;
    return;
}

void sub_1435ba3d0(void)
{
    struct s_144fb0030_0 *v1;
    struct s_1406b9a20_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_1406b9a20_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_1406b9a20_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_1406b9a20_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_1406b9a20_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_1406b9a20_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_1406b9a20_0 *v14;
    struct s_141b78860_0 *v15;
    struct s_1406b9a20_0 *v16;
    struct s_141b78860_0 *v17;
    struct s_1406b9a20_0 *v18;
    struct s_141b78860_0 *v19;
    struct s_1406b9a20_0 *v20;
    struct s_141b78860_0 *v21;
    struct s_1406b9a20_0 *v22;
    struct s_141b78860_0 *v23;
    struct s_1406b9a20_0 *v24;
    struct s_141b78860_0 *v25;
    struct s_1406b9a20_0 *v26;
    struct s_141b78860_0 *v27;
    struct s_1406b9a20_0 *v28;
    struct s_141b78860_0 *v29;
    struct s_1406b9a20_0 *v30;
    struct s_141b78860_0 *v31;
    uint64_t v32, v33, v35, v37, v39;
    struct s_141b78860_0 *v34;
    struct class_146197d60 *v36;
    struct s_141b78860_0 *v38;
    struct class_146197d60 *v40;
    struct s_141b78860_0 *v41;
    struct class_146197d60 *v42;
    struct class_146197d60 *v43;
    struct class_146197d60 *v44;
    struct class_146197d60 *v45;
    struct s_1406b9a20_0 *v46;
    struct s_141b78860_0 *v47;
    struct class_146197d60 *v48;
    struct s_1406b9a20_0 *v49;
    struct s_141b78860_0 *v50;
    struct class_146197d60 *v51;
    struct class_146197d60 *v52;
    struct s_141b78860_0 *v53;
    struct class_146197d60 *v54;
    struct class_146197d60 *v55;
    struct class_146197d60 *v56;
    struct s_142493ee0_0 *v57;
    struct s_142493ee0_0 *v58;
    struct s_142493ee0_0 *v59;
    struct s_142493ee0_0 *v60;
    struct s_142493ee0_0 *v61;
    struct s_142493ee0_0 *v62;
    struct s_141b78860_0 *v63;
    struct s_141b78860_0 *v64;
    struct s_141b78860_0 *v65;
    struct s_1406b9a20_0 *v66;
    struct s_1406b9a20_0 *v67;
    void *v68, *v69, *v70;

    v1 = *(ptr_u *)&g_149589118;
    if (v1 != NULL) {
        sub_144fb0030(v1);
        sub_144d9c130(v1);
        *(uint64_u *)&g_149589118 = 0;
    }
    v2 = *(ptr_u *)&g_149588cf8;
    if (v2 != NULL) {
        sub_1406b9a20(v2);
        *(uint64_u *)&g_149588cf8 = 0;
    }
    v3 = *(ptr_u *)&g_149588e78;
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_149588e78 = 0;
    }
    v4 = *(ptr_u *)&g_149588d00;
    if (v4 != NULL) {
        sub_1406b9a20(v4);
        *(uint64_u *)&g_149588d00 = 0;
    }
    v5 = *(ptr_u *)&g_149588e80;
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_149588e80 = 0;
    }
    v6 = *(ptr_u *)&g_149588d08;
    if (v6 != NULL) {
        sub_1406b9a20(v6);
        *(uint64_u *)&g_149588d08 = 0;
    }
    v7 = *(ptr_u *)&g_149588e88;
    if (v7 != NULL) {
        sub_141b78860(v7);
        *(uint64_u *)&g_149588e88 = 0;
    }
    v8 = *(ptr_u *)&g_149588d10;
    if (v8 != NULL) {
        sub_1406b9a20(v8);
        *(uint64_u *)&g_149588d10 = 0;
    }
    v9 = *(ptr_u *)&g_149588e90;
    if (v9 != NULL) {
        sub_141b78860(v9);
        *(uint64_u *)&g_149588e90 = 0;
    }
    v10 = *(ptr_u *)&g_149588c38;
    if (v10 != NULL) {
        sub_1406b9a20(v10);
        *(uint64_u *)&g_149588c38 = 0;
    }
    v11 = *(ptr_u *)&g_149588db8;
    if (v11 != NULL) {
        sub_141b78860(v11);
        *(uint64_u *)&g_149588db8 = 0;
    }
    v12 = *(ptr_u *)&g_149588c40;
    if (v12 != NULL) {
        sub_1406b9a20(v12);
        *(uint64_u *)&g_149588c40 = 0;
    }
    v13 = *(ptr_u *)&g_149588dc0;
    if (v13 != NULL) {
        sub_141b78860(v13);
        *(uint64_u *)&g_149588dc0 = 0;
    }
    v14 = *(ptr_u *)&g_149588c48;
    if (v14 != NULL) {
        sub_1406b9a20(v14);
        *(uint64_u *)&g_149588c48 = 0;
    }
    v15 = *(ptr_u *)&g_149588dc8;
    if (v15 != NULL) {
        sub_141b78860(v15);
        *(uint64_u *)&g_149588dc8 = 0;
    }
    v16 = *(ptr_u *)&g_149588c50;
    if (v16 != NULL) {
        sub_1406b9a20(v16);
        *(uint64_u *)&g_149588c50 = 0;
    }
    v17 = *(ptr_u *)&g_149588dd0;
    if (v17 != NULL) {
        sub_141b78860(v17);
        *(uint64_u *)&g_149588dd0 = 0;
    }
    v18 = *(ptr_u *)&g_149588c58;
    if (v18 != NULL) {
        sub_1406b9a20(v18);
        *(uint64_u *)&g_149588c58 = 0;
    }
    v19 = *(ptr_u *)&g_149588dd8;
    if (v19 != NULL) {
        sub_141b78860(v19);
        *(uint64_u *)&g_149588dd8 = 0;
    }
    v20 = *(ptr_u *)&g_149588c60;
    if (v20 != NULL) {
        sub_1406b9a20(v20);
        *(uint64_u *)&g_149588c60 = 0;
    }
    v21 = *(ptr_u *)&g_149588de0;
    if (v21 != NULL) {
        sub_141b78860(v21);
        *(uint64_u *)&g_149588de0 = 0;
    }
    v22 = *(ptr_u *)&g_149588c68;
    if (v22 != NULL) {
        sub_1406b9a20(v22);
        *(uint64_u *)&g_149588c68 = 0;
    }
    v23 = *(ptr_u *)&g_149588de8;
    if (v23 != NULL) {
        sub_141b78860(v23);
        *(uint64_u *)&g_149588de8 = 0;
    }
    v24 = *(ptr_u *)&g_149588c70;
    if (v24 != NULL) {
        sub_1406b9a20(v24);
        *(uint64_u *)&g_149588c70 = 0;
    }
    v25 = *(ptr_u *)&g_149588df0;
    if (v25 != NULL) {
        sub_141b78860(v25);
        *(uint64_u *)&g_149588df0 = 0;
    }
    v26 = *(ptr_u *)&g_149588c78;
    if (v26 != NULL) {
        sub_1406b9a20(v26);
        *(uint64_u *)&g_149588c78 = 0;
    }
    v27 = *(ptr_u *)&g_149588df8;
    if (v27 != NULL) {
        sub_141b78860(v27);
        *(uint64_u *)&g_149588df8 = 0;
    }
    v28 = *(ptr_u *)&g_149588cb8;
    if (v28 != NULL) {
        sub_1406b9a20(v28);
        *(uint64_u *)&g_149588cb8 = 0;
    }
    v29 = *(ptr_u *)&g_149588e38;
    if (v29 != NULL) {
        sub_141b78860(v29);
        *(uint64_u *)&g_149588e38 = 0;
    }
    v30 = *(ptr_u *)&g_149588d78;
    if (v30 != NULL) {
        sub_1406b9a20(v30);
        *(uint64_u *)&g_149588d78 = 0;
    }
    v31 = *(ptr_u *)&g_149588ef8;
    if (v31 != NULL) {
        sub_141b78860(v31);
        *(uint64_u *)&g_149588ef8 = 0;
    }
    v32 = 0xffffffffffffffa0;
    do {
        v33 = v32 + (uint64_t)g_149589048;
        v34 = *(ptr_u *)v33;
        if (v34 != NULL) {
            sub_141b78860(v34);
            *(uint64_u *)v33 = 0;
        }
        v35 = v32 + (uint64_t)g_149588fe8;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            sub_14529c130(v36);
            *(uint64_u *)v35 = 0;
        }
        v37 = v32 + (uint64_t)g_149589050;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            sub_141b78860(v38);
            *(uint64_u *)v37 = 0;
        }
        v39 = v32 + (uint64_t)g_149588ff0;
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            sub_14529c130(v40);
            *(uint64_u *)v39 = 0;
        }
        v41 = *(ptr_u *)&g_1495890a0;
        if (v41 != NULL) {
            sub_141b78860(v41);
            *(uint64_u *)&g_1495890a0 = 0;
        }
        v42 = *(ptr_u *)&g_149589070;
        if (v42 != NULL) {
            sub_14529c130(v42);
            *(uint64_u *)&g_149589070 = 0;
        }
        v32 = v32 + 16;
    } while (v32 != 0);
    v43 = *(ptr_u *)g_149589048;
    if (v43 != NULL) {
        sub_14529c130(v43);
        *(uint64_u *)g_149589048 = 0;
    }
    v44 = *(ptr_u *)g_149589050;
    if (v44 != NULL) {
        sub_14529c130(v44);
        *(uint64_u *)g_149589050 = 0;
    }
    v45 = *(ptr_u *)&g_149589060;
    if (v45 != NULL) {
        sub_14529c130(v45);
        *(uint64_u *)&g_149589060 = 0;
    }
    v46 = *(ptr_u *)&g_149589080;
    if (v46 != NULL) {
        sub_1406b9a20(v46);
        *(uint64_u *)&g_149589080 = 0;
    }
    v47 = *(ptr_u *)&g_149589088;
    if (v47 != NULL) {
        sub_141b78860(v47);
        *(uint64_u *)&g_149589088 = 0;
    }
    v48 = *(ptr_u *)&g_149589068;
    if (v48 != NULL) {
        sub_14529c130(v48);
        *(uint64_u *)&g_149589068 = 0;
    }
    v49 = *(ptr_u *)&g_149589090;
    if (v49 != NULL) {
        sub_1406b9a20(v49);
        *(uint64_u *)&g_149589090 = 0;
    }
    v50 = *(ptr_u *)&g_149589098;
    if (v50 != NULL) {
        sub_141b78860(v50);
        *(uint64_u *)&g_149589098 = 0;
    }
    v51 = *(ptr_u *)&g_149589078;
    if (v51 != NULL) {
        sub_14529c130(v51);
        *(uint64_u *)&g_149589078 = 0;
    }
    v52 = *(ptr_u *)&g_149589058;
    if (v52 != NULL) {
        sub_14529c130(v52);
        *(uint64_u *)&g_149589058 = 0;
    }
    v53 = *(ptr_u *)&g_1495890a0;
    if (v53 != NULL) {
        sub_141b78860(v53);
        *(uint64_u *)&g_1495890a0 = 0;
    }
    v54 = *(ptr_u *)&g_149589070;
    if (v54 != NULL) {
        sub_14529c130(v54);
        *(uint64_u *)&g_149589070 = 0;
    }
    v55 = *(ptr_u *)&g_1495890a8;
    if (v55 != NULL) {
        sub_14529c130(v55);
        *(uint64_u *)&g_1495890a8 = 0;
    }
    sub_145bca290(&g_1495890b8);
    v56 = *(ptr_u *)&g_1495890b0;
    if (v56 != NULL) {
        sub_14529c130(v56);
        *(uint64_u *)&g_1495890b0 = 0;
    }
    sub_145bca290(&g_1495890d8);
    v57 = *(ptr_u *)&g_149588b48;
    if (v57 != NULL) {
        sub_142493ee0(v57);
        *(uint64_u *)&g_149588b48 = 0;
    }
    v58 = *(ptr_u *)&g_149588b50;
    if (v58 != NULL) {
        sub_142493ee0(v58);
        *(uint64_u *)&g_149588b50 = 0;
    }
    v59 = *(ptr_u *)&g_149588b58;
    if (v59 != NULL) {
        sub_142493ee0(v59);
        *(uint64_u *)&g_149588b58 = 0;
    }
    v60 = *(ptr_u *)&g_149588b60;
    if (v60 != NULL) {
        sub_142493ee0(v60);
        *(uint64_u *)&g_149588b60 = 0;
    }
    v61 = *(ptr_u *)&g_149588b68;
    if (v61 != NULL) {
        sub_142493ee0(v61);
        *(uint64_u *)&g_149588b68 = 0;
    }
    v62 = *(ptr_u *)&g_149588b70;
    if (v62 != NULL) {
        sub_142493ee0(v62);
        *(uint64_u *)&g_149588b70 = 0;
    }
    v63 = *(ptr_u *)&g_149588f50;
    *(uint8_t *)&g_14877e498 = 0;
    if (v63 != NULL) {
        sub_141b78860(v63);
        *(uint64_u *)&g_149588f50 = 0;
    }
    v64 = *(ptr_u *)&g_149588f58;
    if (v64 != NULL) {
        sub_141b78860(v64);
        *(uint64_u *)&g_149588f58 = 0;
    }
    v65 = *(ptr_u *)&g_149588f60;
    if (v65 != NULL) {
        sub_141b78860(v65);
        *(uint64_u *)&g_149588f60 = 0;
    }
    v66 = *(ptr_u *)&g_149588f68;
    if (v66 != NULL) {
        sub_1406b9a20(v66);
        *(uint64_u *)&g_149588f68 = 0;
    }
    v67 = *(ptr_u *)&g_149588f70;
    if (v67 != NULL) {
        sub_1406b9a20(v67);
        *(uint64_u *)&g_149588f70 = 0;
    }
    v68 = *(ptr_u *)&g_149588f38;
    if (v68 != NULL) {
        VCALL(v68, 0)(v68, 1);
        *(uint64_u *)&g_149588f38 = 0;
    }
    v69 = *(ptr_u *)&g_149588f40;
    if (v69 != NULL) {
        VCALL(v69, 0)(v69, 1);
        *(uint64_u *)&g_149588f40 = 0;
    }
    v70 = *(ptr_u *)&g_149588f48;
    if (v70 != NULL) {
        VCALL(v70, 0)(v70, 1);
        *(uint64_u *)&g_149588f48 = 0;
    }
    return;
}

struct s_1435bab60_16 *sub_1435bab60(uint8_t a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1;
    struct s_1435bab60_16 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1236c_8 != a1) {
        v2->f0x1236c_8 = a1;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != a1) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x1236e_16 != a2) {
        v2->f0x1236e_16 = a2;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != a2) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12378_16 != a3) {
        v2->f0x12378_16 = a3;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    return v2;
}

void sub_1435bac80(float a1, float a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    void *v1, *v32;
    uint32_t v2, v3, v4, v5, v6, v12, v16, v19, v22, v25, v28;
    uint64_t v7, v8, v10, v11, v14, v17, v20, v23, v26, v29, v31;
    struct s_1435bac80_35 *v9, *v13;
    struct s_1435bac80_37 *v15;
    struct s_1435bac80_39 *v18;
    struct s_1435bac80_41 *v21;
    struct s_1435bac80_43 *v24;
    struct s_1435bac80_45 *v27;
    struct s_1435bac80_47 *v30;

    v1 = (void *)a10;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)&g_149dd6f38;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v9 = *(ptr_u *)v8;
    if (v9->f0x12320_64 != v7) {
        v9->f0x12320_64 = v7;
        v9->f0x12522_8 = v9->f0x12522_8 | 0x80;
    }
    if (v9->f0x1237d_8 != 4) {
        v9->f0x1237d_8 = 4;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123fd_8 != 4) << 18) | (v9->f0x12520_64 & 0xfffffffffffbffff);
    }
    v10 = v9->f0x12190_32;
    v11 = v10 << 2;
    *(uint32_u *)(g_149ab3b80 + v11) = 1;
    *(uint32_u *)(g_149ab3be0 + v11) = 6;
    v9->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v10 << 3)) = sub_14517a290(v9, 6, 24, g_149ab3bb0 + v11);
    v12 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v8;
    v14 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v15 = *(ptr_u *)v14;
    *(ptr_u *)v14 = (void *)v15 + 24;
    v15->f0x0_32 = as_u32(a1);
    v15->f0x4_32 = as_u32(a2);
    v15->f0x8_32 = v6;
    v15->f0xc_32 = v12;
    v15->f0x10_64 = 0;
    v16 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v17 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v18 = *(ptr_u *)v17;
    *(ptr_u *)v17 = (void *)v18 + 24;
    v18->f0x0_32 = v2;
    v18->f0x4_32 = v3;
    v18->f0x8_32 = v6;
    v18->f0xc_32 = v16;
    v18->f0x10_64 = 0x3f80000000000000;
    v19 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v20 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v21 = *(ptr_u *)v20;
    *(ptr_u *)v20 = (void *)v21 + 24;
    v21->f0x0_32 = a3;
    v21->f0x4_32 = a4;
    v21->f0x8_32 = v6;
    v21->f0xc_32 = v19;
    v21->f0x10_64 = 0x3f800000;
    v22 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v23 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v24 = *(ptr_u *)v23;
    *(ptr_u *)v23 = (void *)v24 + 24;
    v24->f0x0_32 = v2;
    v24->f0x4_32 = v3;
    v24->f0x8_32 = v6;
    v24->f0xc_32 = v22;
    v24->f0x10_64 = 0x3f80000000000000;
    v25 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v26 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v27 = *(ptr_u *)v26;
    *(ptr_u *)v26 = (void *)v27 + 24;
    v27->f0x0_32 = v4;
    v27->f0x4_32 = v5;
    v27->f0x8_32 = v6;
    v27->f0xc_32 = v25;
    v27->f0x10_64 = 0x3f8000003f800000;
    v28 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v29 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v30 = *(ptr_u *)v29;
    *(ptr_u *)v29 = (void *)v30 + 24;
    v30->f0x0_32 = a3;
    v30->f0x4_32 = a4;
    v30->f0x8_32 = v6;
    v30->f0xc_32 = v28;
    v30->f0x10_64 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v31 = (uint64_t)v13->f0x12190_32 << 2;
    sub_144f54050(v13, *(uint32_u *)(g_149ab3be0 + v31), *(uint32_u *)(g_149ab3b80 + v31), *(uint32_u *)(g_149ab3bb0 + v31));
    if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) != 0) {
        sub_14517a220(v13); return;
    }
    if ((uint8_t)sub_144e88f60(v13) == 0) {
        sub_14517a220(v13); return;
    }
    v32 = (void *)v13->f0x12198_64;
    while ((*(uint32_u *)v32 & 0xe000000) != 0x2000000) {
        sub_140037a50(v32, 0, 1);
    }
    sub_140056cb0(v13, __noarg, __noarg);
    sub_14517a220(v13); return;
}

int8_t sub_1435bb0e0(void)
{
    return *(uint8_t *)&g_14877dee5;
}

void sub_1435bb0f0(struct s_1435bb0f0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v3, *v4, *v24, *v27;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v21, v22, v23, v25, v26, v28,
        v29;
    uint64_t v13, v14, v19, v20, v31;
    uint8_t v30;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    sub_145380940(&local_148, a2);
    sub_145457460(&local_138);
    sub_1413f5ff0(&local_128);
    if ((uint8_t)sub_1435bb440() != 0) {
        local_128 = local_138;
    }
    v1 = (void *)a1 + 48;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 32;
    *(uint128_t *)v3 = v2;
    v4 = (void *)a1 + 16;
    *(uint128_t *)v4 = v2;
    a1->f0x50_64 = 0;
    v5 = local_128;
    v6 = local_138;
    v7 = v_fsub32x4(v6, v5);
    if (a3 == 0) {
        local_158 = 0;
    } else {
        local_118 = v7;
        sub_14022ee70(&local_158, &local_118);
    }
    if (!(0.0f > as_f32((uint32_t)v7))) {
        if (!(as_f32((uint32_t)v7) > 0.0f)) {
            v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
            if (!(0.0f > as_f32((uint32_t)v8))) {
                if (!(as_f32((uint32_t)v8) > 0.0f)) goto L_1435bb317;
                a1->f0x44_32 = 0x3f800000;
                v9 = local_148;
                v10 = local_158;
                v11 = v_fadd32x4(v9, v_shuffle32x4(v6, v6, 1, 1, 3, 3));
                local_c8 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(0, v_fadd32x4(v9, v6), 4, 1, 2, 3), v_fsub32x4(v11, v8), 0, 4, 1, 5), v10);
                v12 = v_shuffle32x4(v_shuffle32x4(0, v_fsub32x4(v6, v9), 4, 1, 2, 3), v11, 0, 4, 1, 5);
                v13 = (uint64_t)local_d8;
                v14 = (uint64_t)&local_c8;
                goto L_b7;
            }
            a1->f0x44_32 = 0xbf800000;
            v15 = local_148;
            local_a8 = v_shuffle32x4(v_shuffle32x4(0, v_fadd32x4(v15, v6), 4, 1, 2, 3), v_fsub32x4(v_shuffle32x4(v6, v6, 1, 1, 3, 3), v15), 0, 4, 1, 5);
            v16 = v_shuffle32x4(0, v_fsub32x4(v6, v15), 4, 1, 2, 3);
            v17 = v_fsub32x4(v_shuffle32x4(v5, v5, 1, 1, 3, 3), v15);
            v18 = local_158;
            v19 = (uint64_t)local_b8;
            v20 = (uint64_t)&local_a8;
        } else {
            a1->f0x40_32 = 0x3f800000;
            v21 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
            v22 = local_148;
            v18 = local_158;
            v23 = v_fadd32x4(v22, v6);
            local_88 = v_shuffle32x4(v_shuffle32x4(0, v23, 4, 1, 2, 3), v_fsub32x4(v21, v22), 0, 4, 1, 5);
            v16 = v_shuffle32x4(0, v_fsub32x4(v23, v7), 4, 1, 2, 3);
            v17 = v_fadd32x4(v22, v21);
            v19 = (uint64_t)local_98;
            v20 = (uint64_t)&local_88;
        }
        *(uint128_t *)v19 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), v18);
        sub_1404dc750(a1, v19, v20);
        v24 = v4;
        *(uint128_t *)v1 = v_fsub32x4(*(uint128_t *)v24, v18);
        goto L_1435bb317;
    }
    a1->f0x40_32 = 0xbf800000;
    v25 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v26 = local_148;
    v10 = local_158;
    local_68 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(0, v_fsub32x4(v5, v26), 4, 1, 2, 3), v_fsub32x4(v25, v26), 0, 4, 1, 5), v10);
    v12 = v_shuffle32x4(v_shuffle32x4(0, v_fsub32x4(v6, v26), 4, 1, 2, 3), v_fadd32x4(v26, v25), 0, 4, 1, 5);
    v13 = (uint64_t)local_78;
    v14 = (uint64_t)&local_68;
L_b7:
    *(uint128_t *)v13 = v12;
    sub_1404dc750(a1, v13, v14);
    v27 = v3;
    *(uint128_t *)v1 = v_fsub32x4(*(uint128_t *)v27, v10);
L_1435bb317:
    v28 = *(uint128_t *)v4;
    v29 = *(uint128_t *)v3;
    if (f32_lessgreater(as_f32((uint32_t)v28), as_f32((uint32_t)v29)) || f32_unordered(as_f32((uint32_t)v28), as_f32((uint32_t)v29))) {
        a1->f0x0_8 = 1;
    } else {
        v30 = (uint8_t)(v_fcmp_une32x4(v28, v29) >> 32) & 1;
        a1->f0x0_8 = v30;
        if (v30 == 0) {
            return;
        }
    }
    local_e8 = local_138;
    local_f8 = *(uint128_t *)v3;
    local_108 = *(uint128_t *)v4;
    ((float (*)(FD_ANYARGS))sub_1404dc790)(a2, &local_108, &local_f8, &local_e8, (void *)a1 + 72, (void *)a1 + 76, (void *)a1 + 80, (void *)a1 + 84,   &v31);
    a1->f0x0_8 = v31;
    return;
}

int8_t sub_1435bb440(void)
{
    return *(uint8_t *)&g_1497df841;
}

int8_t sub_1435bb450(void)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    sub_145380940(local_68, 0);
    v1 = *(float_u *)local_68;
    sub_145457460(&local_78);
    v2 = local_78;
    v3 = (uint128_t)as_u32(v1 + 0.1f);
    v4 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0x42480000, 0, 1, 4, 3);
    v5 = v_fsub32x4(v2, v4);
    v6 = v_fadd32x4(v4, v2);
    if (*(uint8_t *)&g_1497df730 == 1) {
        if ((uint8_t)sub_1435bb670() == 0) {
            v7 = *(uint32_u *)&g_1497df754;
            v8 = *(uint32_u *)&g_1497df744;
            v9 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_1497df750, v6, 0, 6, -1, -1), v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0, 4, 1, 5), u128(0x3dcccccd00000000, 0x3dcccccd3dcccccd));
            *(uint128_t *)local_68 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_1497df740, v5, 0, 6, -1, -1), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 4, 1, 5), u128(0xbdcccccd80000000, 0xbdcccccdbdcccccd));
            *(uint128_t *)&local_68[16] = v9;
            sub_1435bb680();
            local_88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            local_98 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            sub_1454f80a0(local_68, &local_78, &local_88, &local_98);
            *(v256_u *)&g_1497df668 = *(v256_u *)&g_1497df768;
            *(v256_u *)&g_1497df650 = *(v256_u *)&g_1497df750;
            *(v256_u *)&g_1497df630 = *(v256_u *)&g_1497df730;
            *(v256_u *)&g_1497df690 = *(v256_u *)&g_1497df790;
            goto L_1435bb5d7;
        }
    }
    *(uint128_t *)local_68 = v5;
    *(uint128_t *)&local_68[16] = v6;
    sub_1435bb680();
    local_88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_98 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    sub_1454f80a0(local_68, &local_78, &local_88, &local_98);
    sub_1413f5ed0();
L_1435bb5d7:
    v10 = v_fadd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), local_88);
    v11 = v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_98);
    local_88 = v10;
    local_98 = v11;
    local_48 = v11;
    local_38 = v10;
    sub_1404dc640(&local_38, &local_48);
    *(uint8_t *)&g_1497df630 = *(uint8_t *)&g_1497df630 & (*(uint16_u *)&g_1497df888 != 0);
    v12 = *(uint32_u *)&g_14877e510;
    *(uint32_u *)&g_14877e510 = v12 - 1;
    if (v12 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_14877e518);
    }
    return 1;
}

int8_t sub_1435bb670(void)
{
    return *(uint8_t *)&g_1497df844;
}

int32_t sub_1435bb680(void)
{
    *(uint16_u *)&g_1497df888 = 0;
    *(uint32_u *)&g_14877dea0 = 0;
    *(uint32_u *)&g_14877deb0 = 0;
    *(uint32_u *)&g_14877dec0 = 0;
    return 0;
}

void sub_1435bb6a0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    sub_140a74560(0, __noarg, __noarg, a4);
    sub_140a74a40(); return;
}

uint32_t sub_1435bb6c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a2 > 2) {
        return 15;
    }
    v1 = a1 & *(uint32_u *)*(uint64_u *)(g_1464723f0 + ((uint64_t)a2 << 3));
    if (v1 == 0) {
        return 15;
    }
    if (((uint8_t)v1 & 1) != 0) {
        v2 = 0;
    } else if (((uint8_t)v1 & 2) != 0) {
        v2 = 1;
    } else if (((uint8_t)v1 & 4) != 0) {
        v2 = 2;
    } else if (((uint8_t)v1 & 8) != 0) {
        v2 = 3;
    } else if (((uint8_t)v1 & 0x10) != 0) {
        v2 = 4;
    } else if (((uint8_t)v1 & 0x20) != 0) {
        v2 = 5;
    } else if (((uint8_t)v1 & 0x40) != 0) {
        v2 = 6;
    } else if ((int8_t)v1 < 0) {
        v2 = 7;
    } else if ((v1 >> 8) & 1) {
        v2 = 8;
    } else if ((v1 >> 9) & 1) {
        v2 = 9;
    } else if ((v1 >> 10) & 1) {
        v2 = 10;
    } else if ((v1 >> 11) & 1) {
        v2 = 11;
    } else if ((v1 >> 12) & 1) {
        v2 = 12;
    } else if ((v1 >> 13) & 1) {
        v2 = 13;
    } else if ((v1 >> 14) & 1) {
        v2 = 14;
    } else {
        v2 = (uint32_t)((int16_t)v1 > -1) + 15;
    }
    return v2 < 15 ? v2 : 15;
}

void sub_1435bb7b0(struct s_1435bb7b0_0 *a1, struct s_1435bb7b0_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_1435bb7b0_33 *v1;
    uint8_t v2;
    void *v3, *v24, *v50, *v52, *v53, *v54, *v55, *v56, *v57, *v59, *v61, *v78, *v104, *v106, *v107, *v108,
        *v109, *v110, *v111, *v113, *v115;
    uint32_t v4, v5, v60, v114;
    uint64_t v6, v29, v30, v33, v34, v37, v38, v41, v42, v44, v46, v49, v51, v58, v83, v84, v87, v88,
        v91, v92, v95, v96, v98, v100, v103, v105, v112;
    struct s_1435bb7b0_36 *v7;
    struct s_1435bb7b0_37 *v8, *v12, *v16, *v20, *v26, *v28, *v32, *v36, *v40, *v45, *v64, *v67, *v71,
        *v75, *v80, *v82, *v86, *v90, *v94, *v99;
    struct s_1435bb7b0_38 *v9;
    uint16_t v10, v14, v18, v22, v25, v27, v31, v35, v39, v65, v69, v73, v77, v79, v81, v85, v89, v93;
    struct s_1435bb7b0_40 *v11;
    struct s_1435bb7b0_41 *v13;
    struct s_1435bb7b0_43 *v15;
    struct s_1435bb7b0_44 *v17;
    struct s_1435bb7b0_46 *v19;
    struct s_1435bb7b0_47 *v21;
    float v23;
    struct s_1435bb7b0_53 *v43;
    struct s_1435bb7b0_55 *v47, *v48, *v101, *v102;
    struct s_1435bb7b0_57 *v62;
    struct s_1435bb7b0_59 *v63;
    struct s_1435bb7b0_61 *v66;
    struct s_1435bb7b0_62 *v68;
    struct s_1435bb7b0_64 *v70;
    struct s_1435bb7b0_65 *v72;
    struct s_1435bb7b0_67 *v74;
    struct s_1435bb7b0_68 *v76;
    struct s_1435bb7b0_74 *v97;
    uint32_t local_c8;
    uint16_t local_c4;
    uint8_t local_c0[56];
    uint8_t local_88[48];

    v1 = (struct s_1435bb7b0_33 *)a1->f0x8_64;
    v2 = a1->f0x12_8;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_c0[48] = a3;
    v4 = (uint32_t)v1->f0x38_16 >> ((v2 >> 1) & 0xf);
    v5 = v4 + (v4 == 0);
    v6 = *(uint64_u *)v3 + 4776;
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_1435bb7b0_36 *)a2->f0x0_64;
    v8 = *(ptr_u *)v6;
    v9 = (struct s_1435bb7b0_38 *)v7->f0x8_64;
    *(uint16_u *)&local_c0[4] = v7->f0x16_16;
    *(uint32_u *)local_c0 = v7->f0x12_32;
    if (v9 != NULL && (uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v8->f0x121a4_8 = 1;
        v10 = *(uint16_u *)&local_c0[4];
        *(uint32_u *)local_88 = *(uint32_u *)local_c0;
        *(uint16_u *)&local_88[4] = v10;
        sub_144dbce00(v8, 1, v9, local_88, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (struct s_1435bb7b0_40 *)a2->f0x8_64;
    v12 = *(ptr_u *)v6;
    v13 = (struct s_1435bb7b0_41 *)v11->f0x8_64;
    *(uint16_u *)&local_c0[4] = v11->f0x16_16;
    *(uint32_u *)local_c0 = v11->f0x12_32;
    if (v13 != NULL && (uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v12->f0x121a4_8 = 1;
        v14 = *(uint16_u *)&local_c0[4];
        *(uint32_u *)local_88 = *(uint32_u *)local_c0;
        *(uint16_u *)&local_88[4] = v14;
        sub_144dbce00(v12, 1, v13, local_88, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_1435bb7b0_43 *)a2->f0x10_64;
    v16 = *(ptr_u *)v6;
    v17 = (struct s_1435bb7b0_44 *)v15->f0x8_64;
    *(uint16_u *)&local_c0[4] = v15->f0x16_16;
    *(uint32_u *)local_c0 = v15->f0x12_32;
    if (v17 != NULL && (uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v16->f0x121a4_8 = 1;
        v18 = *(uint16_u *)&local_c0[4];
        *(uint32_u *)local_88 = *(uint32_u *)local_c0;
        *(uint16_u *)&local_88[4] = v18;
        sub_144dbce00(v16, 1, v17, local_88, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (struct s_1435bb7b0_46 *)a2->f0x18_64;
    v20 = *(ptr_u *)v6;
    v21 = (struct s_1435bb7b0_47 *)v19->f0x8_64;
    *(uint16_u *)&local_c0[4] = v19->f0x16_16;
    *(uint32_u *)local_c0 = v19->f0x12_32;
    if (v21 != NULL && (uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v20->f0x121a4_8 = 1;
        v22 = *(uint16_u *)&local_c0[4];
        *(uint32_u *)local_88 = *(uint32_u *)local_c0;
        *(uint16_u *)&local_88[4] = v22;
        sub_144dbce00(v20, 1, v21, local_88, 261);
    }
    v23 = (float)(int32_t)(v5 >> 1);
    v24 = *(ptr_u *)&local_c0[48];
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[4] = v256(0, 0, 0, 0);
    *(float_u *)local_88 = 1.0f / v23;
    *(uint64_u *)&local_88[24] = *(uint64_u *)v24;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint16_u *)&g_1487a016e;
    if (v25 != 0) {
        v26 = *(ptr_u *)v6;
        sub_144da8e20(v26, v25, sub_144e3d460(v26, v25, local_88, 48));
        *(uint16_u *)((void *)v26 + ((uint64_t)((uint32_t)v25 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint16_u *)&g_1487a017e;
    if (v27 != 0) {
        v28 = *(ptr_u *)v6;
        v29 = a2->f0x0_64;
        v30 = (uint64_t)v28 + ((uint64_t)((uint32_t)v27 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v27 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint16_u *)&g_1487a0180;
    if (v31 != 0) {
        v32 = *(ptr_u *)v6;
        v33 = a2->f0x8_64;
        v34 = (uint64_t)v32 + ((uint64_t)((uint32_t)v31 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v34 != v33) {
            *(uint64_u *)v34 = v33;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)16 << ((uint8_t)v31 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint16_u *)&g_1487a0182;
    if (v35 != 0) {
        v36 = *(ptr_u *)v6;
        v37 = a2->f0x10_64;
        v38 = (uint64_t)v36 + ((uint64_t)((uint32_t)v35 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != v37) {
            *(uint64_u *)v38 = v37;
            v36->f0x20_64 = v36->f0x20_64 | ((uint64_t)16 << ((uint8_t)v35 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = *(uint16_u *)&g_1487a0184;
    if (v39 != 0) {
        v40 = *(ptr_u *)v6;
        v41 = a2->f0x18_64;
        v42 = (uint64_t)v40 + ((uint64_t)((uint32_t)v39 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v42 != v41) {
            *(uint64_u *)v42 = v41;
            v40->f0x20_64 = v40->f0x20_64 | ((uint64_t)16 << ((uint8_t)v39 & 3));
        }
    }
    v43 = *(ptr_u *)&g_1487a0160;
    v44 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = *(ptr_u *)v6;
    v46 = v43->f0xc70_64 + (uint64_t)((*(uint32_u *)(v43->f0xc68_64 + (v44 << 2)) >> 15) & 0x1ff) * 24;
    v45->f0x12298_64 = v46 + 96;
    v47 = *(ptr_u *)(v43->f0xc60_64 + ((uint64_t)*(uint8_t *)(v46 + 101) << 3));
    v48 = (struct s_1435bb7b0_55 *)v45->f0x10_64;
    if (v48 != v47) {
        if (v47 == NULL || v48 == NULL) {
            v49 = 0x700002f0ff;
        } else {
            v50 = (void *)v48->f0xe8_64;
            if (v50 == NULL) {
                v51 = 4113;
            } else {
                v52 = (void *)v47->f0xe8_64;
                if (v52 == NULL) {
                    v51 = 4113;
                } else if (*(uint64_u *)v50 != *(uint64_u *)v52) {
                    v51 = 4113;
                } else if (v47->f0x108_8 != v48->f0x108_8) {
                    v51 = 4113;
                } else {
                    v51 = 0;
                }
            }
            v53 = (void *)v48->f0xf0_64;
            if (v53 == NULL) {
                v51 = v51 | 0x2022;
            } else {
                v54 = (void *)v47->f0xf0_64;
                if (v54 == NULL) {
                    v51 = v51 | 0x2022;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v54) {
                    v51 = v51 | 0x2022;
                } else if (v47->f0x109_8 != v48->f0x109_8) {
                    v51 = v51 | 0x2022;
                }
            }
            v55 = (void *)v48->f0xf8_64;
            if (v55 == NULL) {
                v51 = v51 | 0x4044;
            } else {
                v56 = (void *)v47->f0xf8_64;
                if (v56 == NULL) {
                    v51 = v51 | 0x4044;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                    v51 = v51 | 0x4044;
                } else if (v47->f0x10a_8 != v48->f0x10a_8) {
                    v51 = v51 | 0x4044;
                }
            }
            v57 = (void *)v48->f0x100_64;
            if (v57 == NULL) {
                v58 = v51 | 0x8088;
                v49 = v58 | 0x20000;
            } else {
                v59 = (void *)v47->f0x100_64;
                if (v59 == NULL) {
                    v51 = v51 | 0x8088;
                } else if (*(uint64_u *)v57 != *(uint64_u *)v59) {
                    v51 = v51 | 0x8088;
                } else if (v47->f0x10b_8 != v48->f0x10b_8) {
                    v51 = v51 | 0x8088;
                }
                v49 = v51 | 0x20000;
            }
        }
        v45->f0x10_64 = (uint64_t)v47;
        v45->f0x20_64 = v45->f0x20_64 | v49;
    }
    v60 = v5 >> 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v45 = *(ptr_u *)v6;
    }
    v45->f0x121a4_8 = 1;
    sub_140056a20(v45, v60, v60, 1);
    if ((*(uint32_u *)v45->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v45) != 0) {
            v61 = (void *)v45->f0x12198_64;
            while ((*(uint32_u *)v61 & 0xe000000) != 0x2000000) {
                sub_140037a50(v61, 0, 1);
            }
            sub_140056cb0(v45, __noarg, __noarg);
        }
    }
    if (a4 == 0) {
        return;
    }
    v62 = (struct s_1435bb7b0_57 *)a2->f0x20_64;
    if (v62 == NULL) {
        return;
    }
    if (*(uint8_t *)(a1->f0x8_64 + 66) < 8) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v62 = (struct s_1435bb7b0_57 *)a2->f0x20_64;
    }
    v63 = (struct s_1435bb7b0_59 *)v62->f0x8_64;
    v64 = *(ptr_u *)v6;
    local_c4 = v62->f0x16_16;
    local_c8 = v62->f0x12_32;
    if (v63 != NULL && (uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v64->f0x121a4_8 = 1;
        v65 = local_c4;
        *(uint32_u *)local_c0 = local_c8;
        *(uint16_u *)&local_c0[4] = v65;
        sub_144dbce00(v64, 1, v63, local_c0, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v66 = (struct s_1435bb7b0_61 *)a2->f0x28_64;
    v67 = *(ptr_u *)v6;
    v68 = (struct s_1435bb7b0_62 *)v66->f0x8_64;
    local_c4 = v66->f0x16_16;
    local_c8 = v66->f0x12_32;
    if (v68 != NULL && (uint16_t)(v68->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v67->f0x121a4_8 = 1;
        v69 = local_c4;
        *(uint32_u *)local_c0 = local_c8;
        *(uint16_u *)&local_c0[4] = v69;
        sub_144dbce00(v67, 1, v68, local_c0, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v70 = (struct s_1435bb7b0_64 *)a2->f0x30_64;
    v71 = *(ptr_u *)v6;
    v72 = (struct s_1435bb7b0_65 *)v70->f0x8_64;
    local_c4 = v70->f0x16_16;
    local_c8 = v70->f0x12_32;
    if (v72 != NULL && (uint16_t)(v72->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v71->f0x121a4_8 = 1;
        v73 = local_c4;
        *(uint32_u *)local_c0 = local_c8;
        *(uint16_u *)&local_c0[4] = v73;
        sub_144dbce00(v71, 1, v72, local_c0, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = (struct s_1435bb7b0_67 *)a2->f0x38_64;
    v75 = *(ptr_u *)v6;
    v76 = (struct s_1435bb7b0_68 *)v74->f0x8_64;
    local_c4 = v74->f0x16_16;
    local_c8 = v74->f0x12_32;
    if (v76 != NULL && (uint16_t)(v76->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v75->f0x121a4_8 = 1;
        v77 = local_c4;
        *(uint32_u *)local_c0 = local_c8;
        *(uint16_u *)&local_c0[4] = v77;
        sub_144dbce00(v75, 1, v76, local_c0, 261);
    }
    v78 = *(ptr_u *)&local_c0[48];
    *(v256_u *)&local_c0[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c0[4] = v256(0, 0, 0, 0);
    *(float_u *)local_c0 = 16.0f / v23;
    *(uint64_u *)&local_c0[24] = *(uint64_u *)v78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v79 = *(uint16_u *)&g_1487a016e;
    if (v79 != 0) {
        v80 = *(ptr_u *)v6;
        sub_144da8e20(v80, v79, sub_144e3d460(v80, v79, local_c0, 48));
        *(uint16_u *)((void *)v80 + ((uint64_t)((uint32_t)v79 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v81 = *(uint16_u *)&g_1487a017e;
    if (v81 != 0) {
        v82 = *(ptr_u *)v6;
        v83 = a2->f0x20_64;
        v84 = (uint64_t)v82 + ((uint64_t)((uint32_t)v81 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v84 != v83) {
            *(uint64_u *)v84 = v83;
            v82->f0x20_64 = v82->f0x20_64 | ((uint64_t)16 << ((uint8_t)v81 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v85 = *(uint16_u *)&g_1487a0180;
    if (v85 != 0) {
        v86 = *(ptr_u *)v6;
        v87 = a2->f0x28_64;
        v88 = (uint64_t)v86 + ((uint64_t)((uint32_t)v85 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v88 != v87) {
            *(uint64_u *)v88 = v87;
            v86->f0x20_64 = v86->f0x20_64 | ((uint64_t)16 << ((uint8_t)v85 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v89 = *(uint16_u *)&g_1487a0182;
    if (v89 != 0) {
        v90 = *(ptr_u *)v6;
        v91 = a2->f0x30_64;
        v92 = (uint64_t)v90 + ((uint64_t)((uint32_t)v89 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v92 != v91) {
            *(uint64_u *)v92 = v91;
            v90->f0x20_64 = v90->f0x20_64 | ((uint64_t)16 << ((uint8_t)v89 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v93 = *(uint16_u *)&g_1487a0184;
    if (v93 != 0) {
        v94 = *(ptr_u *)v6;
        v95 = a2->f0x38_64;
        v96 = (uint64_t)v94 + ((uint64_t)((uint32_t)v93 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v96 != v95) {
            *(uint64_u *)v96 = v95;
            v94->f0x20_64 = v94->f0x20_64 | ((uint64_t)16 << ((uint8_t)v93 & 3));
        }
    }
    v97 = *(ptr_u *)&g_1487a0160;
    v98 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v99 = *(ptr_u *)v6;
    v100 = v97->f0xc70_64 + (uint64_t)((*(uint32_u *)(v97->f0xc68_64 + (v98 << 2)) >> 15) & 0x1ff) * 24;
    v99->f0x12298_64 = v100 + 96;
    v101 = *(ptr_u *)(v97->f0xc60_64 + ((uint64_t)*(uint8_t *)(v100 + 101) << 3));
    v102 = (struct s_1435bb7b0_55 *)v99->f0x10_64;
    if (v102 != v101) {
        if (v101 == NULL || v102 == NULL) {
            v103 = 0x700002f0ff;
        } else {
            v104 = (void *)v102->f0xe8_64;
            if (v104 == NULL) {
                v105 = 4113;
            } else {
                v106 = (void *)v101->f0xe8_64;
                if (v106 == NULL) {
                    v105 = 4113;
                } else if (*(uint64_u *)v104 != *(uint64_u *)v106) {
                    v105 = 4113;
                } else if (v101->f0x108_8 != v102->f0x108_8) {
                    v105 = 4113;
                } else {
                    v105 = 0;
                }
            }
            v107 = (void *)v102->f0xf0_64;
            if (v107 == NULL) {
                v105 = v105 | 0x2022;
            } else {
                v108 = (void *)v101->f0xf0_64;
                if (v108 == NULL) {
                    v105 = v105 | 0x2022;
                } else if (*(uint64_u *)v107 != *(uint64_u *)v108) {
                    v105 = v105 | 0x2022;
                } else if (v101->f0x109_8 != v102->f0x109_8) {
                    v105 = v105 | 0x2022;
                }
            }
            v109 = (void *)v102->f0xf8_64;
            if (v109 == NULL) {
                v105 = v105 | 0x4044;
            } else {
                v110 = (void *)v101->f0xf8_64;
                if (v110 == NULL) {
                    v105 = v105 | 0x4044;
                } else if (*(uint64_u *)v109 != *(uint64_u *)v110) {
                    v105 = v105 | 0x4044;
                } else if (v101->f0x10a_8 != v102->f0x10a_8) {
                    v105 = v105 | 0x4044;
                }
            }
            v111 = (void *)v102->f0x100_64;
            if (v111 == NULL) {
                v112 = v105 | 0x8088;
                v103 = v112 | 0x20000;
            } else {
                v113 = (void *)v101->f0x100_64;
                if (v113 == NULL) {
                    v105 = v105 | 0x8088;
                } else if (*(uint64_u *)v111 != *(uint64_u *)v113) {
                    v105 = v105 | 0x8088;
                } else if (v101->f0x10b_8 != v102->f0x10b_8) {
                    v105 = v105 | 0x8088;
                }
                v103 = v105 | 0x20000;
            }
        }
        v99->f0x10_64 = (uint64_t)v101;
        v99->f0x20_64 = v99->f0x20_64 | v103;
    }
    v114 = v5 >> 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v99 = *(ptr_u *)v6;
    }
    v99->f0x121a4_8 = 1;
    sub_140056a20(v99, v114, v114, 1);
    if ((*(uint32_u *)v99->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v99) == 0) {
        return;
    }
    v115 = (void *)v99->f0x12198_64;
    while ((*(uint32_u *)v115 & 0xe000000) != 0x2000000) {
        sub_140037a50(v115, 0, 1);
    }
    sub_140056cb0(v99, __noarg, __noarg);
    return;
}

void sub_1435bc4c0(int32_t a1)
{
    struct s_1435bc4c0_33 *v1;
    struct s_1435bc4c0_34 *v2;
    uint32_t v3, v5, v6;
    uint8_t v4;
    float v7;
    uint64_t v8, v12, v14, v15, v18, v20, v21, v24, v25, v26, v33, v34, v45, v46, v49, v51, v58, v66,
        v69, v71, v78, v86, v89, v92, v94, v101, v108, v111, v112, v113, v121, v122, v125, v128, v130,
        v137, v143, v144;
    struct s_1435bc4c0_37 *v9, *v13, *v19, *v23, *v27, *v32, *v36, *v40, *v44, *v63, *v65, *v82, *v84,
        *v88, *v106, *v110, *v116, *v120, *v124, *v142;
    uint16_t v10, v16, v22, v30, v31, v38, v42, v109, v118, v119, v141;
    struct s_1435bc4c0_40 *v11;
    struct s_1435bc4c0_43 *v17;
    struct s_1435bc4c0_47 *v28;
    struct s_1435bc4c0_48 *v29;
    struct s_1435bc4c0_51 *v35;
    struct s_1435bc4c0_52 *v37;
    struct s_1435bc4c0_54 *v39;
    struct s_1435bc4c0_55 *v41;
    struct s_1435bc4c0_56 *v43;
    struct s_1435bc4c0_58 *v47, *v48, *v67, *v68, *v90, *v91, *v126, *v127;
    void *v50, *v52, *v53, *v54, *v55, *v56, *v57, *v59, *v60, *v70, *v72, *v73, *v74, *v75, *v76, *v77,
        *v79, *v80, *v93, *v95, *v96, *v97, *v98, *v99, *v100, *v102, *v104, *v129, *v131, *v132, *v133,
        *v134, *v135, *v136, *v138, *v140;
    struct s_1435bc4c0_61 *v61;
    struct s_1435bc4c0_62 *v62;
    struct s_1435bc4c0_63 *v64;
    struct s_1435bc4c0_67 *v81;
    struct s_1435bc4c0_69 *v83;
    struct s_1435bc4c0_70 *v85;
    struct s_1435bc4c0_71 *v87;
    struct s_14248ca90_1 *v103;
    struct s_1435bc4c0_75 *v105;
    struct s_1435bc4c0_76 *v107;
    struct s_142032dc0_1 *v114;
    struct s_1435bc4c0_79 *v115;
    struct s_1435bc4c0_80 *v117;
    struct s_1435bc4c0_82 *v123;
    struct s_14248ca90_1 *v139;
    uint32_t local_80;
    uint16_t local_7c;
    uint8_t local_78[6];
    uint8_t local_70[48];

    v1 = *(ptr_u *)&g_149588b50;
    v2 = (struct s_1435bc4c0_34 *)v1->f0x8_64;
    v3 = v2->f0x38_16;
    v4 = v1->f0x12_8 >> 1;
    *(v256_u *)&local_70[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_70[16] = v256(0, 0, 0, 0);
    v5 = v3 >> (v4 & 0xf);
    v6 = v5 + (v5 == 0);
    v7 = 1.0f / (float)(int32_t)v6;
    *(float_u *)local_70 = v7;
    *(float_u *)&local_70[12] = v7 * 64.0f;
    *(uint32_u *)&local_70[40] = v6 >> 9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (struct s_1435bc4c0_34 *)v1->f0x8_64;
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9 = *(ptr_u *)v8;
        *(uint16_u *)&local_78[4] = v1->f0x1c_16;
        *(uint32_u *)local_78 = v1->f0x18_32;
        v9->f0x121a4_8 = 1;
        sub_144dbce00(v9, 0, v2, local_78, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_1487a0168;
    v11 = *(ptr_u *)(*(uint64_u *)v1->f0x88_64 + 8);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x28_64;
    }
    if (v10 != 0) {
        v13 = *(ptr_u *)v8;
        v14 = (uint32_t)v10 >> 2;
        v15 = (uint64_t)v13 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v12) {
            *(uint64_u *)v15 = v12;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v13, v10, 0);
            *(uint16_u *)((void *)v13 + (v14 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint16_u *)&g_1487a0174;
    v17 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = v17->f0x28_64;
    }
    if (v16 != 0) {
        v19 = *(ptr_u *)v8;
        v20 = (uint32_t)v16 >> 2;
        v21 = (uint64_t)v19 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v18) {
            *(uint64_u *)v21 = v18;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v19, v16, 0);
            *(uint16_u *)((void *)v19 + (v20 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_1487a016e;
    if (v22 != 0) {
        v23 = *(ptr_u *)v8;
        sub_144da8e20(v23, v22, sub_144e3d460(v23, v22, local_70, 48));
        *(uint16_u *)((void *)v23 + ((uint64_t)((uint32_t)v22 >> 2) << 1) + 0x70c0) = 0;
    }
    v24 = (int64_t)(1 - a1) << 3;
    v25 = v24 + (uint64_t)g_149588f98;
    sub_142032dc0(*(uint64_u *)(g_149589008 + v24), *(uint64_u *)(g_149588f88 + v24), *(uint64_u *)v25, 1, 1);
    v26 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(ptr_u *)v8;
    v28 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_149588b58 + 72);
    local_7c = v28->f0x16_16;
    local_80 = v28->f0x12_32;
    v29 = (struct s_1435bc4c0_48 *)v28->f0x8_64;
    if (v29 != NULL && (uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v27->f0x121a4_8 = 1;
        v30 = local_7c;
        *(uint32_u *)local_78 = local_80;
        *(uint16_u *)&local_78[4] = v30;
        sub_144dbce00(v27, 1, v29, local_78, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint16_u *)&g_1487a017e;
    if (v31 != 0) {
        v32 = *(ptr_u *)v8;
        v33 = *(uint64_u *)&g_149588e38;
        v34 = (uint64_t)v32 + ((uint64_t)((uint32_t)v31 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v34 != v33) {
            *(uint64_u *)v34 = v33;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)16 << ((uint8_t)v31 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(ptr_u *)&g_149588f50;
    v36 = *(ptr_u *)v8;
    local_7c = v35->f0x16_16;
    local_80 = v35->f0x12_32;
    v37 = (struct s_1435bc4c0_52 *)v35->f0x8_64;
    if (v37 != NULL && (uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v36->f0x121a4_8 = 1;
        v38 = local_7c;
        *(uint32_u *)local_78 = local_80;
        *(uint16_u *)&local_78[4] = v38;
        sub_144dbce00(v36, 1, v37, local_78, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = *(ptr_u *)&g_149588f58;
    v40 = *(ptr_u *)v8;
    local_7c = v39->f0x16_16;
    local_80 = v39->f0x12_32;
    v41 = (struct s_1435bc4c0_55 *)v39->f0x8_64;
    if (v41 != NULL && (uint16_t)(v41->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v40->f0x121a4_8 = 1;
        v42 = local_7c;
        *(uint32_u *)local_78 = local_80;
        *(uint16_u *)&local_78[4] = v42;
        sub_144dbce00(v40, 1, v41, local_78, 261);
    }
    v43 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(ptr_u *)v8;
    v45 = v26 << 2;
    v46 = v43->f0xc70_64 + (uint64_t)((*(uint32_u *)(v43->f0xc68_64 + v45) >> 15) & 0x1ff) * 24;
    v44->f0x12298_64 = v46 + 144;
    v47 = *(ptr_u *)(v43->f0xc60_64 + ((uint64_t)*(uint8_t *)(v46 + 149) << 3));
    v48 = (struct s_1435bc4c0_58 *)v44->f0x10_64;
    if (v48 != v47) {
        if (v47 == NULL || v48 == NULL) {
            v49 = 0x700002f0ff;
        } else {
            v50 = (void *)v48->f0xe8_64;
            if (v50 == NULL) {
                v51 = 4113;
            } else {
                v52 = (void *)v47->f0xe8_64;
                if (v52 == NULL) {
                    v51 = 4113;
                } else if (*(uint64_u *)v50 != *(uint64_u *)v52) {
                    v51 = 4113;
                } else if (v47->f0x108_8 != v48->f0x108_8) {
                    v51 = 4113;
                } else {
                    v51 = 0;
                }
            }
            v53 = (void *)v48->f0xf0_64;
            if (v53 == NULL) {
                v51 = v51 | 0x2022;
            } else {
                v54 = (void *)v47->f0xf0_64;
                if (v54 == NULL) {
                    v51 = v51 | 0x2022;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v54) {
                    v51 = v51 | 0x2022;
                } else if (v47->f0x109_8 != v48->f0x109_8) {
                    v51 = v51 | 0x2022;
                }
            }
            v55 = (void *)v48->f0xf8_64;
            if (v55 == NULL) {
                v51 = v51 | 0x4044;
            } else {
                v56 = (void *)v47->f0xf8_64;
                if (v56 == NULL) {
                    v51 = v51 | 0x4044;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                    v51 = v51 | 0x4044;
                } else if (v47->f0x10a_8 != v48->f0x10a_8) {
                    v51 = v51 | 0x4044;
                }
            }
            v57 = (void *)v48->f0x100_64;
            if (v57 == NULL) {
                v58 = v51 | 0x8088;
                v49 = v58 | 0x20000;
            } else {
                v59 = (void *)v47->f0x100_64;
                if (v59 == NULL) {
                    v51 = v51 | 0x8088;
                } else if (*(uint64_u *)v57 != *(uint64_u *)v59) {
                    v51 = v51 | 0x8088;
                } else if (v47->f0x10b_8 != v48->f0x10b_8) {
                    v51 = v51 | 0x8088;
                }
                v49 = v51 | 0x20000;
            }
        }
        v44->f0x10_64 = (uint64_t)v47;
        v44->f0x20_64 = v44->f0x20_64 | v49;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v44 = *(ptr_u *)v8;
    }
    v44->f0x121a4_8 = 1;
    sub_140056a20(v44, 1, 1, 1);
    if ((*(uint32_u *)v44->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v44) != 0) {
            v60 = (void *)v44->f0x12198_64;
            while ((*(uint32_u *)v60 & 0xe000000) != 0x2000000) {
                sub_140037a50(v60, 0, 1);
            }
            sub_140056cb0(v44, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v61 = *(ptr_u *)&g_149588f50;
    if (v61 != NULL) {
        v62 = (struct s_1435bc4c0_62 *)v61->f0x8_64;
        if ((uint16_t)(v62->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v63 = *(ptr_u *)v8;
            *(uint16_u *)&local_78[4] = v61->f0x16_16;
            *(uint32_u *)local_78 = v61->f0x12_32;
            v63->f0x121a4_8 = 1;
            sub_144dbce00(v63, 1, v62, local_78, 261);
        }
    }
    v64 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = *(ptr_u *)v8;
    v66 = v64->f0xc70_64 + (uint64_t)((*(uint32_u *)(v64->f0xc68_64 + v45) >> 15) & 0x1ff) * 24;
    v65->f0x12298_64 = v66 + 168;
    v67 = *(ptr_u *)(v64->f0xc60_64 + ((uint64_t)*(uint8_t *)(v66 + 173) << 3));
    v68 = (struct s_1435bc4c0_58 *)v65->f0x10_64;
    if (v68 != v67) {
        if (v67 == NULL || v68 == NULL) {
            v69 = 0x700002f0ff;
        } else {
            v70 = (void *)v68->f0xe8_64;
            if (v70 == NULL) {
                v71 = 4113;
            } else {
                v72 = (void *)v67->f0xe8_64;
                if (v72 == NULL) {
                    v71 = 4113;
                } else if (*(uint64_u *)v70 != *(uint64_u *)v72) {
                    v71 = 4113;
                } else if (v67->f0x108_8 != v68->f0x108_8) {
                    v71 = 4113;
                } else {
                    v71 = 0;
                }
            }
            v73 = (void *)v68->f0xf0_64;
            if (v73 == NULL) {
                v71 = v71 | 0x2022;
            } else {
                v74 = (void *)v67->f0xf0_64;
                if (v74 == NULL) {
                    v71 = v71 | 0x2022;
                } else if (*(uint64_u *)v73 != *(uint64_u *)v74) {
                    v71 = v71 | 0x2022;
                } else if (v67->f0x109_8 != v68->f0x109_8) {
                    v71 = v71 | 0x2022;
                }
            }
            v75 = (void *)v68->f0xf8_64;
            if (v75 == NULL) {
                v71 = v71 | 0x4044;
            } else {
                v76 = (void *)v67->f0xf8_64;
                if (v76 == NULL) {
                    v71 = v71 | 0x4044;
                } else if (*(uint64_u *)v75 != *(uint64_u *)v76) {
                    v71 = v71 | 0x4044;
                } else if (v67->f0x10a_8 != v68->f0x10a_8) {
                    v71 = v71 | 0x4044;
                }
            }
            v77 = (void *)v68->f0x100_64;
            if (v77 == NULL) {
                v78 = v71 | 0x8088;
                v69 = v78 | 0x20000;
            } else {
                v79 = (void *)v67->f0x100_64;
                if (v79 == NULL) {
                    v71 = v71 | 0x8088;
                } else if (*(uint64_u *)v77 != *(uint64_u *)v79) {
                    v71 = v71 | 0x8088;
                } else if (v67->f0x10b_8 != v68->f0x10b_8) {
                    v71 = v71 | 0x8088;
                }
                v69 = v71 | 0x20000;
            }
        }
        v65->f0x10_64 = (uint64_t)v67;
        v65->f0x20_64 = v65->f0x20_64 | v69;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v65 = *(ptr_u *)v8;
    }
    v65->f0x121a4_8 = 1;
    sub_140056a20(v65, 8, 8, 1);
    if ((*(uint32_u *)v65->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v65) != 0) {
            v80 = (void *)v65->f0x12198_64;
            while ((*(uint32_u *)v80 & 0xe000000) != 0x2000000) {
                sub_140037a50(v80, 0, 1);
            }
            sub_140056cb0(v65, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v81 = *(ptr_u *)&g_149588f38;
    if (v81 != NULL && (uint16_t)(v81->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v82 = *(ptr_u *)v8;
        v82->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        sub_144dbce00(v82, 0, v81, local_78, 262);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v83 = *(ptr_u *)&g_149588f68;
    v84 = *(ptr_u *)v8;
    v85 = (struct s_1435bc4c0_70 *)v83->f0x8_64;
    if ((v85->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v85->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b126;
        v84->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        v86 = (uint64_t)local_78;
    } else {
        if ((uint16_t)(v85->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b126;
        *(uint16_u *)&local_78[4] = v83->f0x16_16;
        *(uint32_u *)local_78 = v83->f0x12_32;
        v84->f0x121a4_8 = 1;
        v86 = (uint64_t)local_78;
    }
    sub_144dbce00(v84, 0, v85, v86, 259);
L_b126:
    v87 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v88 = *(ptr_u *)v8;
    v89 = v87->f0xc70_64 + (uint64_t)((*(uint32_u *)(v87->f0xc68_64 + v45) >> 15) & 0x1ff) * 24;
    v88->f0x12298_64 = v89 + 240;
    v90 = *(ptr_u *)(v87->f0xc60_64 + ((uint64_t)*(uint8_t *)(v89 + 245) << 3));
    v91 = (struct s_1435bc4c0_58 *)v88->f0x10_64;
    if (v91 != v90) {
        if (v90 == NULL || v91 == NULL) {
            v92 = 0x700002f0ff;
        } else {
            v93 = (void *)v91->f0xe8_64;
            if (v93 == NULL) {
                v94 = 4113;
            } else {
                v95 = (void *)v90->f0xe8_64;
                if (v95 == NULL) {
                    v94 = 4113;
                } else if (*(uint64_u *)v93 != *(uint64_u *)v95) {
                    v94 = 4113;
                } else if (v90->f0x108_8 != v91->f0x108_8) {
                    v94 = 4113;
                } else {
                    v94 = 0;
                }
            }
            v96 = (void *)v91->f0xf0_64;
            if (v96 == NULL) {
                v94 = v94 | 0x2022;
            } else {
                v97 = (void *)v90->f0xf0_64;
                if (v97 == NULL) {
                    v94 = v94 | 0x2022;
                } else if (*(uint64_u *)v96 != *(uint64_u *)v97) {
                    v94 = v94 | 0x2022;
                } else if (v90->f0x109_8 != v91->f0x109_8) {
                    v94 = v94 | 0x2022;
                }
            }
            v98 = (void *)v91->f0xf8_64;
            if (v98 == NULL) {
                v94 = v94 | 0x4044;
            } else {
                v99 = (void *)v90->f0xf8_64;
                if (v99 == NULL) {
                    v94 = v94 | 0x4044;
                } else if (*(uint64_u *)v98 != *(uint64_u *)v99) {
                    v94 = v94 | 0x4044;
                } else if (v90->f0x10a_8 != v91->f0x10a_8) {
                    v94 = v94 | 0x4044;
                }
            }
            v100 = (void *)v91->f0x100_64;
            if (v100 == NULL) {
                v101 = v94 | 0x8088;
                v92 = v101 | 0x20000;
            } else {
                v102 = (void *)v90->f0x100_64;
                if (v102 == NULL) {
                    v94 = v94 | 0x8088;
                } else if (*(uint64_u *)v100 != *(uint64_u *)v102) {
                    v94 = v94 | 0x8088;
                } else if (v90->f0x10b_8 != v91->f0x10b_8) {
                    v94 = v94 | 0x8088;
                }
                v92 = v94 | 0x20000;
            }
        }
        v88->f0x10_64 = (uint64_t)v90;
        v88->f0x20_64 = v88->f0x20_64 | v92;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v88 = *(ptr_u *)v8;
    }
    v103 = *(ptr_u *)&g_149588f38;
    v88->f0x121a4_8 = 1;
    sub_14248ca90(v88, v103, 0);
    if ((*(uint32_u *)v88->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v88) != 0) {
            v104 = (void *)v88->f0x12198_64;
            while ((*(uint32_u *)v104 & 0xe000000) != 0x2000000) {
                sub_140037a50(v104, 0, 1);
            }
            sub_140056cb0(v88, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v105 = *(ptr_u *)&g_149588cb8;
    v106 = *(ptr_u *)v8;
    v107 = (struct s_1435bc4c0_76 *)v105->f0x8_64;
    if ((v107->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v107->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b166;
        v106->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        v108 = (uint64_t)local_78;
    } else {
        if ((uint16_t)(v107->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b166;
        *(uint16_u *)&local_78[4] = v105->f0x16_16;
        *(uint32_u *)local_78 = v105->f0x12_32;
        v106->f0x121a4_8 = 1;
        v108 = (uint64_t)local_78;
    }
    sub_144dbce00(v106, 0, v107, v108, 259);
L_b166:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v109 = *(uint16_u *)&g_1487a0168;
    if (v109 != 0) {
        v110 = *(ptr_u *)v8;
        v111 = *(uint64_u *)&g_149588cb8;
        v112 = (uint32_t)v109 >> 2;
        v113 = (uint64_t)v110 + (v112 << 3) + 64;
        if (*(uint64_u *)v113 != v111) {
            *(uint64_u *)v113 = v111;
            v110->f0x20_64 = v110->f0x20_64 | ((uint64_t)1 << ((uint8_t)v109 & 3));
            sub_144d9dcb0(v110, v109, 0);
            *(uint16_u *)((void *)v110 + (v112 << 1) + 0x6200) = 0;
        }
    }
    v114 = *(ptr_u *)v25;
    sub_142032dc0(*(uint64_u *)(g_149588ff8 + ((int64_t)a1 << 3)), v114, v114, 1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v115 = *(ptr_u *)&g_149588df8;
    v116 = *(ptr_u *)v8;
    local_7c = v115->f0x16_16;
    local_80 = v115->f0x12_32;
    v117 = (struct s_1435bc4c0_80 *)v115->f0x8_64;
    if (v117 != NULL && (uint16_t)(v117->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v116->f0x121a4_8 = 1;
        v118 = local_7c;
        *(uint32_u *)local_78 = local_80;
        *(uint16_u *)&local_78[4] = v118;
        sub_144dbce00(v116, 1, v117, local_78, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v119 = *(uint16_u *)&g_1487a017e;
    if (v119 != 0) {
        v120 = *(ptr_u *)v8;
        v121 = *(uint64_u *)&g_149588df8;
        v122 = (uint64_t)v120 + ((uint64_t)((uint32_t)v119 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v122 != v121) {
            *(uint64_u *)v122 = v121;
            v120->f0x20_64 = v120->f0x20_64 | ((uint64_t)16 << ((uint8_t)v119 & 3));
        }
    }
    v123 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v124 = *(ptr_u *)v8;
    v125 = v123->f0xc70_64 + (uint64_t)((*(uint32_u *)(v123->f0xc68_64 + v45) >> 15) & 0x1ff) * 24;
    v124->f0x12298_64 = v125 + 312;
    v126 = *(ptr_u *)(v123->f0xc60_64 + ((uint64_t)*(uint8_t *)(v125 + 317) << 3));
    v127 = (struct s_1435bc4c0_58 *)v124->f0x10_64;
    if (v127 != v126) {
        if (v126 == NULL || v127 == NULL) {
            v128 = 0x700002f0ff;
        } else {
            v129 = (void *)v127->f0xe8_64;
            if (v129 == NULL) {
                v130 = 4113;
            } else {
                v131 = (void *)v126->f0xe8_64;
                if (v131 == NULL) {
                    v130 = 4113;
                } else if (*(uint64_u *)v129 != *(uint64_u *)v131) {
                    v130 = 4113;
                } else if (v126->f0x108_8 != v127->f0x108_8) {
                    v130 = 4113;
                } else {
                    v130 = 0;
                }
            }
            v132 = (void *)v127->f0xf0_64;
            if (v132 == NULL) {
                v130 = v130 | 0x2022;
            } else {
                v133 = (void *)v126->f0xf0_64;
                if (v133 == NULL) {
                    v130 = v130 | 0x2022;
                } else if (*(uint64_u *)v132 != *(uint64_u *)v133) {
                    v130 = v130 | 0x2022;
                } else if (v126->f0x109_8 != v127->f0x109_8) {
                    v130 = v130 | 0x2022;
                }
            }
            v134 = (void *)v127->f0xf8_64;
            if (v134 == NULL) {
                v130 = v130 | 0x4044;
            } else {
                v135 = (void *)v126->f0xf8_64;
                if (v135 == NULL) {
                    v130 = v130 | 0x4044;
                } else if (*(uint64_u *)v134 != *(uint64_u *)v135) {
                    v130 = v130 | 0x4044;
                } else if (v126->f0x10a_8 != v127->f0x10a_8) {
                    v130 = v130 | 0x4044;
                }
            }
            v136 = (void *)v127->f0x100_64;
            if (v136 == NULL) {
                v137 = v130 | 0x8088;
                v128 = v137 | 0x20000;
            } else {
                v138 = (void *)v126->f0x100_64;
                if (v138 == NULL) {
                    v130 = v130 | 0x8088;
                } else if (*(uint64_u *)v136 != *(uint64_u *)v138) {
                    v130 = v130 | 0x8088;
                } else if (v126->f0x10b_8 != v127->f0x10b_8) {
                    v130 = v130 | 0x8088;
                }
                v128 = v130 | 0x20000;
            }
        }
        v124->f0x10_64 = (uint64_t)v126;
        v124->f0x20_64 = v124->f0x20_64 | v128;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v124 = *(ptr_u *)v8;
    }
    v139 = *(ptr_u *)&g_149588f38;
    v124->f0x121a4_8 = 1;
    sub_14248ca90(v124, v139, 0);
    if ((*(uint32_u *)v124->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v124) != 0) {
            v140 = (void *)v124->f0x12198_64;
            while ((*(uint32_u *)v140 & 0xe000000) != 0x2000000) {
                sub_140037a50(v140, 0, 1);
            }
            sub_140056cb0(v124, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v141 = *(uint16_u *)&g_1487a0168;
    if (v141 != 0) {
        v142 = *(ptr_u *)v8;
        v143 = (uint32_t)v141 >> 2;
        v144 = (uint64_t)v142 + (v143 << 3) + 64;
        if (*(uint64_u *)v144 != 0) {
            *(uint64_u *)v144 = 0;
            v142->f0x20_64 = v142->f0x20_64 | ((uint64_t)1 << ((uint8_t)v141 & 3));
            sub_144d9dcb0(v142, v141, 0);
            *(uint16_u *)((void *)v142 + (v143 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1435bd590(uint32_t a1, uint8_t a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t v1, v3, v18, v27, v29, v30, v33, v35, v36, v39, v41, v42, v45, v47, v48, v49, v55, v66, v67,
        v70, v72, v79, v88, v91, v93, v100, v108, v112, v115, v117, v124;
    uint128_t v2, v13, v14;
    struct s_1435bd590_33 *v4;
    uint32_t v5, v8, v10, v11, v16, v86, v110;
    struct s_1435bd590_34 *v6;
    struct s_1435bd590_35 *v7;
    uint8_t v9;
    float v12;
    struct s_1435bd590_36 *v15;
    int32_t v17;
    struct s_1435bd590_40 *v19, *v22, *v24, *v28, *v34, *v40, *v46, *v50, *v54, *v57, *v61, *v65, *v84,
        *v87, *v104, *v106, *v111;
    struct s_1435bd590_42 *v20;
    struct s_1435bd590_43 *v21;
    uint16_t v23, v25, v32, v37, v43, v52, v53, v59, v63;
    struct s_1435bd590_47 *v26;
    struct s_1435bd590_49 *v31;
    struct s_1435bd590_53 *v38;
    struct s_1435bd590_56 *v44;
    struct s_1435bd590_58 *v51;
    struct s_1435bd590_61 *v56;
    struct s_1435bd590_62 *v58;
    struct s_1435bd590_64 *v60;
    struct s_1435bd590_65 *v62;
    struct s_1435bd590_66 *v64;
    struct s_1435bd590_68 *v68, *v69, *v89, *v90, *v113, *v114;
    void *v71, *v73, *v74, *v75, *v76, *v77, *v78, *v80, *v81, *v92, *v94, *v95, *v96, *v97, *v98, *v99,
        *v101, *v102, *v116, *v118, *v119, *v120, *v121, *v122, *v123, *v125, *v127;
    struct s_1435bd590_71 *v82;
    struct s_1435bd590_72 *v83;
    struct s_1435bd590_73 *v85;
    struct s_1435bd590_77 *v103;
    struct s_1435bd590_79 *v105;
    struct s_1435bd590_80 *v107;
    struct s_1435bd590_81 *v109;
    struct s_14248ca90_1 *v126;
    uint32_t local_8c;
    uint16_t local_88;
    uint8_t local_84[20];
    uint8_t local_70[48];

    v1 = a5;
    *(uint32_u *)&local_84[8] = a1;
    v2 = *(uint128_t *)a3;
    v3 = v1 << 1;
    *(uint64_u *)&local_84[12] = v1;
    v4 = *(ptr_u *)(g_149588b50 + (v1 << 4));
    v5 = v3 + 1;
    v6 = *(ptr_u *)(g_149588db8 + (v5 << 6));
    v7 = (struct s_1435bd590_35 *)v4->f0x8_64;
    v8 = v7->f0x38_16;
    v9 = v4->f0x12_8 >> 1;
    *(v256_u *)&local_70[16] = v256(0, 0, 0, 0);
    v10 = v8 >> (v9 & 0xf);
    v11 = v10 + (v10 == 0);
    v12 = 1.0f / (float)(int32_t)v11;
    *(float_u *)local_70 = v12;
    *(uint64_u *)&local_70[4] = v_fmul32x4(v_shuffle32x4(v2, *(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(float_u *)&local_70[12] = v12 * 64.0f;
    ((void (*)(FD_ANYARGS))sub_14022ef60)(v3,   &v13);
    *(uint32_u *)&local_70[20] = v13;
    *(uint64_u *)&local_70[24] = v_fmul32x4(v_sitof32x4((uint128_t)a2), u128(0x3b8080813b808081, 0x3b8080813b808081));
    ((void (*)(FD_ANYARGS))sub_14022ef60)(0,   &v14);
    v15 = *(ptr_u *)&g_149589068;
    *(uint32_u *)&local_70[32] = v14;
    v16 = (uint32_t)*(uint16_u *)(v15->f0x8_64 + 56) >> ((v15->f0x12_8 >> 1) & 0xf);
    v17 = v16 + (v16 == 0);
    *(float_u *)&local_70[36] = (float)v17;
    *(uint32_u *)&local_70[40] = (uint16_t)v11 / (uint16_t)v17 * (v11 >> 9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = (struct s_1435bd590_35 *)v4->f0x8_64;
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v19 = *(ptr_u *)v18;
        *(uint16_u *)&local_84[4] = v4->f0x1c_16;
        *(uint32_u *)local_84 = v4->f0x18_32;
        v19->f0x121a4_8 = 1;
        sub_144dbce00(v19, 0, v7, local_84, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)&g_149589070;
    v21 = (struct s_1435bd590_43 *)v20->f0x8_64;
    if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v22 = *(ptr_u *)v18;
        *(uint16_u *)&local_84[4] = v20->f0x1c_16;
        *(uint32_u *)local_84 = v20->f0x18_32;
        v22->f0x121a4_8 = 1;
        sub_144dbce00(v22, 0, v21, local_84, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint16_u *)&g_1487a016e;
    if (v23 != 0) {
        v24 = *(ptr_u *)v18;
        sub_144da8e20(v24, v23, sub_144e3d460(v24, v23, local_70, 48));
        *(uint16_u *)((void *)v24 + ((uint64_t)((uint32_t)v23 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint16_u *)&g_1487a017a;
    v26 = *(ptr_u *)(*(uint64_u *)&g_149589068 + 8);
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v27 = v26->f0x28_64;
    }
    if (v25 != 0) {
        v28 = *(ptr_u *)v18;
        v29 = (uint32_t)v25 >> 2;
        v30 = (uint64_t)v28 + (v29 << 3) + 64;
        if (*(uint64_u *)v30 != v27) {
            *(uint64_u *)v30 = v27;
            v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(v28, v25, 0);
            *(uint16_u *)((void *)v28 + (v29 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(ptr_u *)&g_149589070;
    v32 = *(uint16_u *)&g_1487a016a;
    if (v31 == NULL) {
        v33 = 0;
    } else {
        v33 = *(uint64_u *)(v31->f0x8_64 + 40);
    }
    if (v32 != 0) {
        v34 = *(ptr_u *)v18;
        v35 = (uint32_t)v32 >> 2;
        v36 = (uint64_t)v34 + (v35 << 3) + 64;
        if (*(uint64_u *)v36 != v33) {
            *(uint64_u *)v36 = v33;
            v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
            sub_144d9dcb0(v34, v32, 0);
            *(uint16_u *)((void *)v34 + (v35 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(uint16_u *)&g_1487a0174;
    v38 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
    if (v38 == NULL) {
        v39 = 0;
    } else {
        v39 = v38->f0x28_64;
    }
    if (v37 != 0) {
        v40 = *(ptr_u *)v18;
        v41 = (uint32_t)v37 >> 2;
        v42 = (uint64_t)v40 + (v41 << 3) + 64;
        if (*(uint64_u *)v42 != v39) {
            *(uint64_u *)v42 = v39;
            v40->f0x20_64 = v40->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v40, v37, 0);
            *(uint16_u *)((void *)v40 + (v41 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = *(uint16_u *)&g_1487a017c;
    v44 = *(ptr_u *)(*(uint64_u *)&g_149589048 + 8);
    if (v44 == NULL) {
        v45 = 0;
    } else {
        v45 = v44->f0x28_64;
    }
    if (v43 != 0) {
        v46 = *(ptr_u *)v18;
        v47 = (uint32_t)v43 >> 2;
        v48 = (uint64_t)v46 + (v47 << 3) + 64;
        if (*(uint64_u *)v48 != v45) {
            *(uint64_u *)v48 = v45;
            v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)1 << ((uint8_t)v43 & 3));
            sub_144d9dcb0(v46, v43, 0);
            *(uint16_u *)((void *)v46 + (v47 << 1) + 0x6200) = 0;
        }
    }
    v49 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = *(ptr_u *)v18;
    local_88 = v6->f0x16_16;
    local_8c = v6->f0x12_32;
    v51 = (struct s_1435bd590_58 *)v6->f0x8_64;
    if (v51 != NULL && (uint16_t)(v51->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v50->f0x121a4_8 = 1;
        v52 = local_88;
        *(uint32_u *)local_84 = local_8c;
        *(uint16_u *)&local_84[4] = v52;
        sub_144dbce00(v50, 1, v51, local_84, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = *(uint16_u *)(a5 != 0 ? (uint64_t)&g_1487a0186 : (uint64_t)&g_1487a017e);
    if (v53 != 0) {
        v54 = *(ptr_u *)v18;
        v55 = (uint64_t)v54 + ((uint64_t)((uint32_t)v53 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v55 != (uint64_t)v6) {
            *(ptr_u *)v55 = v6;
            v54->f0x20_64 = v54->f0x20_64 | ((uint64_t)16 << ((uint8_t)v53 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = *(ptr_u *)&g_149588f50;
    v57 = *(ptr_u *)v18;
    local_88 = v56->f0x16_16;
    local_8c = v56->f0x12_32;
    v58 = (struct s_1435bd590_62 *)v56->f0x8_64;
    if (v58 != NULL && (uint16_t)(v58->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v57->f0x121a4_8 = 1;
        v59 = local_88;
        *(uint32_u *)local_84 = local_8c;
        *(uint16_u *)&local_84[4] = v59;
        sub_144dbce00(v57, 1, v58, local_84, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = *(ptr_u *)&g_149588f58;
    v61 = *(ptr_u *)v18;
    local_88 = v60->f0x16_16;
    local_8c = v60->f0x12_32;
    v62 = (struct s_1435bd590_65 *)v60->f0x8_64;
    if (v62 != NULL && (uint16_t)(v62->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v61->f0x121a4_8 = 1;
        v63 = local_88;
        *(uint32_u *)local_84 = local_8c;
        *(uint16_u *)&local_84[4] = v63;
        sub_144dbce00(v61, 1, v62, local_84, 261);
    }
    v64 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = *(ptr_u *)v18;
    v66 = v49 << 2;
    v67 = v64->f0xc70_64 + (uint64_t)((*(uint32_u *)(v64->f0xc68_64 + v66) >> 15) & 0x1ff) * 24;
    v65->f0x12298_64 = v67 + 144;
    v68 = *(ptr_u *)(v64->f0xc60_64 + ((uint64_t)*(uint8_t *)(v67 + 149) << 3));
    v69 = (struct s_1435bd590_68 *)v65->f0x10_64;
    if (v69 != v68) {
        if (v68 == NULL || v69 == NULL) {
            v70 = 0x700002f0ff;
        } else {
            v71 = (void *)v69->f0xe8_64;
            if (v71 == NULL) {
                v72 = 4113;
            } else {
                v73 = (void *)v68->f0xe8_64;
                if (v73 == NULL) {
                    v72 = 4113;
                } else if (*(uint64_u *)v71 != *(uint64_u *)v73) {
                    v72 = 4113;
                } else if (v68->f0x108_8 != v69->f0x108_8) {
                    v72 = 4113;
                } else {
                    v72 = 0;
                }
            }
            v74 = (void *)v69->f0xf0_64;
            if (v74 == NULL) {
                v72 = v72 | 0x2022;
            } else {
                v75 = (void *)v68->f0xf0_64;
                if (v75 == NULL) {
                    v72 = v72 | 0x2022;
                } else if (*(uint64_u *)v74 != *(uint64_u *)v75) {
                    v72 = v72 | 0x2022;
                } else if (v68->f0x109_8 != v69->f0x109_8) {
                    v72 = v72 | 0x2022;
                }
            }
            v76 = (void *)v69->f0xf8_64;
            if (v76 == NULL) {
                v72 = v72 | 0x4044;
            } else {
                v77 = (void *)v68->f0xf8_64;
                if (v77 == NULL) {
                    v72 = v72 | 0x4044;
                } else if (*(uint64_u *)v76 != *(uint64_u *)v77) {
                    v72 = v72 | 0x4044;
                } else if (v68->f0x10a_8 != v69->f0x10a_8) {
                    v72 = v72 | 0x4044;
                }
            }
            v78 = (void *)v69->f0x100_64;
            if (v78 == NULL) {
                v79 = v72 | 0x8088;
                v70 = v79 | 0x20000;
            } else {
                v80 = (void *)v68->f0x100_64;
                if (v80 == NULL) {
                    v72 = v72 | 0x8088;
                } else if (*(uint64_u *)v78 != *(uint64_u *)v80) {
                    v72 = v72 | 0x8088;
                } else if (v68->f0x10b_8 != v69->f0x10b_8) {
                    v72 = v72 | 0x8088;
                }
                v70 = v72 | 0x20000;
            }
        }
        v65->f0x10_64 = (uint64_t)v68;
        v65->f0x20_64 = v65->f0x20_64 | v70;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v65 = *(ptr_u *)v18;
    }
    v65->f0x121a4_8 = 1;
    sub_140056a20(v65, 1, 1, 1);
    if ((*(uint32_u *)v65->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v65) != 0) {
            v81 = (void *)v65->f0x12198_64;
            while ((*(uint32_u *)v81 & 0xe000000) != 0x2000000) {
                sub_140037a50(v81, 0, 1);
            }
            sub_140056cb0(v65, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v82 = *(ptr_u *)&g_149588f50;
    if (v82 != NULL) {
        v83 = (struct s_1435bd590_72 *)v82->f0x8_64;
        if ((uint16_t)(v83->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v84 = *(ptr_u *)v18;
            *(uint16_u *)&local_84[4] = v82->f0x16_16;
            *(uint32_u *)local_84 = v82->f0x12_32;
            v84->f0x121a4_8 = 1;
            sub_144dbce00(v84, 1, v83, local_84, 261);
        }
    }
    v85 = *(ptr_u *)&g_1487a0160;
    v86 = *(uint64_u *)&local_84[12] * 9 + 7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = *(ptr_u *)v18;
    v88 = v85->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v85->f0xc68_64 + v66) >> 15) & 0x1ff) + v86) * 24;
    v87->f0x12298_64 = v88;
    v89 = *(ptr_u *)(v85->f0xc60_64 + ((uint64_t)*(uint8_t *)(v88 + 5) << 3));
    v90 = (struct s_1435bd590_68 *)v87->f0x10_64;
    if (v90 != v89) {
        if (v89 == NULL || v90 == NULL) {
            v91 = 0x700002f0ff;
        } else {
            v92 = (void *)v90->f0xe8_64;
            if (v92 == NULL) {
                v93 = 4113;
            } else {
                v94 = (void *)v89->f0xe8_64;
                if (v94 == NULL) {
                    v93 = 4113;
                } else if (*(uint64_u *)v92 != *(uint64_u *)v94) {
                    v93 = 4113;
                } else if (v89->f0x108_8 != v90->f0x108_8) {
                    v93 = 4113;
                } else {
                    v93 = 0;
                }
            }
            v95 = (void *)v90->f0xf0_64;
            if (v95 == NULL) {
                v93 = v93 | 0x2022;
            } else {
                v96 = (void *)v89->f0xf0_64;
                if (v96 == NULL) {
                    v93 = v93 | 0x2022;
                } else if (*(uint64_u *)v95 != *(uint64_u *)v96) {
                    v93 = v93 | 0x2022;
                } else if (v89->f0x109_8 != v90->f0x109_8) {
                    v93 = v93 | 0x2022;
                }
            }
            v97 = (void *)v90->f0xf8_64;
            if (v97 == NULL) {
                v93 = v93 | 0x4044;
            } else {
                v98 = (void *)v89->f0xf8_64;
                if (v98 == NULL) {
                    v93 = v93 | 0x4044;
                } else if (*(uint64_u *)v97 != *(uint64_u *)v98) {
                    v93 = v93 | 0x4044;
                } else if (v89->f0x10a_8 != v90->f0x10a_8) {
                    v93 = v93 | 0x4044;
                }
            }
            v99 = (void *)v90->f0x100_64;
            if (v99 == NULL) {
                v100 = v93 | 0x8088;
                v91 = v100 | 0x20000;
            } else {
                v101 = (void *)v89->f0x100_64;
                if (v101 == NULL) {
                    v93 = v93 | 0x8088;
                } else if (*(uint64_u *)v99 != *(uint64_u *)v101) {
                    v93 = v93 | 0x8088;
                } else if (v89->f0x10b_8 != v90->f0x10b_8) {
                    v93 = v93 | 0x8088;
                }
                v91 = v93 | 0x20000;
            }
        }
        v87->f0x10_64 = (uint64_t)v89;
        v87->f0x20_64 = v87->f0x20_64 | v91;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v87 = *(ptr_u *)v18;
    }
    v87->f0x121a4_8 = 1;
    sub_140056a20(v87, 8, 8, 1);
    if ((*(uint32_u *)v87->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v87) != 0) {
            v102 = (void *)v87->f0x12198_64;
            while ((*(uint32_u *)v102 & 0xe000000) != 0x2000000) {
                sub_140037a50(v102, 0, 1);
            }
            sub_140056cb0(v87, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v103 = *(ptr_u *)&g_149588f38;
    if (v103 != NULL && (uint16_t)(v103->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v104 = *(ptr_u *)v18;
        v104->f0x121a4_8 = 1;
        *(uint32_u *)local_84 = 0xffffffff;
        *(uint16_u *)&local_84[4] = 0xffff;
        sub_144dbce00(v104, 0, v103, local_84, 262);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v105 = *(ptr_u *)&g_149588f68;
    v106 = *(ptr_u *)v18;
    v107 = (struct s_1435bd590_80 *)v105->f0x8_64;
    if ((v107->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v107->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b146;
        v106->f0x121a4_8 = 1;
        *(uint32_u *)local_84 = 0xffffffff;
        *(uint16_u *)&local_84[4] = 0xffff;
        v108 = (uint64_t)local_84;
    } else {
        if ((uint16_t)(v107->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b146;
        *(uint16_u *)&local_84[4] = v105->f0x16_16;
        *(uint32_u *)local_84 = v105->f0x12_32;
        v106->f0x121a4_8 = 1;
        v108 = (uint64_t)local_84;
    }
    sub_144dbce00(v106, 0, v107, v108, 259);
L_b146:
    sub_142032dc0(*(uint64_u *)(g_149588ae0 + (v5 << 4) + ((int64_t)*(int32_u *)&local_84[8] << 3) + 1288), 0, 0, 1, 0);
    v109 = *(ptr_u *)&g_1487a0160;
    v110 = (*(uint64_u *)&local_84[12] << 1) + 15;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v111 = *(ptr_u *)v18;
    v112 = v109->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v109->f0xc68_64 + v66) >> 15) & 0x1ff) + v110) * 24;
    v111->f0x12298_64 = v112;
    v113 = *(ptr_u *)(v109->f0xc60_64 + ((uint64_t)*(uint8_t *)(v112 + 5) << 3));
    v114 = (struct s_1435bd590_68 *)v111->f0x10_64;
    if (v114 != v113) {
        if (v113 == NULL || v114 == NULL) {
            v115 = 0x700002f0ff;
        } else {
            v116 = (void *)v114->f0xe8_64;
            if (v116 == NULL) {
                v117 = 4113;
            } else {
                v118 = (void *)v113->f0xe8_64;
                if (v118 == NULL) {
                    v117 = 4113;
                } else if (*(uint64_u *)v116 != *(uint64_u *)v118) {
                    v117 = 4113;
                } else if (v113->f0x108_8 != v114->f0x108_8) {
                    v117 = 4113;
                } else {
                    v117 = 0;
                }
            }
            v119 = (void *)v114->f0xf0_64;
            if (v119 == NULL) {
                v117 = v117 | 0x2022;
            } else {
                v120 = (void *)v113->f0xf0_64;
                if (v120 == NULL) {
                    v117 = v117 | 0x2022;
                } else if (*(uint64_u *)v119 != *(uint64_u *)v120) {
                    v117 = v117 | 0x2022;
                } else if (v113->f0x109_8 != v114->f0x109_8) {
                    v117 = v117 | 0x2022;
                }
            }
            v121 = (void *)v114->f0xf8_64;
            if (v121 == NULL) {
                v117 = v117 | 0x4044;
            } else {
                v122 = (void *)v113->f0xf8_64;
                if (v122 == NULL) {
                    v117 = v117 | 0x4044;
                } else if (*(uint64_u *)v121 != *(uint64_u *)v122) {
                    v117 = v117 | 0x4044;
                } else if (v113->f0x10a_8 != v114->f0x10a_8) {
                    v117 = v117 | 0x4044;
                }
            }
            v123 = (void *)v114->f0x100_64;
            if (v123 == NULL) {
                v124 = v117 | 0x8088;
                v115 = v124 | 0x20000;
            } else {
                v125 = (void *)v113->f0x100_64;
                if (v125 == NULL) {
                    v117 = v117 | 0x8088;
                } else if (*(uint64_u *)v123 != *(uint64_u *)v125) {
                    v117 = v117 | 0x8088;
                } else if (v113->f0x10b_8 != v114->f0x10b_8) {
                    v117 = v117 | 0x8088;
                }
                v115 = v117 | 0x20000;
            }
        }
        v111->f0x10_64 = (uint64_t)v113;
        v111->f0x20_64 = v111->f0x20_64 | v115;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v111 = *(ptr_u *)v18;
    }
    v126 = *(ptr_u *)&g_149588f38;
    v111->f0x121a4_8 = 1;
    sub_14248ca90(v111, v126, 0);
    if ((*(uint32_u *)v111->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v111) == 0) {
        return;
    }
    v127 = (void *)v111->f0x12198_64;
    while ((*(uint32_u *)v127 & 0xe000000) != 0x2000000) {
        sub_140037a50(v127, 0, 1);
    }
    sub_140056cb0(v111, __noarg, __noarg);
    return;
}

float sub_1435be3e0(float a1)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_1497df858;
    v2 = *(float_u *)&g_1497df860;
    v3 = (a1 - v1) / (*(float_u *)&g_1497df85c - v1);
    return 1.0f - f32_sqrt(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), 1.0f - v2, v2));
}

void sub_1435be430(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v7, v12, v18, v19, v21, v22, v27, v39, v63, v64, v65, v68, v69, v76, v77, v78, v83, v84,
        v85, v96, v103, v107, v109, v111, v116, v117, v118, v125, v128, v131, v133, v135;
    struct s_1435be430_35 *v2;
    uint8_t v3, v11, v44;
    void *v4, *v9, *v28, *v55, *v81, *v112, *v114, *v136;
    bool v5, v42;
    struct s_1435be430_36 *v6;
    uint32_t v8, v13, v23, v24, v38, v47, v48, v49, v51, v66, v80, v86, v98, v100, v113, v119, v137;
    struct s_1435be430_38 *v10;
    uint16_t v14, v17, v60, v73;
    struct s_140006b10_0 *v15;
    struct s_1435be430_41 *v16;
    struct s_1435be430_42 *v20;
    uint128_t v25, v29, v30, v31, v33, v34, v35, v36, v37, v56, v57, v58, v59, v67, v70, v71, v87, v88,
        v91, v120;
    struct s_1435be430_43 *v26;
    float v32, v41, v43, v50, v72, v79, v89, v92, v93, v94, v95, v99, v101, v102, v105, v106, v121, v122,
        v123, v124, v127, v130;
    struct s_1435be430_45 *v40;
    int32_t v45, v46;
    struct s_1435be430_47 *v52;
    struct s_1435be430_48 *v53;
    struct s_1435be430_49 *v54;
    struct s_1435be430_54 *v61;
    struct s_1435be430_55 *v62;
    struct s_1435be430_51 *v74;
    struct s_1435be430_52 *v75;
    struct s_1435be430_32 *v82, *v90, *v115;
    struct s_1435be430_68 *v97;
    struct s_1435be430_70 *v104;
    struct s_1435be430_72 *v108;
    struct s_1435be430_74 *v110;
    struct s_1435be430_58 *v126;
    struct s_1435be430_60 *v129;
    struct s_1435be430_62 *v132;
    struct s_1435be430_64 *v134;
    uint32_t local_290;
    uint8_t local_28c[12];
    uint8_t local_280[40];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_214[60];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = sub_140a2dd60(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8 == 0;
    } else {
        v3 = 0;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    local_290 = a2;
    v5 = a1 == 0;
    v6 = *(ptr_u *)v4;
    *(uint32_u *)local_214 = 3;
    *(uint32_u *)&local_214[4] = v5 ? (uint32_t)12 : 2;
    *(uint32_u *)&local_214[8] = 0xffffffff;
    *(uint64_u *)local_280 = 0;
    if (v3 == 0) {
        v7 = v6->f0x1448_64;
    } else {
        sub_1455db994();
        v7 = v6->f0x1448_64;
    }
    if (v7 == 0) {
        *(uint32_u *)&local_280[16] = 0;
    }
    *(uint32_u *)&local_280[20] = 0xffffffff;
    v8 = a6;
    v9 = (void *)a5;
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v11 = v10->f0x8_8 == 0;
    } else {
        v11 = 0;
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    *(float_u *)local_118 = 1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)v12 + 0x126e4);
    v13 = *(uint32_u *)v9;
    *(uint32_u *)&local_118[4] = *(uint32_u *)a4;
    *(uint32_u *)&local_118[8] = v13;
    *(uint32_u *)&local_118[12] = v8;
    if (v11 != 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_1487a016e;
    *(uint64_u *)&local_28c[4] = v12;
    if (v14 != 0) {
        v15 = *(ptr_u *)*(uint64_u *)&local_28c[4];
        sub_144da8e20(v15, v14, sub_144e3d460(v15, v14, local_118, 48));
        v12 = *(uint64_u *)&local_28c[4];
        *(uint16_u *)((void *)v15 + ((uint64_t)((uint32_t)v14 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)&g_149589150;
    v17 = *(uint16_u *)&g_14958913e;
    v18 = local_290;
    if (v16 == NULL) {
        v19 = 0;
    } else {
        v19 = v16->f0x28_64;
    }
    if (v17 != 0) {
        v20 = *(ptr_u *)v12;
        v21 = (uint32_t)v17 >> 2;
        v22 = (uint64_t)v20 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != v19) {
            *(uint64_u *)v22 = v19;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v20, v17, 0);
            *(uint16_u *)((void *)v20 + (v21 << 1) + 0x6200) = 0;
        }
    }
    sub_140a2dda0(local_258, local_214);
    sub_140a2dd80(local_280, local_258);
    v23 = *(uint32_u *)&local_280[20];
    if (v23 == -1) {
        return;
    }
    *(uint64_u *)&local_214[36] = (v18 << 4) + (v18 << 7);
    v24 = v23;
    v25 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    do {
        v26 = *(ptr_u *)local_280;
        if (v26 == NULL) {
            return;
        }
        if (v24 >= v26->f0x4_32) {
            return;
        }
        v27 = (uint64_t)v24 * 304;
        v28 = (void *)v26 + v27;
        if (*(uint8_t *)(v28 + 60) != 1) goto continue_b103;
        v29 = *(uint128_t *)v1;
        v30 = *(uint128_t *)(v1 + 16);
        v31 = *(uint128_t *)(v28 + 80);
        v32 = *(float_u *)(v28 + 40);
        v33 = v_shuffle32x4(v31, (uint128_t)as_u32(v32), 0, 1, 2, 4);
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v29, v30), v25 & v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v30, v29), v33)));
        v36 = v_fmul32x4(v35, v35);
        v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b103;
        v38 = *(uint32_u *)(v28 + 20);
        v39 = (v38 & 8) >> 3;
        v40 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
        v41 = *(float_u *)(((int32_t)v18 < 0 ? 2160 : (v40->f0x8_16 > (uint32_t)v18 ? *(uint64_u *)&local_214[36] : 2160)) + v40->f0x0_64 + (v39 << 2) + 132);
        v42 = a1 == 1;
        if (v42) {
            v43 = 1.0f;
        } else {
            v43 = v41 * as_f32((uint32_t)v25 & *(uint32_u *)((void *)v26 + 16 + v27 + 32));
        }
        v44 = *(uint8_t *)(g_149588ae0 + (a1 != 0 ? 1624 : v39 * 3 + 1620));
        v45 = f32_to_i32_trunc(f32_fma(255.0f, v43, 0.5f));
        v46 = v45 < 255 ? v45 : 255;
        v47 = ~(v46 >> 31) & v46;
        v48 = (v47 << 24) | ((v47 << 16) | (v47 << 8)) | 0xbf;
        *(uint32_u *)local_28c = v48;
        if (a1 != 1) {
            v49 = v48;
        } else {
            v50 = (-1.0f + as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)) - *(float_u *)&g_1497df830) / v32;
            v51 = (v48 & 0xff00ffbf) | ((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(v50 < 0.0f), 0, 32), u128(0x437f0000437f0000, 0x437f0000437f0000), insert128(0x3f800000, as_u32(f32_fma(-255.0f, f32_min_x86(1.0f, v50), 255.0f)), 0, 32)))) << 16);
            *(uint32_u *)local_28c = v51;
            v49 = v51;
        }
        if (v44 != 255) {
            if (v5) {
                sub_142033110(1, a7);
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v52 = *(ptr_u *)&g_149589038;
                if (v52 != NULL) {
                    v53 = (struct s_1435be430_48 *)v52->f0x8_64;
                    if ((uint16_t)(v53->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v54 = *(ptr_u *)*(uint64_u *)&local_28c[4];
                        *(uint16_u *)&local_258[4] = v52->f0x16_16;
                        *(uint32_u *)local_258 = v52->f0x12_32;
                        v54->f0x121a4_8 = 1;
                        sub_144dbce00(v54, 0, v53, local_258, 261);
                    }
                }
            }
            v55 = (void *)(*(uint64_u *)local_280 + (uint64_t)*(uint32_u *)&local_280[20] * 304 + 16);
            if (*(uint32_u *)v55 != 1) {
                sub_14261f8e0(v55, local_258, local_248, &local_238, &local_228);
                v56 = *(uint128_t *)local_258;
                local_158 = *(uint128_t *)a3;
                local_148 = v56;
                sub_1404dc970(local_258, a1, &local_148, &local_158);
                v57 = *(uint128_t *)local_248;
                local_178 = *(uint128_t *)a3;
                local_168 = v57;
                sub_1404dc970(local_248, a1, &local_168, &local_178);
                v58 = local_238;
                local_198 = *(uint128_t *)a3;
                local_188 = v58;
                sub_1404dc970(&local_238, a1, &local_188, &local_198);
                v59 = local_228;
                local_1b8 = *(uint128_t *)a3;
                local_1a8 = v59;
                sub_1404dc970(&local_228, a1, &local_1a8, &local_1b8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v60 = *(uint16_u *)&g_14958913c;
                v61 = *(ptr_u *)*(uint64_u *)&local_28c[4];
                v62 = *(ptr_u *)&g_149f361d0;
                if (v62 == NULL) {
                    v63 = 0;
                } else {
                    v63 = v62->f0x28_64;
                }
                if (v60 != 0) {
                    v64 = (uint32_t)v60 >> 2;
                    v65 = (uint64_t)v61 + (v64 << 3) + 64;
                    if (*(uint64_u *)v65 != v63) {
                        *(uint64_u *)v65 = v63;
                        v61->f0x20_64 = v61->f0x20_64 | ((uint64_t)1 << ((uint8_t)v60 & 3));
                        sub_144d9dcb0(v61, v60, 0);
                        *(uint16_u *)((void *)v61 + (v64 << 1) + 0x6200) = 0;
                    }
                }
                sub_1413a0fd0(v44, 0);
                v66 = local_290;
                v67 = sub_1435c2d10(v32 * 0.15f, v66);
                v68 = local_228;
                v69 = local_238;
                sub_1435bac80(*(uint32_u *)local_258, *(uint32_u *)&local_258[4], *(uint32_u *)local_248, *(uint32_u *)&local_248[4], (uint32_t)v69, (uint32_t)(v69 >> 32), (uint32_t)v68, (uint32_t)(v68 >> 32), (uint32_t)v67, local_28c);
                v18 = v66;
            } else {
                v70 = *(uint128_t *)a3;
                *(ptr_u *)&local_280[24] = a3;
                local_1d8 = v70;
                local_1c8 = v31;
                sub_1404dc970(local_258, a1, &local_1c8, &local_1d8);
                v71 = (uint128_t)as_u32(v32 + v32);
                local_138 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                sub_1435c2cc0(&local_128, a1, &local_138);
                v72 = as_f32((uint32_t)local_128);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v73 = *(uint16_u *)&g_14958913c;
                v74 = *(ptr_u *)*(uint64_u *)&local_28c[4];
                v75 = *(ptr_u *)&g_149589148;
                if (v75 == NULL) {
                    v76 = 0;
                } else {
                    v76 = v75->f0x28_64;
                }
                if (v73 != 0) {
                    v77 = (uint32_t)v73 >> 2;
                    v78 = (uint64_t)v74 + (v77 << 3) + 64;
                    if (*(uint64_u *)v78 != v76) {
                        *(uint64_u *)v78 = v76;
                        v74->f0x20_64 = v74->f0x20_64 | ((uint64_t)1 << ((uint8_t)v73 & 3));
                        sub_144d9dcb0(v74, v73, 0);
                        *(uint16_u *)((void *)v74 + (v77 << 1) + 0x6200) = 0;
                    }
                }
                sub_1413a0fd0(v44, 0);
                if (((uint8_t)v38 & 8) != 0) {
                    v79 = *(float_u *)(*(uint64_u *)local_280 + (uint64_t)*(uint32_u *)&local_280[20] * 304 + 40);
                    v80 = (v42 ? 0xff000000 : f32_to_i32_trunc(f32_fma(255.0f, v41, 0.5f)) << 24) | (v49 & 0xffffff);
                    v81 = *(ptr_u *)&local_28c[4];
                    *(uint32_u *)local_28c = v80;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v82 = *(ptr_u *)v81;
                    v83 = *(uint64_u *)&g_1491ac970;
                    if (v82->f0x12320_64 != v83) {
                        v82->f0x12320_64 = v83;
                        v82->f0x12522_8 = v82->f0x12522_8 | 0x80;
                    }
                    if (v82->f0x1237d_8 != 5) {
                        v82->f0x1237d_8 = 5;
                        v82->f0x12520_64 = ((uint32_t)(v82->f0x123fd_8 != 5) << 18) | (v82->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v84 = v82->f0x12190_32;
                    *(uint128_t *)&local_214[12] = v25;
                    v85 = v84 << 2;
                    *(uint32_u *)(g_149ab3b80 + v85) = 1;
                    *(uint32_u *)(g_149ab3be0 + v85) = 4;
                    v82->f0x12530_32 = 1;
                    *(uint64_u *)(g_1491ac980 + (v84 << 3)) = sub_14517a290(v82, 4, 36, g_149ab3bb0 + v85);
                    v86 = local_290;
                    v87 = sub_1435c2d10(v32 * 0.15f, v86);
                    v88 = *(uint128_t *)local_258;
                    v89 = *(float_u *)&local_258[4];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v90 = *(ptr_u *)v81;
                    v91 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
                    v92 = as_f32((uint32_t)v31) - v79;
                    v93 = v89 + v72;
                    v94 = as_f32((uint32_t)v88) - v72;
                    v95 = as_f32((uint32_t)v91) + v79;
                    v96 = ((uint64_t)v90->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
                    v97 = *(ptr_u *)v96;
                    *(ptr_u *)v96 = (void *)v97 + 36;
                    v97->f0x0_f32 = v94;
                    v97->f0x4_f32 = v93;
                    v97->f0x8_32 = v87;
                    v97->f0xc_f32 = v92;
                    v97->f0x10_f32 = v95;
                    v98 = v_shuffle64x2(v31, v31, 1, 2);
                    v97->f0x14_32 = v98;
                    v97->f0x18_32 = v80;
                    v97->f0x1c_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v99 = as_f32((uint32_t)v88);
                        v100 = as_u32(v95);
                    } else {
                        *(uint128_t *)&local_214[44] = v88;
                        *(float_u *)&local_280[36] = v95;
                        sub_1455db994();
                        v90 = *(ptr_u *)v81;
                        v99 = as_f32((uint32_t)*(uint128_t *)&local_214[44]);
                        v100 = *(uint32_u *)&local_280[36];
                    }
                    v101 = as_f32((uint32_t)v91) - v79;
                    v102 = v89 - v72;
                    v103 = ((uint64_t)v90->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
                    v104 = *(ptr_u *)v103;
                    *(ptr_u *)v103 = (void *)v104 + 36;
                    v104->f0x0_f32 = v94;
                    v104->f0x4_f32 = v102;
                    v104->f0x8_32 = v87;
                    v104->f0xc_f32 = v92;
                    v104->f0x10_f32 = v101;
                    v104->f0x14_32 = v98;
                    v104->f0x18_32 = v80;
                    v104->f0x1c_64 = 0x3f800000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v90 = *(ptr_u *)v81;
                    }
                    v105 = as_f32((uint32_t)v31) + v79;
                    v106 = v99 + v72;
                    v25 = *(uint128_t *)&local_214[12];
                    v107 = ((uint64_t)v90->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
                    v108 = *(ptr_u *)v107;
                    *(ptr_u *)v107 = (void *)v108 + 36;
                    v108->f0x0_f32 = v106;
                    v108->f0x4_f32 = v93;
                    v108->f0x8_32 = v87;
                    v108->f0xc_f32 = v105;
                    v108->f0x10_32 = v100;
                    v108->f0x14_32 = v98;
                    v108->f0x18_32 = v80;
                    v108->f0x1c_64 = 0x3f80000000000000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v90 = *(ptr_u *)v81;
                    }
                    v109 = ((uint64_t)v90->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
                    v110 = *(ptr_u *)v109;
                    *(ptr_u *)v109 = (void *)v110 + 36;
                    v110->f0x0_f32 = v106;
                    v110->f0x4_f32 = v102;
                    v110->f0x8_32 = v87;
                    v110->f0xc_f32 = v105;
                    v110->f0x10_f32 = v101;
                    v110->f0x14_32 = v98;
                    v110->f0x18_32 = v80;
                    v110->f0x1c_64 = 0x3f8000003f800000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v90 = *(ptr_u *)v81;
                    }
                    v111 = (uint64_t)v90->f0x12190_32 << 2;
                    sub_144f54050(v90, *(uint32_u *)(g_149ab3be0 + v111), *(uint32_u *)(g_149ab3b80 + v111), *(uint32_u *)(g_149ab3bb0 + v111));
                    a3 = *(ptr_u *)&local_280[24];
                    if ((*(uint32_u *)v90->f0x12198_64 & 0xc000000) != 0) {
                        v18 = v86;
                        goto L_b93;
                    }
                    if ((uint8_t)sub_144e88f60(v90) == 0) {
                        v18 = v86;
                        goto L_b93;
                    }
                    v112 = (void *)v90->f0x12198_64;
                    while ((*(uint32_u *)v112 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v112, 0, 1);
                    }
                } else {
                    v113 = (v45 << 24) | (v49 & 0xffffff);
                    v114 = *(ptr_u *)&local_28c[4];
                    *(uint32_u *)local_28c = v113;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v115 = *(ptr_u *)v114;
                    v116 = *(uint64_u *)&g_149dd6f38;
                    a3 = *(ptr_u *)&local_280[24];
                    if (v115->f0x12320_64 != v116) {
                        v115->f0x12320_64 = v116;
                        v115->f0x12522_8 = v115->f0x12522_8 | 0x80;
                    }
                    if (v115->f0x1237d_8 != 5) {
                        v115->f0x1237d_8 = 5;
                        v115->f0x12520_64 = ((uint32_t)(v115->f0x123fd_8 != 5) << 18) | (v115->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v117 = v115->f0x12190_32;
                    v118 = v117 << 2;
                    *(uint32_u *)(g_149ab3b80 + v118) = 1;
                    *(uint32_u *)(g_149ab3be0 + v118) = 4;
                    v115->f0x12530_32 = 1;
                    *(uint64_u *)(g_149ab3c10 + (v117 << 3)) = sub_14517a290(v115, 4, 24, g_149ab3bb0 + v118);
                    v119 = local_290;
                    v120 = sub_1435c2d10(v32 * 0.15f, v119);
                    v121 = as_f32((uint32_t)*(uint128_t *)local_258);
                    v122 = *(float_u *)&local_258[4];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v90 = *(ptr_u *)v114;
                    v123 = v122 + v72;
                    v124 = v121 - v72;
                    v125 = ((uint64_t)v90->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v126 = *(ptr_u *)v125;
                    *(ptr_u *)v125 = (void *)v126 + 24;
                    v126->f0x0_f32 = v124;
                    v126->f0x4_f32 = v123;
                    v126->f0x8_32 = v120;
                    v126->f0xc_32 = v113;
                    v126->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v90 = *(ptr_u *)v114;
                    }
                    v127 = v122 - v72;
                    v128 = ((uint64_t)v90->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v129 = *(ptr_u *)v128;
                    *(ptr_u *)v128 = (void *)v129 + 24;
                    v129->f0x0_f32 = v124;
                    v129->f0x4_f32 = v127;
                    v129->f0x8_32 = v120;
                    v129->f0xc_32 = v113;
                    v129->f0x10_64 = 0x3f800000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v90 = *(ptr_u *)v114;
                    }
                    v130 = v72 + v121;
                    v131 = ((uint64_t)v90->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v132 = *(ptr_u *)v131;
                    *(ptr_u *)v131 = (void *)v132 + 24;
                    v132->f0x0_f32 = v130;
                    v132->f0x4_f32 = v123;
                    v132->f0x8_32 = v120;
                    v132->f0xc_32 = v113;
                    v132->f0x10_64 = 0x3f80000000000000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v90 = *(ptr_u *)v114;
                    }
                    v133 = ((uint64_t)v90->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v134 = *(ptr_u *)v133;
                    *(ptr_u *)v133 = (void *)v134 + 24;
                    v134->f0x0_f32 = v130;
                    v134->f0x4_f32 = v127;
                    v134->f0x8_32 = v120;
                    v134->f0xc_32 = v113;
                    v134->f0x10_64 = 0x3f8000003f800000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v90 = *(ptr_u *)v114;
                    }
                    v135 = (uint64_t)v90->f0x12190_32 << 2;
                    sub_144f54050(v90, *(uint32_u *)(g_149ab3be0 + v135), *(uint32_u *)(g_149ab3b80 + v135), *(uint32_u *)(g_149ab3bb0 + v135));
                    if ((*(uint32_u *)v90->f0x12198_64 & 0xc000000) != 0) {
                        v18 = v119;
                        goto L_b93;
                    }
                    if ((uint8_t)sub_144e88f60(v90) == 0) {
                        v18 = v119;
                        goto L_b93;
                    }
                    v136 = (void *)v90->f0x12198_64;
                    *(uint128_t *)&local_214[12] = v25;
                    while ((*(uint32_u *)v136 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v136, 0, 1);
                    }
                }
                sub_140056cb0(v90, __noarg, __noarg);
                v25 = *(uint128_t *)&local_214[12];
                v18 = local_290;
                a3 = *(ptr_u *)&local_280[24];
            L_b93:
                sub_14517a220(v90);
            }
            sub_140bb7b00();
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto continue_b103;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    continue_b103:
        sub_14544fcd0(local_280);
        v137 = *(uint32_u *)&local_280[20];
        v24 = v137;
    } while (v24 != -1);
    return;
}

uint64_t sub_1435bf5f0(uint32_t a1)
{
    uint64_t v1, v2, v6, v7, v10, v26, v27;
    struct s_1435bf5f0_34 *v3;
    struct s_1435bf5f0_35 *v4;
    uint32_t v5;
    void *v8, *v9, *v18, *v22, *v29, *v31;
    uint8_t v11, v15, v17, v20, v24, v25, v34;
    struct s_1435bf5f0_39 *v12, *v13, *v19;
    uint16_t v14, v32, v33;
    struct s_145003f30_0 *v16;
    struct s_1435bf5f0_40 *v21, *v23, *v30;
    struct s_1435bf5f0_45 *v28;
    uint8_t local_9d;
    uint16_t local_9c;
    uint16_t local_9a;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = a1;
    v2 = *(uint32_u *)(*(uint64_u *)&g_1487a01a0 + 12);
    v3 = (void *)g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352;
    v4 = *(ptr_u *)((void *)v3 + v2 * 24 + 528);
    v5 = v4->f0x234_32;
    if (v5 == 0) {
        return v2 * 3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (struct s_1435bf5f0_34 *)__clobbered_rdx;
    }
    v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    v7 = v6 * 3728;
    v8 = (void *)g_1487703e0 + v1 * 0x48d0 + v7;
    if ((*(uint32_u *)(v8 + 3720) == 0 || *(uint32_u *)(v8 + 3724) == 0) && *(uint8_t *)&g_1497df845 != 1) {
        return v6;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = *(uint64_u *)v9 + 4776;
        v11 = v3->f0x8_8;
        v12 = *(ptr_u *)v10;
        local_9d = v12->f0x1236c_8;
        if (v11 == 0) {
            sub_1455db994();
            v13 = *(ptr_u *)v10;
            v14 = v13->f0x1236e_16;
            v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_9a = v14;
            if (v15 != 0) {
                v3 = (struct s_1435bf5f0_34 *)(uint64_t)v14;
                local_9c = v13->f0x12378_16;
                v16 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
                goto L_b12;
            }
            sub_1455db994();
            v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_9c = *(uint16_u *)(*(uint64_u *)v10 + 0x12378);
            if (v17 != 0) {
                v3 = (struct s_1435bf5f0_34 *)__clobbered_rdx;
                v16 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
                goto L_b12;
            }
            sub_1455db994();
            v18 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(ptr_u *)(*(uint64_u *)v18 + 4792);
            if (*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v3 = (struct s_1435bf5f0_34 *)__clobbered_rdx;
                goto L_b12;
            }
            sub_1455db994();
            v3 = (struct s_1435bf5f0_34 *)__clobbered_rdx;
            goto L_b12;
        }
        local_9a = v12->f0x1236e_16;
        local_9c = v12->f0x12378_16;
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v19 = *(ptr_u *)v10;
        local_9d = v19->f0x1236c_8;
        local_9a = v19->f0x1236e_16;
        local_9c = v19->f0x12378_16;
    }
    v16 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
L_b12:
    v20 = *(uint8_t *)&g_1497df845;
    local_98 = *(uint128_u *)(*(uint64_u *)v10 + 0x12350);
    if (v20 != 1) {
        sub_145003f30(v8 + 1856, ((uint64_t)v3 & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = *(ptr_u *)v10;
        *(uint128_t *)local_88 = *(uint128_t *)(v8 + 3712);
        v22 = (void *)v21 + 0x12350;
        if (*(uint128_t *)local_88 != *(uint128_u *)v22) {
            *(uint128_t *)v22 = *(uint128_t *)local_88;
            v21->f0x12520_64 = ((uint32_t)(*(uint128_u *)v22 != *(uint128_u *)((void *)v21 + 0x123d0)) << 28) | (v21->f0x12520_64 & 0xffffffffefffffff);
        }
    } else {
        VCALL(v8, 1)(v8);
    }
    *(uint64_u *)local_88 = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(sub_14513afb0(a1) + 56)));
    sub_145004770(local_88);
    sub_1435bab60(*(uint8_t *)&g_14a9583d8, *(uint16_u *)&g_149dd6f40, *(uint16_u *)&g_1490a2e7a);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(ptr_u *)v10;
        v24 = v23->f0x12742_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v23 = *(ptr_u *)v10;
        }
    } else {
        v23 = *(ptr_u *)v10;
        v24 = v23->f0x12742_8;
    }
    v25 = *(uint8_t *)(g_149589160 + v1);
    v23->f0x12741_8 = 0;
    v23->f0x12742_8 = v25;
    v26 = 8;
    v27 = v5;
    do {
        v28 = *(ptr_u *)(v4->f0x238_64 + v26);
        v29 = (void *)v28->f0x8_64;
        VCALL(v28, 22)(v28, local_88);
        VCALL(v29, 2)(v29, local_88, local_88, 0xffffffff, 0, 0, 0);
        v26 = v26 + 32;
        v27 = v27 - 1;
    } while (v27 != 0);
    sub_145003f30(v16, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)v10;
    v31 = (void *)v30 + 0x12350;
    if (local_98 != *(uint128_u *)v31) {
        *(uint128_u *)v31 = local_98;
        v30->f0x12520_64 = ((uint32_t)(*(uint128_u *)v31 != *(uint128_u *)((void *)v30 + 0x123d0)) << 28) | (v30->f0x12520_64 & 0xffffffffefffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = *(ptr_u *)v10;
    }
    v32 = local_9a;
    v33 = local_9c;
    v34 = local_9d;
    v30->f0x12741_8 = 0;
    v30->f0x12742_8 = v24;
    v6 = sub_1435bab60(v34, v32, v33);
    return v6;
}

void sub_1435bfad0(void)
{
    struct s_1435bfad0_33 *v1, *v13;
    uint64_t v2, v14;
    struct s_1435bfad0_35 *v3;
    uint8_t v4, v8, v9, v10, v12;
    uint16_t v5, v6;
    void *v7, *v11, *v15;

    if (*(uint64_u *)&g_148d7aa80 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_1435bfad0_33 *)*(uint64_t __seg_gs *)0x58;
        v2 = v1->f0x0_64 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x1236c_8;
        if (*(uint8_t *)(*(uint64_u *)((void *)v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
            v5 = v3->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
            }
        } else {
            v5 = v3->f0x1236e_16;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x1236c_8;
        v5 = v3->f0x1236e_16;
    }
    v6 = v3->f0x12378_16;
    sub_1435bab60(*(uint8_t *)&g_14a9583d8, *(uint16_u *)&g_149dd6f40, *(uint16_u *)&g_1490a2e7a);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v2;
        v8 = *(uint8_t *)(v7 + 0x12742);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint8_t *)&g_149589162;
            v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v11 = *(ptr_u *)v2;
            *(uint8_t *)(v11 + 0x12741) = 0;
            *(uint8_t *)(v11 + 0x12742) = v9;
            if (v10 != 0) goto L_b10;
            sub_1455db994();
            goto L_b10;
        }
    } else {
        v7 = *(ptr_u *)v2;
        v8 = *(uint8_t *)(v7 + 0x12742);
    }
    v12 = *(uint8_t *)&g_149589162;
    *(uint8_t *)(v7 + 0x12741) = 0;
    *(uint8_t *)(v7 + 0x12742) = v12;
L_b10:
    v13 = (struct s_1435bfad0_33 *)*(uint64_t __seg_gs *)0x58;
    v14 = v13->f0x0_64 + 4756;
    sub_1439dcc70((uint64_t)*(uint8_t *)v14 * 3728 + 0x148779580);
    if (*(uint8_t *)(*(uint64_u *)((void *)v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14338e320((uint64_t)*(uint8_t *)v14 * 3728 + 0x148779580);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v2;
    *(uint8_t *)(v15 + 0x12741) = 0;
    *(uint8_t *)(v15 + 0x12742) = v8;
    sub_1435bab60(v4, v5, v6); return;
}

void sub_1435bfd40(uint16_t a1, uint8_t a2)
{
    uint32_t v1, v2, v146;
    float v3;
    uint16_t v4, v11, v19, v23, v27, v28, v32, v36, v44, v48, v112, v114, v118, v122, v126;
    uint64_t v5, v10, v13, v14, v15, v30, v31, v34, v35, v38, v39, v40, v51, v52, v55, v57, v64, v72,
        v75, v77, v84, v90, v95, v98, v100, v107, v111, v116, v117, v120, v121, v124, v125, v128, v129,
        v132, v135, v137, v144;
    struct s_1435bfd40_35 *v6, *v8, *v12, *v17, *v21, *v25, *v29, *v33, *v37, *v42, *v46, *v50, *v69,
        *v71, *v88, *v92, *v94, *v113, *v115, *v119, *v123, *v127, *v131;
    struct s_1435bfd40_37 *v7;
    struct s_1435bfd40_38 *v9;
    struct s_1435bfd40_41 *v16;
    struct s_1435bfd40_42 *v18;
    struct s_1435bfd40_44 *v20;
    struct s_1435bfd40_45 *v22;
    struct s_1435bfd40_47 *v24;
    struct s_1435bfd40_48 *v26;
    struct s_1435bfd40_53 *v41;
    struct s_1435bfd40_54 *v43;
    struct s_1435bfd40_56 *v45;
    struct s_1435bfd40_57 *v47;
    struct s_1435bfd40_58 *v49;
    struct s_1435bfd40_60 *v53, *v54, *v73, *v74, *v96, *v97, *v133, *v134;
    void *v56, *v58, *v59, *v60, *v61, *v62, *v63, *v65, *v66, *v76, *v78, *v79, *v80, *v81, *v82, *v83,
        *v85, *v86, *v99, *v101, *v102, *v103, *v104, *v105, *v106, *v108, *v110, *v136, *v138, *v139,
        *v140, *v141, *v142, *v143, *v145, *v147;
    struct s_1435bfd40_63 *v67;
    struct s_1435bfd40_64 *v68;
    struct s_1435bfd40_65 *v70;
    struct s_1435bfd40_69 *v87;
    struct s_1435bfd40_70 *v89;
    struct s_1435bfd40_72 *v91;
    struct s_1435bfd40_73 *v93;
    struct s_14248ca90_1 *v109;
    struct s_1435bfd40_81 *v130;
    uint32_t local_c0;
    uint16_t local_bc;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[4] = v256(0, 0, 0, 0);
    v1 = (uint32_t)a1 >> ((a2 >> 1) & 0xf);
    v2 = v1 + (v1 == 0);
    v3 = (float)(int32_t)(v2 >> 1);
    *(float_u *)local_88 = 1.0f / v3;
    *(uint32_u *)&local_88[40] = v2 >> 10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_1487a016e;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v4 != 0) {
        v6 = *(ptr_u *)v5;
        sub_144da8e20(v6, v4, sub_144e3d460(v6, v4, local_88, 48));
        *(uint16_u *)((void *)v6 + ((uint64_t)((uint32_t)v4 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)&g_149588cf8;
    v8 = *(ptr_u *)v5;
    v9 = (struct s_1435bfd40_38 *)v7->f0x8_64;
    if ((v9->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v9->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b12;
        v8->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        v10 = (uint64_t)local_b8;
    } else {
        if ((uint16_t)(v9->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b12;
        *(uint16_u *)&local_b8[4] = v7->f0x16_16;
        *(uint32_u *)local_b8 = v7->f0x12_32;
        v8->f0x121a4_8 = 1;
        v10 = (uint64_t)local_b8;
    }
    sub_144dbce00(v8, 0, v9, v10, 259);
L_b12:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint16_u *)&g_1487a0168;
    if (v11 != 0) {
        v12 = *(ptr_u *)v5;
        v13 = *(uint64_u *)&g_149588cf8;
        v14 = (uint32_t)v11 >> 2;
        v15 = (uint64_t)v12 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v13) {
            *(uint64_u *)v15 = v13;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v12, v11, 0);
            *(uint16_u *)((void *)v12 + (v14 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)&g_149588e80;
    v17 = *(ptr_u *)v5;
    local_bc = v16->f0x16_16;
    local_c0 = v16->f0x12_32;
    v18 = (struct s_1435bfd40_42 *)v16->f0x8_64;
    if (v18 != NULL && (uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v17->f0x121a4_8 = 1;
        v19 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v19;
        sub_144dbce00(v17, 1, v18, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)&g_149588e88;
    v21 = *(ptr_u *)v5;
    local_bc = v20->f0x16_16;
    local_c0 = v20->f0x12_32;
    v22 = (struct s_1435bfd40_45 *)v20->f0x8_64;
    if (v22 != NULL && (uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v21->f0x121a4_8 = 1;
        v23 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v23;
        sub_144dbce00(v21, 1, v22, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)&g_149588e90;
    v25 = *(ptr_u *)v5;
    local_bc = v24->f0x16_16;
    local_c0 = v24->f0x12_32;
    v26 = (struct s_1435bfd40_48 *)v24->f0x8_64;
    if (v26 != NULL && (uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v25->f0x121a4_8 = 1;
        v27 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v27;
        sub_144dbce00(v25, 1, v26, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(uint16_u *)&g_1487a0180;
    if (v28 != 0) {
        v29 = *(ptr_u *)v5;
        v30 = *(uint64_u *)&g_149588e80;
        v31 = (uint64_t)v29 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v31 != v30) {
            *(uint64_u *)v31 = v30;
            v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(uint16_u *)&g_1487a0182;
    if (v32 != 0) {
        v33 = *(ptr_u *)v5;
        v34 = *(uint64_u *)&g_149588e88;
        v35 = (uint64_t)v33 + ((uint64_t)((uint32_t)v32 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != v34) {
            *(uint64_u *)v35 = v34;
            v33->f0x20_64 = v33->f0x20_64 | ((uint64_t)16 << ((uint8_t)v32 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = *(uint16_u *)&g_1487a0184;
    if (v36 != 0) {
        v37 = *(ptr_u *)v5;
        v38 = *(uint64_u *)&g_149588e90;
        v39 = (uint64_t)v37 + ((uint64_t)((uint32_t)v36 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v39 != v38) {
            *(uint64_u *)v39 = v38;
            v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)16 << ((uint8_t)v36 & 3));
        }
    }
    v40 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(ptr_u *)&g_149588f50;
    v42 = *(ptr_u *)v5;
    local_bc = v41->f0x16_16;
    local_c0 = v41->f0x12_32;
    v43 = (struct s_1435bfd40_54 *)v41->f0x8_64;
    if (v43 != NULL && (uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v42->f0x121a4_8 = 1;
        v44 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v44;
        sub_144dbce00(v42, 1, v43, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = *(ptr_u *)&g_149588f58;
    v46 = *(ptr_u *)v5;
    local_bc = v45->f0x16_16;
    local_c0 = v45->f0x12_32;
    v47 = (struct s_1435bfd40_57 *)v45->f0x8_64;
    if (v47 != NULL && (uint16_t)(v47->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v46->f0x121a4_8 = 1;
        v48 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v48;
        sub_144dbce00(v46, 1, v47, local_b8, 261);
    }
    v49 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = *(ptr_u *)v5;
    v51 = v40 << 2;
    v52 = v49->f0xc70_64 + (uint64_t)((*(uint32_u *)(v49->f0xc68_64 + v51) >> 15) & 0x1ff) * 24;
    v50->f0x12298_64 = v52 + 144;
    v53 = *(ptr_u *)(v49->f0xc60_64 + ((uint64_t)*(uint8_t *)(v52 + 149) << 3));
    v54 = (struct s_1435bfd40_60 *)v50->f0x10_64;
    if (v54 != v53) {
        if (v53 == NULL || v54 == NULL) {
            v55 = 0x700002f0ff;
        } else {
            v56 = (void *)v54->f0xe8_64;
            if (v56 == NULL) {
                v57 = 4113;
            } else {
                v58 = (void *)v53->f0xe8_64;
                if (v58 == NULL) {
                    v57 = 4113;
                } else if (*(uint64_u *)v56 != *(uint64_u *)v58) {
                    v57 = 4113;
                } else if (v53->f0x108_8 != v54->f0x108_8) {
                    v57 = 4113;
                } else {
                    v57 = 0;
                }
            }
            v59 = (void *)v54->f0xf0_64;
            if (v59 == NULL) {
                v57 = v57 | 0x2022;
            } else {
                v60 = (void *)v53->f0xf0_64;
                if (v60 == NULL) {
                    v57 = v57 | 0x2022;
                } else if (*(uint64_u *)v59 != *(uint64_u *)v60) {
                    v57 = v57 | 0x2022;
                } else if (v53->f0x109_8 != v54->f0x109_8) {
                    v57 = v57 | 0x2022;
                }
            }
            v61 = (void *)v54->f0xf8_64;
            if (v61 == NULL) {
                v57 = v57 | 0x4044;
            } else {
                v62 = (void *)v53->f0xf8_64;
                if (v62 == NULL) {
                    v57 = v57 | 0x4044;
                } else if (*(uint64_u *)v61 != *(uint64_u *)v62) {
                    v57 = v57 | 0x4044;
                } else if (v53->f0x10a_8 != v54->f0x10a_8) {
                    v57 = v57 | 0x4044;
                }
            }
            v63 = (void *)v54->f0x100_64;
            if (v63 == NULL) {
                v64 = v57 | 0x8088;
                v55 = v64 | 0x20000;
            } else {
                v65 = (void *)v53->f0x100_64;
                if (v65 == NULL) {
                    v57 = v57 | 0x8088;
                } else if (*(uint64_u *)v63 != *(uint64_u *)v65) {
                    v57 = v57 | 0x8088;
                } else if (v53->f0x10b_8 != v54->f0x10b_8) {
                    v57 = v57 | 0x8088;
                }
                v55 = v57 | 0x20000;
            }
        }
        v50->f0x10_64 = (uint64_t)v53;
        v50->f0x20_64 = v50->f0x20_64 | v55;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)v5;
    }
    v50->f0x121a4_8 = 1;
    sub_140056a20(v50, 1, 1, 1);
    if ((*(uint32_u *)v50->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v50) != 0) {
            v66 = (void *)v50->f0x12198_64;
            while ((*(uint32_u *)v66 & 0xe000000) != 0x2000000) {
                sub_140037a50(v66, 0, 1);
            }
            sub_140056cb0(v50, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v67 = *(ptr_u *)&g_149588f50;
    if (v67 != NULL) {
        v68 = (struct s_1435bfd40_64 *)v67->f0x8_64;
        if ((uint16_t)(v68->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v69 = *(ptr_u *)v5;
            *(uint16_u *)&local_b8[4] = v67->f0x16_16;
            *(uint32_u *)local_b8 = v67->f0x12_32;
            v69->f0x121a4_8 = 1;
            sub_144dbce00(v69, 1, v68, local_b8, 261);
        }
    }
    v70 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v71 = *(ptr_u *)v5;
    v72 = v70->f0xc70_64 + (uint64_t)((*(uint32_u *)(v70->f0xc68_64 + v51) >> 15) & 0x1ff) * 24;
    v71->f0x12298_64 = v72 + 168;
    v73 = *(ptr_u *)(v70->f0xc60_64 + ((uint64_t)*(uint8_t *)(v72 + 173) << 3));
    v74 = (struct s_1435bfd40_60 *)v71->f0x10_64;
    if (v74 != v73) {
        if (v73 == NULL || v74 == NULL) {
            v75 = 0x700002f0ff;
        } else {
            v76 = (void *)v74->f0xe8_64;
            if (v76 == NULL) {
                v77 = 4113;
            } else {
                v78 = (void *)v73->f0xe8_64;
                if (v78 == NULL) {
                    v77 = 4113;
                } else if (*(uint64_u *)v76 != *(uint64_u *)v78) {
                    v77 = 4113;
                } else if (v73->f0x108_8 != v74->f0x108_8) {
                    v77 = 4113;
                } else {
                    v77 = 0;
                }
            }
            v79 = (void *)v74->f0xf0_64;
            if (v79 == NULL) {
                v77 = v77 | 0x2022;
            } else {
                v80 = (void *)v73->f0xf0_64;
                if (v80 == NULL) {
                    v77 = v77 | 0x2022;
                } else if (*(uint64_u *)v79 != *(uint64_u *)v80) {
                    v77 = v77 | 0x2022;
                } else if (v73->f0x109_8 != v74->f0x109_8) {
                    v77 = v77 | 0x2022;
                }
            }
            v81 = (void *)v74->f0xf8_64;
            if (v81 == NULL) {
                v77 = v77 | 0x4044;
            } else {
                v82 = (void *)v73->f0xf8_64;
                if (v82 == NULL) {
                    v77 = v77 | 0x4044;
                } else if (*(uint64_u *)v81 != *(uint64_u *)v82) {
                    v77 = v77 | 0x4044;
                } else if (v73->f0x10a_8 != v74->f0x10a_8) {
                    v77 = v77 | 0x4044;
                }
            }
            v83 = (void *)v74->f0x100_64;
            if (v83 == NULL) {
                v84 = v77 | 0x8088;
                v75 = v84 | 0x20000;
            } else {
                v85 = (void *)v73->f0x100_64;
                if (v85 == NULL) {
                    v77 = v77 | 0x8088;
                } else if (*(uint64_u *)v83 != *(uint64_u *)v85) {
                    v77 = v77 | 0x8088;
                } else if (v73->f0x10b_8 != v74->f0x10b_8) {
                    v77 = v77 | 0x8088;
                }
                v75 = v77 | 0x20000;
            }
        }
        v71->f0x10_64 = (uint64_t)v73;
        v71->f0x20_64 = v71->f0x20_64 | v75;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v71 = *(ptr_u *)v5;
    }
    v71->f0x121a4_8 = 1;
    sub_140056a20(v71, 8, 8, 1);
    if ((*(uint32_u *)v71->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v71) != 0) {
            v86 = (void *)v71->f0x12198_64;
            while ((*(uint32_u *)v86 & 0xe000000) != 0x2000000) {
                sub_140037a50(v86, 0, 1);
            }
            sub_140056cb0(v71, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = *(ptr_u *)&g_149588f68;
    v88 = *(ptr_u *)v5;
    v89 = (struct s_1435bfd40_70 *)v87->f0x8_64;
    if ((v89->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v89->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b134;
        v88->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        v90 = (uint64_t)local_b8;
    } else {
        if ((uint16_t)(v89->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b134;
        *(uint16_u *)&local_b8[4] = v87->f0x16_16;
        *(uint32_u *)local_b8 = v87->f0x12_32;
        v88->f0x121a4_8 = 1;
        v90 = (uint64_t)local_b8;
    }
    sub_144dbce00(v88, 0, v89, v90, 259);
L_b134:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v91 = *(ptr_u *)&g_149588f38;
    if (v91 != NULL) {
        if ((uint16_t)(v91->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v92 = *(ptr_u *)v5;
            v92->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v92, 0, v91, local_b8, 262);
        }
    }
    v93 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v94 = *(ptr_u *)v5;
    v95 = v93->f0xc70_64 + (uint64_t)((*(uint32_u *)(v93->f0xc68_64 + v51) >> 15) & 0x1ff) * 24;
    v94->f0x12298_64 = v95 + 24;
    v96 = *(ptr_u *)(v93->f0xc60_64 + ((uint64_t)*(uint8_t *)(v95 + 29) << 3));
    v97 = (struct s_1435bfd40_60 *)v94->f0x10_64;
    if (v97 != v96) {
        if (v96 == NULL || v97 == NULL) {
            v98 = 0x700002f0ff;
        } else {
            v99 = (void *)v97->f0xe8_64;
            if (v99 == NULL) {
                v100 = 4113;
            } else {
                v101 = (void *)v96->f0xe8_64;
                if (v101 == NULL) {
                    v100 = 4113;
                } else if (*(uint64_u *)v99 != *(uint64_u *)v101) {
                    v100 = 4113;
                } else if (v96->f0x108_8 != v97->f0x108_8) {
                    v100 = 4113;
                } else {
                    v100 = 0;
                }
            }
            v102 = (void *)v97->f0xf0_64;
            if (v102 == NULL) {
                v100 = v100 | 0x2022;
            } else {
                v103 = (void *)v96->f0xf0_64;
                if (v103 == NULL) {
                    v100 = v100 | 0x2022;
                } else if (*(uint64_u *)v102 != *(uint64_u *)v103) {
                    v100 = v100 | 0x2022;
                } else if (v96->f0x109_8 != v97->f0x109_8) {
                    v100 = v100 | 0x2022;
                }
            }
            v104 = (void *)v97->f0xf8_64;
            if (v104 == NULL) {
                v100 = v100 | 0x4044;
            } else {
                v105 = (void *)v96->f0xf8_64;
                if (v105 == NULL) {
                    v100 = v100 | 0x4044;
                } else if (*(uint64_u *)v104 != *(uint64_u *)v105) {
                    v100 = v100 | 0x4044;
                } else if (v96->f0x10a_8 != v97->f0x10a_8) {
                    v100 = v100 | 0x4044;
                }
            }
            v106 = (void *)v97->f0x100_64;
            if (v106 == NULL) {
                v107 = v100 | 0x8088;
                v98 = v107 | 0x20000;
            } else {
                v108 = (void *)v96->f0x100_64;
                if (v108 == NULL) {
                    v100 = v100 | 0x8088;
                } else if (*(uint64_u *)v106 != *(uint64_u *)v108) {
                    v100 = v100 | 0x8088;
                } else if (v96->f0x10b_8 != v97->f0x10b_8) {
                    v100 = v100 | 0x8088;
                }
                v98 = v100 | 0x20000;
            }
        }
        v94->f0x10_64 = (uint64_t)v96;
        v94->f0x20_64 = v94->f0x20_64 | v98;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v94 = *(ptr_u *)v5;
    }
    v109 = *(ptr_u *)&g_149588f38;
    v94->f0x121a4_8 = 1;
    sub_14248ca90(v94, v109, 0);
    if ((*(uint32_u *)v94->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v94) != 0) {
            v110 = (void *)v94->f0x12198_64;
            while ((*(uint32_u *)v110 & 0xe000000) != 0x2000000) {
                sub_140037a50(v110, 0, 1);
            }
            sub_140056cb0(v94, __noarg, __noarg);
        }
    }
    if (*(uint64_u *)&g_149588e98 == 0) {
        return;
    }
    v111 = *(uint8_t *)&g_146b4e14d;
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[4] = v256(0, 0, 0, 0);
    *(float_u *)local_b8 = 16.0f / v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v112 = *(uint16_u *)&g_1487a016e;
    if (v112 != 0) {
        v113 = *(ptr_u *)v5;
        sub_144da8e20(v113, v112, sub_144e3d460(v113, v112, local_b8, 48));
        *(uint16_u *)((void *)v113 + ((uint64_t)((uint32_t)v112 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v114 = *(uint16_u *)&g_1487a017e;
    if (v114 != 0) {
        v115 = *(ptr_u *)v5;
        v116 = *(uint64_u *)&g_149588e98;
        v117 = (uint64_t)v115 + ((uint64_t)((uint32_t)v114 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v117 != v116) {
            *(uint64_u *)v117 = v116;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)16 << ((uint8_t)v114 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v118 = *(uint16_u *)&g_1487a0180;
    if (v118 != 0) {
        v119 = *(ptr_u *)v5;
        v120 = *(uint64_u *)&g_149588ea0;
        v121 = (uint64_t)v119 + ((uint64_t)((uint32_t)v118 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v121 != v120) {
            *(uint64_u *)v121 = v120;
            v119->f0x20_64 = v119->f0x20_64 | ((uint64_t)16 << ((uint8_t)v118 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v122 = *(uint16_u *)&g_1487a0182;
    if (v122 != 0) {
        v123 = *(ptr_u *)v5;
        v124 = *(uint64_u *)&g_149588ea8;
        v125 = (uint64_t)v123 + ((uint64_t)((uint32_t)v122 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v125 != v124) {
            *(uint64_u *)v125 = v124;
            v123->f0x20_64 = v123->f0x20_64 | ((uint64_t)16 << ((uint8_t)v122 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v126 = *(uint16_u *)&g_1487a0184;
    if (v126 != 0) {
        v127 = *(ptr_u *)v5;
        v128 = *(uint64_u *)&g_149588eb0;
        v129 = (uint64_t)v127 + ((uint64_t)((uint32_t)v126 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v129 != v128) {
            *(uint64_u *)v129 = v128;
            v127->f0x20_64 = v127->f0x20_64 | ((uint64_t)16 << ((uint8_t)v126 & 3));
        }
    }
    v130 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v131 = *(ptr_u *)v5;
    v132 = v130->f0xc70_64 + (uint64_t)((*(uint32_u *)(v130->f0xc68_64 + (v111 << 2)) >> 15) & 0x1ff) * 24;
    v131->f0x12298_64 = v132 + 48;
    v133 = *(ptr_u *)(v130->f0xc60_64 + ((uint64_t)*(uint8_t *)(v132 + 53) << 3));
    v134 = (struct s_1435bfd40_60 *)v131->f0x10_64;
    if (v134 != v133) {
        if (v133 == NULL || v134 == NULL) {
            v135 = 0x700002f0ff;
        } else {
            v136 = (void *)v134->f0xe8_64;
            if (v136 == NULL) {
                v137 = 4113;
            } else {
                v138 = (void *)v133->f0xe8_64;
                if (v138 == NULL) {
                    v137 = 4113;
                } else if (*(uint64_u *)v136 != *(uint64_u *)v138) {
                    v137 = 4113;
                } else if (v133->f0x108_8 != v134->f0x108_8) {
                    v137 = 4113;
                } else {
                    v137 = 0;
                }
            }
            v139 = (void *)v134->f0xf0_64;
            if (v139 == NULL) {
                v137 = v137 | 0x2022;
            } else {
                v140 = (void *)v133->f0xf0_64;
                if (v140 == NULL) {
                    v137 = v137 | 0x2022;
                } else if (*(uint64_u *)v139 != *(uint64_u *)v140) {
                    v137 = v137 | 0x2022;
                } else if (v133->f0x109_8 != v134->f0x109_8) {
                    v137 = v137 | 0x2022;
                }
            }
            v141 = (void *)v134->f0xf8_64;
            if (v141 == NULL) {
                v137 = v137 | 0x4044;
            } else {
                v142 = (void *)v133->f0xf8_64;
                if (v142 == NULL) {
                    v137 = v137 | 0x4044;
                } else if (*(uint64_u *)v141 != *(uint64_u *)v142) {
                    v137 = v137 | 0x4044;
                } else if (v133->f0x10a_8 != v134->f0x10a_8) {
                    v137 = v137 | 0x4044;
                }
            }
            v143 = (void *)v134->f0x100_64;
            if (v143 == NULL) {
                v144 = v137 | 0x8088;
                v135 = v144 | 0x20000;
            } else {
                v145 = (void *)v133->f0x100_64;
                if (v145 == NULL) {
                    v137 = v137 | 0x8088;
                } else if (*(uint64_u *)v143 != *(uint64_u *)v145) {
                    v137 = v137 | 0x8088;
                } else if (v133->f0x10b_8 != v134->f0x10b_8) {
                    v137 = v137 | 0x8088;
                }
                v135 = v137 | 0x20000;
            }
        }
        v131->f0x10_64 = (uint64_t)v133;
        v131->f0x20_64 = v131->f0x20_64 | v135;
    }
    v146 = v2 >> 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v131 = *(ptr_u *)v5;
    }
    v131->f0x121a4_8 = 1;
    sub_140056a20(v131, v146, v146, 1);
    if ((*(uint32_u *)v131->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v131) == 0) {
        return;
    }
    v147 = (void *)v131->f0x12198_64;
    while ((*(uint32_u *)v147 & 0xe000000) != 0x2000000) {
        sub_140037a50(v147, 0, 1);
    }
    sub_140056cb0(v131, __noarg, __noarg);
    return;
}

void sub_1435c0f10(struct s_1435c0f10_0 *a1, struct s_1435c0f10_1 *a2, struct s_1435c0f10_2 *a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v235;
    uint8_t v2;
    float v5, v6;
    uint16_t v7, v15, v19, v23, v27, v29, v34, v40, v44, v48, v52, v60, v64, v68, v180, v188, v192, v196,
        v200, v201, v203, v207, v211, v215;
    uint64_t v8, v30, v32, v33, v36, v38, v39, v42, v43, v46, v47, v50, v51, v54, v55, v56, v71, v72,
        v75, v77, v84, v92, v95, v97, v104, v122, v126, v131, v134, v136, v143, v161, v164, v166, v173,
        v182, v183, v184, v205, v206, v209, v210, v213, v214, v217, v218, v221, v224, v226, v233;
    struct s_1435c0f10_36 *v9, *v11, *v13, *v17, *v21, *v25, *v31, *v37, *v41, *v45, *v49, *v53, *v58,
        *v62, *v66, *v70, *v89, *v91, *v109, *v112, *v115, *v118, *v120, *v124, *v128, *v130, *v149, *v152,
        *v155, *v158, *v160, *v178, *v181, *v186, *v190, *v194, *v198, *v202, *v204, *v208, *v212, *v216,
        *v220, *v238;
    struct s_1435c0f10_38 *v10, *v28;
    struct s_1435c0f10_40 *v12;
    struct s_1435c0f10_41 *v14;
    struct s_1435c0f10_43 *v16;
    struct s_1435c0f10_44 *v18;
    struct s_1435c0f10_46 *v20;
    struct s_1435c0f10_47 *v22;
    struct s_1435c0f10_49 *v24;
    struct s_1435c0f10_50 *v26;
    struct s_1435c0f10_54 *v35;
    struct s_1435c0f10_60 *v57;
    struct s_1435c0f10_61 *v59;
    struct s_1435c0f10_63 *v61;
    struct s_1435c0f10_64 *v63;
    struct s_1435c0f10_66 *v65;
    struct s_1435c0f10_67 *v67;
    struct s_1435c0f10_68 *v69;
    struct s_1435c0f10_70 *v73, *v74, *v93, *v94, *v132, *v133, *v162, *v163, *v222, *v223;
    void *v76, *v78, *v79, *v80, *v81, *v82, *v83, *v85, *v86, *v96, *v98, *v99, *v100, *v101, *v102,
        *v103, *v105, *v106, *v135, *v137, *v138, *v139, *v140, *v141, *v142, *v144, *v146, *v165, *v167,
        *v168, *v169, *v170, *v171, *v172, *v174, *v176, *v225, *v227, *v228, *v229, *v230, *v231, *v232,
        *v234, *v236;
    struct s_1435c0f10_73 *v87;
    struct s_1435c0f10_74 *v88;
    struct s_1435c0f10_75 *v90;
    struct s_1435c0f10_79 *v107;
    struct s_1435c0f10_80 *v108;
    struct s_1435c0f10_82 *v110;
    struct s_1435c0f10_83 *v111;
    struct s_1435c0f10_85 *v113;
    struct s_1435c0f10_86 *v114;
    struct s_1435c0f10_88 *v116;
    struct s_1435c0f10_89 *v117;
    struct s_1435c0f10_91 *v119;
    struct s_1435c0f10_92 *v121;
    struct s_1435c0f10_94 *v123;
    struct s_1435c0f10_95 *v125;
    struct s_1435c0f10_97 *v127;
    struct s_1435c0f10_98 *v129;
    struct s_14248ca90_1 *v145;
    struct s_1435c0f10_102 *v147;
    struct s_1435c0f10_103 *v148;
    struct s_1435c0f10_105 *v150;
    struct s_1435c0f10_106 *v151;
    struct s_1435c0f10_108 *v153;
    struct s_1435c0f10_109 *v154;
    struct s_1435c0f10_111 *v156;
    struct s_1435c0f10_112 *v157;
    struct s_1435c0f10_113 *v159;
    struct s_14248ca90_1 *v175;
    struct s_1435c0f10_117 *v177;
    struct s_1435c0f10_118 *v179;
    struct s_1435c0f10_121 *v185;
    struct s_1435c0f10_122 *v187;
    struct s_1435c0f10_124 *v189;
    struct s_1435c0f10_125 *v191;
    struct s_1435c0f10_127 *v193;
    struct s_1435c0f10_128 *v195;
    struct s_1435c0f10_130 *v197;
    struct s_1435c0f10_131 *v199;
    struct s_1435c0f10_137 *v219;
    struct s_1435c0f10_141 *v237;
    uint8_t local_c8[14];
    uint8_t local_b8[48];
    uint8_t local_88[48];

    if (*(uint8_t *)&g_146b4e14d == 255) {
        return;
    }
    if (*(uint64_u *)&g_1487a0160 == 0) {
        return;
    }
    v1 = *(uint16_u *)(a3->f0x8_64 + 56);
    v2 = a3->f0x12_8 >> 1;
    *(v256_u *)&local_88[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    v3 = v1 >> (v2 & 0xf);
    v4 = v3 + (v3 == 0);
    v5 = (float)(int32_t)v4;
    v6 = 1.0f / v5;
    *(float_u *)local_88 = v6;
    *(float_u *)&local_88[12] = v6 * 64.0f;
    *(uint32_u *)&local_88[16] = a4;
    *(uint32_u *)&local_88[40] = v4 >> 9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_1487a016e;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v7 != 0) {
        v9 = *(ptr_u *)v8;
        sub_144da8e20(v9, v7, sub_144e3d460(v9, v7, local_88, 48));
        *(uint16_u *)((void *)v9 + ((uint64_t)((uint32_t)v7 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (struct s_1435c0f10_38 *)a2->f0x8_64;
    if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v11 = *(ptr_u *)v8;
        *(uint16_u *)&local_b8[4] = a2->f0x1c_16;
        *(uint32_u *)local_b8 = a2->f0x18_32;
        v11->f0x121a4_8 = 1;
        sub_144dbce00(v11, 0, v10, local_b8, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)&g_149588db8;
    v13 = *(ptr_u *)v8;
    v14 = (struct s_1435c0f10_41 *)v12->f0x8_64;
    *(uint16_u *)&local_c8[4] = v12->f0x16_16;
    *(uint32_u *)local_c8 = v12->f0x12_32;
    if (v14 != NULL && (uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v13->f0x121a4_8 = 1;
        v15 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v15;
        sub_144dbce00(v13, 1, v14, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)&g_149588dc0;
    v17 = *(ptr_u *)v8;
    v18 = (struct s_1435c0f10_44 *)v16->f0x8_64;
    *(uint16_u *)&local_c8[4] = v16->f0x16_16;
    *(uint32_u *)local_c8 = v16->f0x12_32;
    if (v18 != NULL && (uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v17->f0x121a4_8 = 1;
        v19 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v19;
        sub_144dbce00(v17, 1, v18, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)&g_149588dc8;
    v21 = *(ptr_u *)v8;
    v22 = (struct s_1435c0f10_47 *)v20->f0x8_64;
    *(uint16_u *)&local_c8[4] = v20->f0x16_16;
    *(uint32_u *)local_c8 = v20->f0x12_32;
    if (v22 != NULL && (uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v21->f0x121a4_8 = 1;
        v23 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v23;
        sub_144dbce00(v21, 1, v22, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)&g_149588dd0;
    v25 = *(ptr_u *)v8;
    v26 = (struct s_1435c0f10_50 *)v24->f0x8_64;
    *(uint16_u *)&local_c8[4] = v24->f0x16_16;
    *(uint32_u *)local_c8 = v24->f0x12_32;
    if (v26 != NULL && (uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v25->f0x121a4_8 = 1;
        v27 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v27;
        sub_144dbce00(v25, 1, v26, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = (struct s_1435c0f10_38 *)a2->f0x8_64;
    v29 = *(uint16_u *)&g_1487a0168;
    if (v28 == NULL) {
        v30 = 0;
    } else {
        v30 = v28->f0x28_64;
    }
    if (v29 != 0) {
        v31 = *(ptr_u *)v8;
        v32 = (uint32_t)v29 >> 2;
        v33 = (uint64_t)v31 + (v32 << 3) + 64;
        if (*(uint64_u *)v33 != v30) {
            *(uint64_u *)v33 = v30;
            v31->f0x20_64 = v31->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
            sub_144d9dcb0(v31, v29, 0);
            *(uint16_u *)((void *)v31 + (v32 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(uint16_u *)&g_1487a0174;
    v35 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
    if (v35 == NULL) {
        v36 = 0;
    } else {
        v36 = v35->f0x28_64;
    }
    if (v34 != 0) {
        v37 = *(ptr_u *)v8;
        v38 = (uint32_t)v34 >> 2;
        v39 = (uint64_t)v37 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != v36) {
            *(uint64_u *)v39 = v36;
            v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
            sub_144d9dcb0(v37, v34, 0);
            *(uint16_u *)((void *)v37 + (v38 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = *(uint16_u *)&g_1487a017e;
    if (v40 != 0) {
        v41 = *(ptr_u *)v8;
        v42 = *(uint64_u *)&g_149588db8;
        v43 = (uint64_t)v41 + ((uint64_t)((uint32_t)v40 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v43 != v42) {
            *(uint64_u *)v43 = v42;
            v41->f0x20_64 = v41->f0x20_64 | ((uint64_t)16 << ((uint8_t)v40 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(uint16_u *)&g_1487a0180;
    if (v44 != 0) {
        v45 = *(ptr_u *)v8;
        v46 = *(uint64_u *)&g_149588dc0;
        v47 = (uint64_t)v45 + ((uint64_t)((uint32_t)v44 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != v46) {
            *(uint64_u *)v47 = v46;
            v45->f0x20_64 = v45->f0x20_64 | ((uint64_t)16 << ((uint8_t)v44 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = *(uint16_u *)&g_1487a0182;
    if (v48 != 0) {
        v49 = *(ptr_u *)v8;
        v50 = *(uint64_u *)&g_149588dc8;
        v51 = (uint64_t)v49 + ((uint64_t)((uint32_t)v48 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v51 != v50) {
            *(uint64_u *)v51 = v50;
            v49->f0x20_64 = v49->f0x20_64 | ((uint64_t)16 << ((uint8_t)v48 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v52 = *(uint16_u *)&g_1487a0184;
    if (v52 != 0) {
        v53 = *(ptr_u *)v8;
        v54 = *(uint64_u *)&g_149588dd0;
        v55 = (uint64_t)v53 + ((uint64_t)((uint32_t)v52 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v55 != v54) {
            *(uint64_u *)v55 = v54;
            v53->f0x20_64 = v53->f0x20_64 | ((uint64_t)16 << ((uint8_t)v52 & 3));
        }
    }
    v56 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v57 = *(ptr_u *)&g_149588f50;
    v58 = *(ptr_u *)v8;
    *(uint16_u *)&local_c8[4] = v57->f0x16_16;
    *(uint32_u *)local_c8 = v57->f0x12_32;
    v59 = (struct s_1435c0f10_61 *)v57->f0x8_64;
    if (v59 != NULL && (uint16_t)(v59->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v58->f0x121a4_8 = 1;
        v60 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v60;
        sub_144dbce00(v58, 1, v59, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v61 = *(ptr_u *)&g_149588f58;
    v62 = *(ptr_u *)v8;
    *(uint16_u *)&local_c8[4] = v61->f0x16_16;
    *(uint32_u *)local_c8 = v61->f0x12_32;
    v63 = (struct s_1435c0f10_64 *)v61->f0x8_64;
    if (v63 != NULL && (uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v62->f0x121a4_8 = 1;
        v64 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v64;
        sub_144dbce00(v62, 1, v63, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = *(ptr_u *)&g_149588f60;
    v66 = *(ptr_u *)v8;
    *(uint16_u *)&local_c8[4] = v65->f0x16_16;
    *(uint32_u *)local_c8 = v65->f0x12_32;
    v67 = (struct s_1435c0f10_67 *)v65->f0x8_64;
    if (v67 != NULL && (uint16_t)(v67->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v66->f0x121a4_8 = 1;
        v68 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v68;
        sub_144dbce00(v66, 1, v67, local_b8, 261);
    }
    v69 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v70 = *(ptr_u *)v8;
    v71 = v56 << 2;
    v72 = v69->f0xc70_64 + (uint64_t)((*(uint32_u *)(v69->f0xc68_64 + v71) >> 15) & 0x1ff) * 24;
    v70->f0x12298_64 = v72 + 144;
    v73 = *(ptr_u *)(v69->f0xc60_64 + ((uint64_t)*(uint8_t *)(v72 + 149) << 3));
    v74 = (struct s_1435c0f10_70 *)v70->f0x10_64;
    if (v74 != v73) {
        if (v73 == NULL || v74 == NULL) {
            v75 = 0x700002f0ff;
        } else {
            v76 = (void *)v74->f0xe8_64;
            if (v76 == NULL) {
                v77 = 4113;
            } else {
                v78 = (void *)v73->f0xe8_64;
                if (v78 == NULL) {
                    v77 = 4113;
                } else if (*(uint64_u *)v76 != *(uint64_u *)v78) {
                    v77 = 4113;
                } else if (v73->f0x108_8 != v74->f0x108_8) {
                    v77 = 4113;
                } else {
                    v77 = 0;
                }
            }
            v79 = (void *)v74->f0xf0_64;
            if (v79 == NULL) {
                v77 = v77 | 0x2022;
            } else {
                v80 = (void *)v73->f0xf0_64;
                if (v80 == NULL) {
                    v77 = v77 | 0x2022;
                } else if (*(uint64_u *)v79 != *(uint64_u *)v80) {
                    v77 = v77 | 0x2022;
                } else if (v73->f0x109_8 != v74->f0x109_8) {
                    v77 = v77 | 0x2022;
                }
            }
            v81 = (void *)v74->f0xf8_64;
            if (v81 == NULL) {
                v77 = v77 | 0x4044;
            } else {
                v82 = (void *)v73->f0xf8_64;
                if (v82 == NULL) {
                    v77 = v77 | 0x4044;
                } else if (*(uint64_u *)v81 != *(uint64_u *)v82) {
                    v77 = v77 | 0x4044;
                } else if (v73->f0x10a_8 != v74->f0x10a_8) {
                    v77 = v77 | 0x4044;
                }
            }
            v83 = (void *)v74->f0x100_64;
            if (v83 == NULL) {
                v84 = v77 | 0x8088;
                v75 = v84 | 0x20000;
            } else {
                v85 = (void *)v73->f0x100_64;
                if (v85 == NULL) {
                    v77 = v77 | 0x8088;
                } else if (*(uint64_u *)v83 != *(uint64_u *)v85) {
                    v77 = v77 | 0x8088;
                } else if (v73->f0x10b_8 != v74->f0x10b_8) {
                    v77 = v77 | 0x8088;
                }
                v75 = v77 | 0x20000;
            }
        }
        v70->f0x10_64 = (uint64_t)v73;
        v70->f0x20_64 = v70->f0x20_64 | v75;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v70 = *(ptr_u *)v8;
    }
    v70->f0x121a4_8 = 1;
    sub_140056a20(v70, 1, 1, 1);
    if ((*(uint32_u *)v70->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v70) != 0) {
            v86 = (void *)v70->f0x12198_64;
            while ((*(uint32_u *)v86 & 0xe000000) != 0x2000000) {
                sub_140037a50(v86, 0, 1);
            }
            sub_140056cb0(v70, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = *(ptr_u *)&g_149588f50;
    if (v87 != NULL) {
        v88 = (struct s_1435c0f10_74 *)v87->f0x8_64;
        if ((uint16_t)(v88->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v89 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v87->f0x16_16;
            *(uint32_u *)local_b8 = v87->f0x12_32;
            v89->f0x121a4_8 = 1;
            sub_144dbce00(v89, 1, v88, local_b8, 261);
        }
    }
    v90 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v91 = *(ptr_u *)v8;
    v92 = v90->f0xc70_64 + (uint64_t)((*(uint32_u *)(v90->f0xc68_64 + v71) >> 15) & 0x1ff) * 24;
    v91->f0x12298_64 = v92 + 216;
    v93 = *(ptr_u *)(v90->f0xc60_64 + ((uint64_t)*(uint8_t *)(v92 + 221) << 3));
    v94 = (struct s_1435c0f10_70 *)v91->f0x10_64;
    if (v94 != v93) {
        if (v93 == NULL || v94 == NULL) {
            v95 = 0x700002f0ff;
        } else {
            v96 = (void *)v94->f0xe8_64;
            if (v96 == NULL) {
                v97 = 4113;
            } else {
                v98 = (void *)v93->f0xe8_64;
                if (v98 == NULL) {
                    v97 = 4113;
                } else if (*(uint64_u *)v96 != *(uint64_u *)v98) {
                    v97 = 4113;
                } else if (v93->f0x108_8 != v94->f0x108_8) {
                    v97 = 4113;
                } else {
                    v97 = 0;
                }
            }
            v99 = (void *)v94->f0xf0_64;
            if (v99 == NULL) {
                v97 = v97 | 0x2022;
            } else {
                v100 = (void *)v93->f0xf0_64;
                if (v100 == NULL) {
                    v97 = v97 | 0x2022;
                } else if (*(uint64_u *)v99 != *(uint64_u *)v100) {
                    v97 = v97 | 0x2022;
                } else if (v93->f0x109_8 != v94->f0x109_8) {
                    v97 = v97 | 0x2022;
                }
            }
            v101 = (void *)v94->f0xf8_64;
            if (v101 == NULL) {
                v97 = v97 | 0x4044;
            } else {
                v102 = (void *)v93->f0xf8_64;
                if (v102 == NULL) {
                    v97 = v97 | 0x4044;
                } else if (*(uint64_u *)v101 != *(uint64_u *)v102) {
                    v97 = v97 | 0x4044;
                } else if (v93->f0x10a_8 != v94->f0x10a_8) {
                    v97 = v97 | 0x4044;
                }
            }
            v103 = (void *)v94->f0x100_64;
            if (v103 == NULL) {
                v104 = v97 | 0x8088;
                v95 = v104 | 0x20000;
            } else {
                v105 = (void *)v93->f0x100_64;
                if (v105 == NULL) {
                    v97 = v97 | 0x8088;
                } else if (*(uint64_u *)v103 != *(uint64_u *)v105) {
                    v97 = v97 | 0x8088;
                } else if (v93->f0x10b_8 != v94->f0x10b_8) {
                    v97 = v97 | 0x8088;
                }
                v95 = v97 | 0x20000;
            }
        }
        v91->f0x10_64 = (uint64_t)v93;
        v91->f0x20_64 = v91->f0x20_64 | v95;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v91 = *(ptr_u *)v8;
    }
    v91->f0x121a4_8 = 1;
    sub_140056a20(v91, 8, 8, 1);
    if ((*(uint32_u *)v91->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v91) != 0) {
            v106 = (void *)v91->f0x12198_64;
            while ((*(uint32_u *)v106 & 0xe000000) != 0x2000000) {
                sub_140037a50(v106, 0, 1);
            }
            sub_140056cb0(v91, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v107 = *(ptr_u *)&g_149588db8;
    if (v107 != NULL) {
        v108 = (struct s_1435c0f10_80 *)v107->f0x8_64;
        if ((uint16_t)(v108->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v109 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v107->f0x16_16;
            *(uint32_u *)local_b8 = v107->f0x12_32;
            v109->f0x121a4_8 = 1;
            sub_144dbce00(v109, 1, v108, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v110 = *(ptr_u *)&g_149588dc0;
    if (v110 != NULL) {
        v111 = (struct s_1435c0f10_83 *)v110->f0x8_64;
        if ((uint16_t)(v111->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v112 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v110->f0x16_16;
            *(uint32_u *)local_b8 = v110->f0x12_32;
            v112->f0x121a4_8 = 1;
            sub_144dbce00(v112, 1, v111, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v113 = *(ptr_u *)&g_149588dc8;
    if (v113 != NULL) {
        v114 = (struct s_1435c0f10_86 *)v113->f0x8_64;
        if ((uint16_t)(v114->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v115 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v113->f0x16_16;
            *(uint32_u *)local_b8 = v113->f0x12_32;
            v115->f0x121a4_8 = 1;
            sub_144dbce00(v115, 1, v114, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v116 = *(ptr_u *)&g_149588dd0;
    if (v116 != NULL) {
        v117 = (struct s_1435c0f10_89 *)v116->f0x8_64;
        if ((uint16_t)(v117->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v118 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v116->f0x16_16;
            *(uint32_u *)local_b8 = v116->f0x12_32;
            v118->f0x121a4_8 = 1;
            sub_144dbce00(v118, 1, v117, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v119 = *(ptr_u *)&g_149588f68;
    v120 = *(ptr_u *)v8;
    v121 = (struct s_1435c0f10_92 *)v119->f0x8_64;
    if ((v121->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v121->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b178;
        v120->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        v122 = (uint64_t)local_b8;
    } else {
        if ((uint16_t)(v121->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b178;
        *(uint16_u *)&local_b8[4] = v119->f0x16_16;
        *(uint32_u *)local_b8 = v119->f0x12_32;
        v120->f0x121a4_8 = 1;
        v122 = (uint64_t)local_b8;
    }
    sub_144dbce00(v120, 0, v121, v122, 259);
L_b178:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v123 = *(ptr_u *)&g_149588f70;
    v124 = *(ptr_u *)v8;
    v125 = (struct s_1435c0f10_95 *)v123->f0x8_64;
    if ((v125->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v125->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b186;
        v124->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        v126 = (uint64_t)local_b8;
    } else {
        if ((uint16_t)(v125->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b186;
        *(uint16_u *)&local_b8[4] = v123->f0x16_16;
        *(uint32_u *)local_b8 = v123->f0x12_32;
        v124->f0x121a4_8 = 1;
        v126 = (uint64_t)local_b8;
    }
    sub_144dbce00(v124, 0, v125, v126, 259);
L_b186:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v127 = *(ptr_u *)&g_149588f38;
    if (v127 != NULL && (uint16_t)(v127->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v128 = *(ptr_u *)v8;
        v128->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        sub_144dbce00(v128, 0, v127, local_b8, 262);
    }
    v129 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v130 = *(ptr_u *)v8;
    v131 = v129->f0xc70_64 + (uint64_t)((*(uint32_u *)(v129->f0xc68_64 + v71) >> 15) & 0x1ff) * 24;
    v130->f0x12298_64 = v131 + 336;
    v132 = *(ptr_u *)(v129->f0xc60_64 + ((uint64_t)*(uint8_t *)(v131 + 341) << 3));
    v133 = (struct s_1435c0f10_70 *)v130->f0x10_64;
    if (v133 != v132) {
        if (v132 == NULL || v133 == NULL) {
            v134 = 0x700002f0ff;
        } else {
            v135 = (void *)v133->f0xe8_64;
            if (v135 == NULL) {
                v136 = 4113;
            } else {
                v137 = (void *)v132->f0xe8_64;
                if (v137 == NULL) {
                    v136 = 4113;
                } else if (*(uint64_u *)v135 != *(uint64_u *)v137) {
                    v136 = 4113;
                } else if (v132->f0x108_8 != v133->f0x108_8) {
                    v136 = 4113;
                } else {
                    v136 = 0;
                }
            }
            v138 = (void *)v133->f0xf0_64;
            if (v138 == NULL) {
                v136 = v136 | 0x2022;
            } else {
                v139 = (void *)v132->f0xf0_64;
                if (v139 == NULL) {
                    v136 = v136 | 0x2022;
                } else if (*(uint64_u *)v138 != *(uint64_u *)v139) {
                    v136 = v136 | 0x2022;
                } else if (v132->f0x109_8 != v133->f0x109_8) {
                    v136 = v136 | 0x2022;
                }
            }
            v140 = (void *)v133->f0xf8_64;
            if (v140 == NULL) {
                v136 = v136 | 0x4044;
            } else {
                v141 = (void *)v132->f0xf8_64;
                if (v141 == NULL) {
                    v136 = v136 | 0x4044;
                } else if (*(uint64_u *)v140 != *(uint64_u *)v141) {
                    v136 = v136 | 0x4044;
                } else if (v132->f0x10a_8 != v133->f0x10a_8) {
                    v136 = v136 | 0x4044;
                }
            }
            v142 = (void *)v133->f0x100_64;
            if (v142 == NULL) {
                v143 = v136 | 0x8088;
                v134 = v143 | 0x20000;
            } else {
                v144 = (void *)v132->f0x100_64;
                if (v144 == NULL) {
                    v136 = v136 | 0x8088;
                } else if (*(uint64_u *)v142 != *(uint64_u *)v144) {
                    v136 = v136 | 0x8088;
                } else if (v132->f0x10b_8 != v133->f0x10b_8) {
                    v136 = v136 | 0x8088;
                }
                v134 = v136 | 0x20000;
            }
        }
        v130->f0x10_64 = (uint64_t)v132;
        v130->f0x20_64 = v130->f0x20_64 | v134;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v130 = *(ptr_u *)v8;
    }
    v145 = *(ptr_u *)&g_149588f38;
    v130->f0x121a4_8 = 1;
    sub_14248ca90(v130, v145, 32);
    if ((*(uint32_u *)v130->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v130) != 0) {
            v146 = (void *)v130->f0x12198_64;
            while ((*(uint32_u *)v146 & 0xe000000) != 0x2000000) {
                sub_140037a50(v146, 0, 1);
            }
            sub_140056cb0(v130, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v147 = *(ptr_u *)&g_149588db8;
    if (v147 != NULL) {
        v148 = (struct s_1435c0f10_103 *)v147->f0x8_64;
        if ((uint16_t)(v148->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v149 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v147->f0x16_16;
            *(uint32_u *)local_b8 = v147->f0x12_32;
            v149->f0x121a4_8 = 1;
            sub_144dbce00(v149, 1, v148, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v150 = *(ptr_u *)&g_149588dc0;
    if (v150 != NULL) {
        v151 = (struct s_1435c0f10_106 *)v150->f0x8_64;
        if ((uint16_t)(v151->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v152 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v150->f0x16_16;
            *(uint32_u *)local_b8 = v150->f0x12_32;
            v152->f0x121a4_8 = 1;
            sub_144dbce00(v152, 1, v151, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v153 = *(ptr_u *)&g_149588dc8;
    if (v153 != NULL) {
        v154 = (struct s_1435c0f10_109 *)v153->f0x8_64;
        if ((uint16_t)(v154->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v155 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v153->f0x16_16;
            *(uint32_u *)local_b8 = v153->f0x12_32;
            v155->f0x121a4_8 = 1;
            sub_144dbce00(v155, 1, v154, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v156 = *(ptr_u *)&g_149588dd0;
    if (v156 != NULL) {
        v157 = (struct s_1435c0f10_112 *)v156->f0x8_64;
        if ((uint16_t)(v157->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v158 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v156->f0x16_16;
            *(uint32_u *)local_b8 = v156->f0x12_32;
            v158->f0x121a4_8 = 1;
            sub_144dbce00(v158, 1, v157, local_b8, 261);
        }
    }
    v159 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v160 = *(ptr_u *)v8;
    v161 = v159->f0xc70_64 + (uint64_t)((*(uint32_u *)(v159->f0xc68_64 + v71) >> 15) & 0x1ff) * 24;
    v160->f0x12298_64 = v161;
    v162 = *(ptr_u *)(v159->f0xc60_64 + ((uint64_t)*(uint8_t *)(v161 + 5) << 3));
    v163 = (struct s_1435c0f10_70 *)v160->f0x10_64;
    if (v163 != v162) {
        if (v162 == NULL || v163 == NULL) {
            v164 = 0x700002f0ff;
        } else {
            v165 = (void *)v163->f0xe8_64;
            if (v165 == NULL) {
                v166 = 4113;
            } else {
                v167 = (void *)v162->f0xe8_64;
                if (v167 == NULL) {
                    v166 = 4113;
                } else if (*(uint64_u *)v165 != *(uint64_u *)v167) {
                    v166 = 4113;
                } else if (v162->f0x108_8 != v163->f0x108_8) {
                    v166 = 4113;
                } else {
                    v166 = 0;
                }
            }
            v168 = (void *)v163->f0xf0_64;
            if (v168 == NULL) {
                v166 = v166 | 0x2022;
            } else {
                v169 = (void *)v162->f0xf0_64;
                if (v169 == NULL) {
                    v166 = v166 | 0x2022;
                } else if (*(uint64_u *)v168 != *(uint64_u *)v169) {
                    v166 = v166 | 0x2022;
                } else if (v162->f0x109_8 != v163->f0x109_8) {
                    v166 = v166 | 0x2022;
                }
            }
            v170 = (void *)v163->f0xf8_64;
            if (v170 == NULL) {
                v166 = v166 | 0x4044;
            } else {
                v171 = (void *)v162->f0xf8_64;
                if (v171 == NULL) {
                    v166 = v166 | 0x4044;
                } else if (*(uint64_u *)v170 != *(uint64_u *)v171) {
                    v166 = v166 | 0x4044;
                } else if (v162->f0x10a_8 != v163->f0x10a_8) {
                    v166 = v166 | 0x4044;
                }
            }
            v172 = (void *)v163->f0x100_64;
            if (v172 == NULL) {
                v173 = v166 | 0x8088;
                v164 = v173 | 0x20000;
            } else {
                v174 = (void *)v162->f0x100_64;
                if (v174 == NULL) {
                    v166 = v166 | 0x8088;
                } else if (*(uint64_u *)v172 != *(uint64_u *)v174) {
                    v166 = v166 | 0x8088;
                } else if (v162->f0x10b_8 != v163->f0x10b_8) {
                    v166 = v166 | 0x8088;
                }
                v164 = v166 | 0x20000;
            }
        }
        v160->f0x10_64 = (uint64_t)v162;
        v160->f0x20_64 = v160->f0x20_64 | v164;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v160 = *(ptr_u *)v8;
    }
    v175 = *(ptr_u *)&g_149588f38;
    v160->f0x121a4_8 = 1;
    sub_14248ca90(v160, v175, 0);
    if ((*(uint32_u *)v160->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v160) != 0) {
            v176 = (void *)v160->f0x12198_64;
            while ((*(uint32_u *)v176 & 0xe000000) != 0x2000000) {
                sub_140037a50(v176, 0, 1);
            }
            sub_140056cb0(v160, __noarg, __noarg);
        }
    }
    if (*(uint64_u *)&g_149588dd8 != 0) {
        *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[4] = v256(0, 0, 0, 0);
        *(float_u *)local_b8 = 16.0f / v5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v177 = *(ptr_u *)&g_149588c50;
        v178 = *(ptr_u *)v8;
        v179 = (struct s_1435c0f10_118 *)v177->f0x8_64;
        if ((v179->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v179->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b284;
            v178->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
        } else {
            if ((uint16_t)(v179->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b284;
            *(uint16_u *)&local_c8[4] = v177->f0x16_16;
            *(uint32_u *)local_c8 = v177->f0x12_32;
            v178->f0x121a4_8 = 1;
        }
        sub_144dbce00(v178, 0, v179, local_c8, 259);
    L_b284:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v180 = *(uint16_u *)&g_1487a0168;
        if (v180 != 0) {
            v181 = *(ptr_u *)v8;
            v182 = *(uint64_u *)&g_149588c50;
            v183 = (uint32_t)v180 >> 2;
            v184 = (uint64_t)v181 + (v183 << 3) + 64;
            if (*(uint64_u *)v184 != v182) {
                *(uint64_u *)v184 = v182;
                v181->f0x20_64 = v181->f0x20_64 | ((uint64_t)1 << ((uint8_t)v180 & 3));
                sub_144d9dcb0(v181, v180, 0);
                *(uint16_u *)((void *)v181 + (v183 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v185 = *(ptr_u *)&g_149588dd8;
        v186 = *(ptr_u *)v8;
        v187 = (struct s_1435c0f10_122 *)v185->f0x8_64;
        *(uint16_u *)&local_c8[12] = v185->f0x16_16;
        *(uint32_u *)&local_c8[8] = v185->f0x12_32;
        if (v187 != NULL && (uint16_t)(v187->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v186->f0x121a4_8 = 1;
            v188 = *(uint16_u *)&local_c8[12];
            *(uint32_u *)local_c8 = *(uint32_u *)&local_c8[8];
            *(uint16_u *)&local_c8[4] = v188;
            sub_144dbce00(v186, 1, v187, local_c8, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v189 = *(ptr_u *)&g_149588de0;
        v190 = *(ptr_u *)v8;
        v191 = (struct s_1435c0f10_125 *)v189->f0x8_64;
        *(uint16_u *)&local_c8[12] = v189->f0x16_16;
        *(uint32_u *)&local_c8[8] = v189->f0x12_32;
        if (v191 != NULL && (uint16_t)(v191->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v190->f0x121a4_8 = 1;
            v192 = *(uint16_u *)&local_c8[12];
            *(uint32_u *)local_c8 = *(uint32_u *)&local_c8[8];
            *(uint16_u *)&local_c8[4] = v192;
            sub_144dbce00(v190, 1, v191, local_c8, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v193 = *(ptr_u *)&g_149588de8;
        v194 = *(ptr_u *)v8;
        v195 = (struct s_1435c0f10_128 *)v193->f0x8_64;
        *(uint16_u *)&local_c8[12] = v193->f0x16_16;
        *(uint32_u *)&local_c8[8] = v193->f0x12_32;
        if (v195 != NULL && (uint16_t)(v195->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v194->f0x121a4_8 = 1;
            v196 = *(uint16_u *)&local_c8[12];
            *(uint32_u *)local_c8 = *(uint32_u *)&local_c8[8];
            *(uint16_u *)&local_c8[4] = v196;
            sub_144dbce00(v194, 1, v195, local_c8, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v197 = *(ptr_u *)&g_149588df0;
        v198 = *(ptr_u *)v8;
        v199 = (struct s_1435c0f10_131 *)v197->f0x8_64;
        *(uint16_u *)&local_c8[12] = v197->f0x16_16;
        *(uint32_u *)&local_c8[8] = v197->f0x12_32;
        if (v199 != NULL && (uint16_t)(v199->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v198->f0x121a4_8 = 1;
            v200 = *(uint16_u *)&local_c8[12];
            *(uint32_u *)local_c8 = *(uint32_u *)&local_c8[8];
            *(uint16_u *)&local_c8[4] = v200;
            sub_144dbce00(v198, 1, v199, local_c8, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v201 = *(uint16_u *)&g_1487a016e;
        if (v201 != 0) {
            v202 = *(ptr_u *)v8;
            sub_144da8e20(v202, v201, sub_144e3d460(v202, v201, local_b8, 48));
            *(uint16_u *)((void *)v202 + ((uint64_t)((uint32_t)v201 >> 2) << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v203 = *(uint16_u *)&g_1487a017e;
        if (v203 != 0) {
            v204 = *(ptr_u *)v8;
            v205 = *(uint64_u *)&g_149588dd8;
            v206 = (uint64_t)v204 + ((uint64_t)((uint32_t)v203 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v206 != v205) {
                *(uint64_u *)v206 = v205;
                v204->f0x20_64 = v204->f0x20_64 | ((uint64_t)16 << ((uint8_t)v203 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v207 = *(uint16_u *)&g_1487a0180;
        if (v207 != 0) {
            v208 = *(ptr_u *)v8;
            v209 = *(uint64_u *)&g_149588de0;
            v210 = (uint64_t)v208 + ((uint64_t)((uint32_t)v207 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v210 != v209) {
                *(uint64_u *)v210 = v209;
                v208->f0x20_64 = v208->f0x20_64 | ((uint64_t)16 << ((uint8_t)v207 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v211 = *(uint16_u *)&g_1487a0182;
        if (v211 != 0) {
            v212 = *(ptr_u *)v8;
            v213 = *(uint64_u *)&g_149588de8;
            v214 = (uint64_t)v212 + ((uint64_t)((uint32_t)v211 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v214 != v213) {
                *(uint64_u *)v214 = v213;
                v212->f0x20_64 = v212->f0x20_64 | ((uint64_t)16 << ((uint8_t)v211 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v215 = *(uint16_u *)&g_1487a0184;
        if (v215 != 0) {
            v216 = *(ptr_u *)v8;
            v217 = *(uint64_u *)&g_149588df0;
            v218 = (uint64_t)v216 + ((uint64_t)((uint32_t)v215 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v218 != v217) {
                *(uint64_u *)v218 = v217;
                v216->f0x20_64 = v216->f0x20_64 | ((uint64_t)16 << ((uint8_t)v215 & 3));
            }
        }
        v219 = *(ptr_u *)&g_1487a0160;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v220 = *(ptr_u *)v8;
        v221 = v219->f0xc70_64 + (uint64_t)((*(uint32_u *)(v219->f0xc68_64 + v71) >> 15) & 0x1ff) * 24;
        v220->f0x12298_64 = v221 + 48;
        v222 = *(ptr_u *)(v219->f0xc60_64 + ((uint64_t)*(uint8_t *)(v221 + 53) << 3));
        v223 = (struct s_1435c0f10_70 *)v220->f0x10_64;
        if (v223 != v222) {
            if (v222 == NULL || v223 == NULL) {
                v224 = 0x700002f0ff;
            } else {
                v225 = (void *)v223->f0xe8_64;
                if (v225 == NULL) {
                    v226 = 4113;
                } else {
                    v227 = (void *)v222->f0xe8_64;
                    if (v227 == NULL) {
                        v226 = 4113;
                    } else if (*(uint64_u *)v225 != *(uint64_u *)v227) {
                        v226 = 4113;
                    } else if (v222->f0x108_8 != v223->f0x108_8) {
                        v226 = 4113;
                    } else {
                        v226 = 0;
                    }
                }
                v228 = (void *)v223->f0xf0_64;
                if (v228 == NULL) {
                    v226 = v226 | 0x2022;
                } else {
                    v229 = (void *)v222->f0xf0_64;
                    if (v229 == NULL) {
                        v226 = v226 | 0x2022;
                    } else if (*(uint64_u *)v228 != *(uint64_u *)v229) {
                        v226 = v226 | 0x2022;
                    } else if (v222->f0x109_8 != v223->f0x109_8) {
                        v226 = v226 | 0x2022;
                    }
                }
                v230 = (void *)v223->f0xf8_64;
                if (v230 == NULL) {
                    v226 = v226 | 0x4044;
                } else {
                    v231 = (void *)v222->f0xf8_64;
                    if (v231 == NULL) {
                        v226 = v226 | 0x4044;
                    } else if (*(uint64_u *)v230 != *(uint64_u *)v231) {
                        v226 = v226 | 0x4044;
                    } else if (v222->f0x10a_8 != v223->f0x10a_8) {
                        v226 = v226 | 0x4044;
                    }
                }
                v232 = (void *)v223->f0x100_64;
                if (v232 == NULL) {
                    v233 = v226 | 0x8088;
                    v224 = v233 | 0x20000;
                } else {
                    v234 = (void *)v222->f0x100_64;
                    if (v234 == NULL) {
                        v226 = v226 | 0x8088;
                    } else if (*(uint64_u *)v232 != *(uint64_u *)v234) {
                        v226 = v226 | 0x8088;
                    } else if (v222->f0x10b_8 != v223->f0x10b_8) {
                        v226 = v226 | 0x8088;
                    }
                    v224 = v226 | 0x20000;
                }
            }
            v220->f0x10_64 = (uint64_t)v222;
            v220->f0x20_64 = v220->f0x20_64 | v224;
        }
        v235 = v4 >> 7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v220 = *(ptr_u *)v8;
        }
        v220->f0x121a4_8 = 1;
        sub_140056a20(v220, v235, v235, 1);
        if ((*(uint32_u *)v220->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v220) != 0) {
                v236 = (void *)v220->f0x12198_64;
                while ((*(uint32_u *)v236 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v236, 0, 1);
                }
                sub_140056cb0(v220, __noarg, __noarg);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v237 = (struct s_1435c0f10_141 *)a1->f0x8_64;
    if ((uint16_t)((uint32_t)v237->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v238 = *(ptr_u *)v8;
        *(uint16_u *)&local_b8[4] = a1->f0x1c_16;
        *(uint32_u *)local_b8 = a1->f0x18_32;
        v238->f0x121a4_8 = 1;
        sub_144dbce00(v238, 0, v237, local_b8, 259);
    }
    return;
}

void sub_1435c2cc0(void *a1, int32_t a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_28;

    sub_1452d3bc0(&local_28, (uint32_t)a2);
    v1 = local_28;
    v2 = rcpps(v1);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), *(uint128_u *)a3);
    return;
}

float sub_1435c2d10(float a1, uint32_t a2)
{
    return f32_fma((float)(int32_t)(a2 + 1), -0.0625f, -f32_round_trunc(a1 * 32.0f));
}

int8_t sub_1435c2d30(float a1)
{
    return a1 == -2000.0f;
}

int8_t sub_1435c2d50(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v2;
    uint8_t v3;
    uint128_t v4, v5, v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a7 != 0) {
        v3 = 0;
    } else if (a3 - a1 > a4) {
        v3 = 1;
    } else {
        v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v1);
        v5 = v_fmul32x4(v4, v4);
        v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v3 = (v_fcmp_uge32x4(*(uint128_t *)v2, v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v3;
}

void sub_1435c2da0(void *a1, void *a2, struct s_1435c2da0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1435c2da0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = (struct s_1435c2da0_32 *)a5;
    v2 = a3->f0x4_32;
    v3 = a3->f0x0_32;
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a4;
    v6 = *(uint128_t *)a6;
    v7 = v1->f0x4_32;
    v8 = v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 4, 1, 5);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v1->f0x0_32;
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_fmul32x4(v8, v6));
    v15 = v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v7, v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0, 4, 1, 5);
    v16 = v_fsub32x4(v4, v14);
    v17 = v_fadd32x4(v14, v4);
    v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmul32x4(v15, v6), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v23 = v_fsub32x4(v5, v22);
    v24 = v_fadd32x4(v22, v5);
    v25 = v_fmul32x4(v6, *(uint128_u *)a3);
    v26 = v_fmul32x4(v6, *(uint128_u *)v1);
    v27 = v_fadd32x4(v25, v4);
    v28 = v_fsub32x4(v4, v25);
    v29 = v_fadd32x4(v26, v5);
    v30 = v_fsub32x4(v5, v26);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v30, v_fmin_x86_32x4(v29, v_fmin_x86_32x4(v28, v_fmin_x86_32x4(v27, v_fmin_x86_32x4(v24, v_fmin_x86_32x4(v23, v_fmin_x86_32x4(v17, v_fmin_x86_32x4(v16, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))))));
    *(uint128_t *)(a1 + 16) = v_fmax_x86_32x4(v30, v_fmax_x86_32x4(v29, v_fmax_x86_32x4(v28, v_fmax_x86_32x4(v27, v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v23, v_fmax_x86_32x4(v17, v_fmax_x86_32x4(v16, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))));
    return;
}

void sub_1435c2f20(void *a1, struct s_1435c2f20_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4;
    struct s_1435c2f20_33 *v3;
    float v5;
    uint128_t v6;

    v1 = a5;
    if (a3 != 15 && v1 == 0) {
        v2 = a3;
        v3 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
        v4 = v3->f0x0_64 + (v3->f0x8_16 > a3 ? (v2 << 4) + (v2 << 7) : 2160);
        v5 = *(float_u *)(v4 + 68);
        if (v5 > 0.0f) {
            if (*(uint8_t *)(v4 + 72) == 1) {
                v6 = a2->f0x4_32;
                *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, (float)(int64_t)(uint64_t)a4 * 0.001f / v5)), 0, 32), *(uint128_u *)a2), (uint128_t)a2->f0x8_32, 0, 4, -1, -1), v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 4, 1, 5);
                return;
            }
        }
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}

uint64_t sub_1435c2fc0(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_uge32x4(*(uint128_t *)a4, v_fsub32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a2)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 1) | ((((uint8_t)v1 & 2) == 0) << 1));
}

void sub_1435c3000(int32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_1435c3000_36 *v3;
    void *v4;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (a1 >= 1) {
        v2 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(ptr_u *)v1;
            sub_14517acc0(v3, a2, v2 * a3 + a4);
            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b8;
            if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b8;
            v4 = (void *)v3->f0x12198_64;
            if ((*(uint32_u *)v4 & 0xe000000) != 0x2000000) {
                local_48 = (uint64_t)v4;
                for (;;) {
                    sub_140037a50(v4, 0, 1);
                    if ((*(uint32_u *)v4 & 0xe000000) == 0x2000000) break;
                }
            }
            sub_140056cb0(v3, __noarg, __noarg);
        continue_b8:
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 != (uint32_t)a1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517a220(*(uint64_u *)v1); return;
}

void sub_1435c3140(struct s_1435c3140_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    if (*(uint8_t *)a2 != 0) {
        return;
    }
    *(uint8_t *)a2 = 1;
    if (*(uint8_t *)a3 == 0) {
        *(uint8_t *)a3 = 1;
        sub_1413a0fd0(a1->f0x4c_8, a1->f0x48_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1 = sub_1435b8e30(a1->f0x50_32);
    sub_142033110((uint32_t)v1, a4); return;
}
