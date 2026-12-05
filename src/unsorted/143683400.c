#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143683400.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/141c8f540.h"
#include "unsorted/144d9a260.h"

void sub_143683400(struct s_143683400_0 *a1, struct s_143683400_1 *a2)
{
    void *v1, *v12, *v19, *v40, *v45, *v47, *v51, *v62, *v67, *v69, *v72, *v79, *v80, *v81, *v82, *v83,
        *v84, *v85, *v86, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v133, *v140, *v150,
        *v156;
    uint16_t v2, v25, v31, v53, v141, v161;
    bool v3, v142;
    struct s_143683400_32 *v4, *v10, *v14, *v17, *v32, *v38, *v43, *v54, *v60, *v65, *v74, *v76, *v134,
        *v136, *v148, *v152, *v154;
    uint32_t v5, v7, v8, v13, v20, v21, v22, v33, v35, v36, v41, v46, v52, v55, v57, v58, v63, v68, v73,
        v77, v137, v143, v145, v146, v151, v157, v158;
    uint64_t v6, v9, v11, v15, v16, v18, v27, v29, v34, v37, v39, v42, v44, v48, v49, v50, v56, v59, v61,
        v64, v66, v70, v71, v75, v78, v89, v91, v99, v100, v116, v118, v126, v127, v135, v138, v139, v144,
        v147, v149, v153, v155, v163, v165;
    int32_t v23, v24, v26, v28, v30, v159, v160, v162, v164, v166;
    uint128_t v87, v88, v90, v92, v94, v98, v102, v105, v114, v115, v117, v119, v121, v125, v129, v132;
    v256_t v93, v95, v96, v97, v101, v103, v104, v120, v122, v123, v124, v128, v130, v131;

    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = a1->f0xa0_16;
        v3 = a1->f0x90_8 == 0;
        if (v3) {
            if (v2 == 0) goto L_1436837bd;
            v4 = (struct s_143683400_32 *)a1->f0x98_64;
            v5 = a2->f0x0_32;
            v6 = 0;
            while (*(uint32_u *)((void *)v4 + v6) != v5) {
                v6 = v6 + 16;
                if ((uint32_t)v2 << 4 == v6) goto L_1436837bd;
            }
            v7 = v5;
        } else {
            if (v2 == 0) goto L_1436837bd;
            v4 = (struct s_143683400_32 *)a1->f0x98_64;
            v8 = a2->f0x0_32;
            v9 = v2;
            v10 = v4;
            do {
                v11 = v9 >> 1;
                v12 = (void *)v10 + (v11 << 4);
                v13 = *(uint32_u *)v12;
                v9 = v13 >= v8 ? v11 : ~v11 + v9;
                v10 = (struct s_143683400_32 *)(v13 < v8 ? (uint64_t)v12 + 16 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 == ((uint32_t)v2 << 4) + (uint64_t)v4 || v10->f0x0_32 != v8) goto L_1436837bd;
            v7 = v8;
        }
        if (v3) {
            if (v2 == 0) {
                return;
            }
            v14 = v4;
            v15 = 0;
            while (v14->f0x0_32 != v7) {
                v15 = v15 + 1;
                if (v2 == v15) {
                    return;
                }
                v14 = (void *)v14 + 16;
            }
        } else {
            if (v2 == 0) {
                return;
            }
            v16 = v2;
            v17 = v4;
            do {
                v18 = v16 >> 1;
                v19 = (void *)v17 + (v18 << 4);
                v20 = *(uint32_u *)v19;
                v16 = v20 >= v7 ? v18 : ~v18 + v16;
                v17 = (struct s_143683400_32 *)(v20 < v7 ? (uint64_t)v19 + 16 : (uint64_t)v17);
            } while ((int64_t)v16 > 0);
            if ((uint64_t)v17 == ((uint32_t)v2 << 4) + (uint64_t)v4 || v17->f0x0_32 != v7) {
                return;
            }
            v15 = ((uint64_t)v17 - (uint64_t)v4) >> 4;
        }
        if ((int32_t)v15 < 0) {
            return;
        }
        if (v3) {
            v21 = (uint32_t)v2 - 1;
            a1->f0xa0_16 = v21;
            v22 = v21;
            *(uint128_u *)((void *)v4 + (((uint32_t)v15 & 0xffff) << 4)) = *(uint128_u *)((void *)v4 + ((v22 & 0xffff) << 4));
            return;
        }
        v23 = (uint16_t)v15;
        v24 = (uint32_t)v2 - 1;
        if (v24 <= v23) {
            v25 = v24;
        } else {
            v26 = (uint16_t)v15;
            v27 = (uint64_t)(uint32_t)(v23 << 4) + 16;
            do {
                v28 = v26 + 1;
                v29 = a1->f0x98_64 + v27;
                *(uint128_u *)(v29 - 16) = *(uint128_u *)v29;
                v30 = (uint32_t)a1->f0xa0_16 - 1;
                v26 = v28;
                v27 = v27 + 16;
            } while (v30 > v26);
            v25 = v30;
        }
        a1->f0xa0_16 = v25;
    } else if ((uint8_t)VCALL(v1, 5)(v1, 0xa865766d)   == 0) {
        v31 = a1->f0xa0_16;
        if (a1->f0x90_8 == 0) {
            if (v31 == 0) goto L_b113;
            v32 = (struct s_143683400_32 *)a1->f0x98_64;
            v33 = a2->f0x0_32;
            v34 = 0;
            while (*(uint32_u *)((void *)v32 + v34) != v33) {
                v34 = v34 + 16;
                if ((uint32_t)v31 << 4 == v34) goto L_b113;
            }
            v35 = v33;
        } else {
            if (v31 == 0) goto L_b113;
            v32 = (struct s_143683400_32 *)a1->f0x98_64;
            v36 = a2->f0x0_32;
            v37 = v31;
            v38 = v32;
            do {
                v39 = v37 >> 1;
                v40 = (void *)v38 + (v39 << 4);
                v41 = *(uint32_u *)v40;
                v37 = v41 >= v36 ? v39 : ~v39 + v37;
                v38 = (struct s_143683400_32 *)(v41 < v36 ? (uint64_t)v40 + 16 : (uint64_t)v38);
            } while ((int64_t)v37 > 0);
            if ((uint64_t)v38 == ((uint32_t)v31 << 4) + (uint64_t)v32 || v38->f0x0_32 != v36) goto L_b113;
            v35 = v36;
        }
        v42 = v31;
        v43 = v32;
        do {
            v44 = v42 >> 1;
            v45 = (void *)v43 + (v44 << 4);
            v46 = *(uint32_u *)v45;
            v42 = v46 >= v35 ? v44 : ~v44 + v42;
            v43 = (struct s_143683400_32 *)(v46 < v35 ? (uint64_t)v45 + 16 : (uint64_t)v43);
        } while ((int64_t)v42 > 0);
        v47 = (void *)v43->f0x8_64;
        if (v47 == NULL) {
            v48 = v31;
        } else {
            VCALL(v47, 0)(v47, 1, v42, v44);
            v48 = a1->f0xa0_16;
            v32 = (struct s_143683400_32 *)a1->f0x98_64;
            v35 = a2->f0x0_32;
        }
        v49 = a2->f0x8_64;
        do {
            v50 = v48 >> 1;
            v51 = (void *)v32 + (v50 << 4);
            v52 = *(uint32_u *)v51;
            v48 = v52 >= v35 ? v50 : ~v50 + v48;
            v32 = (struct s_143683400_32 *)(v52 < v35 ? (uint64_t)v51 + 16 : (uint64_t)v32);
        } while ((int64_t)v48 > 0);
        v32->f0x8_64 = v49;
    } else {
        v53 = a1->f0x88_16;
        if (a1->f0x78_8 == 0) {
            if (v53 == 0) goto L_b73;
            v54 = (struct s_143683400_32 *)a1->f0x80_64;
            v55 = a2->f0x0_32;
            v56 = 0;
            while (*(uint32_u *)((void *)v54 + v56) != v55) {
                v56 = v56 + 16;
                if ((uint32_t)v53 << 4 == v56) goto L_b73;
            }
            v57 = v55;
        } else {
            if (v53 == 0) goto L_b73;
            v54 = (struct s_143683400_32 *)a1->f0x80_64;
            v58 = a2->f0x0_32;
            v59 = v53;
            v60 = v54;
            do {
                v61 = v59 >> 1;
                v62 = (void *)v60 + (v61 << 4);
                v63 = *(uint32_u *)v62;
                v59 = v63 >= v58 ? v61 : ~v61 + v59;
                v60 = (struct s_143683400_32 *)(v63 < v58 ? (uint64_t)v62 + 16 : (uint64_t)v60);
            } while ((int64_t)v59 > 0);
            if ((uint64_t)v60 == ((uint32_t)v53 << 4) + (uint64_t)v54 || v60->f0x0_32 != v58) goto L_b73;
            v57 = v58;
        }
        v64 = v53;
        v65 = v54;
        do {
            v66 = v64 >> 1;
            v67 = (void *)v65 + (v66 << 4);
            v68 = *(uint32_u *)v67;
            v64 = v68 >= v57 ? v66 : ~v66 + v64;
            v65 = (struct s_143683400_32 *)(v68 < v57 ? (uint64_t)v67 + 16 : (uint64_t)v65);
        } while ((int64_t)v64 > 0);
        v69 = (void *)v65->f0x8_64;
        if (v69 == NULL) {
            v70 = v53;
        } else {
            VCALL(v69, 0)(v69, 1, v64, v66);
            v70 = a1->f0x88_16;
            v54 = (struct s_143683400_32 *)a1->f0x80_64;
            v57 = a2->f0x0_32;
        }
        do {
            v71 = v70 >> 1;
            v72 = (void *)v54 + (v71 << 4);
            v73 = *(uint32_u *)v72;
            v70 = v73 >= v57 ? v71 : ~v71 + v70;
            v54 = (struct s_143683400_32 *)(v73 < v57 ? (uint64_t)v72 + 16 : (uint64_t)v54);
        } while ((int64_t)v70 > 0);
        v54->f0x8_64 = (uint64_t)v1;
    }
    return;
L_b73:
    a1->f0x78_8 = 0;
    v74 = (struct s_143683400_32 *)a1->f0x80_64;
    if (v53 != a1->f0x8a_16) {
        v75 = v53;
        v76 = v74;
    } else {
        v77 = (uint64_t)v53 + 16;
        v76 = (struct s_143683400_32 *)sub_144d9c140(8, v77 << 4);
        v78 = (uint32_t)v53 << 4;
        memcpy(v76, v74, v78);
        v79 = (void *)v76 + v78;
        v80 = v79 + 32;
        v81 = v79 + 48;
        v82 = v79 + 16;
        v83 = v79 + 64;
        v84 = v79 + 80;
        v85 = v79 + 96;
        v86 = v79 + 112;
        v87 = v_shuffle64x2((uint128_t)(uint64_t)v79, (uint128_t)(uint64_t)v82, 0, 2);
        v88 = v_eq64x2(v87, 0);
        v89 = v_truncsats32to16x4(v88);
        v90 = v_eq32x4(v88, v88);
        v91 = v_truncsats32to16x4((((uint128_t)v89 << 64) | v89) ^ v90);
        if (((uint8_t)v91 & 1) != 0) {
            *(uint32_u *)v79 = 0;
        }
        v92 = v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)(uint64_t)v84, 0, 2);
        if (((uint8_t)(v91 >> 16) & 1) != 0) {
            *(uint32_u *)v82 = 0;
        }
        v93 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v80, (uint128_t)(uint64_t)v81, 0, 2), v87);
        v94 = v_truncsats32to16x8(v_eq64x4(v93, v256(0, 0, 0, 0)));
        v95 = concat256_128(v_truncsats32to16x8(v93), v94);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 128) ^ v90) & 1) != 0) {
            *(uint32_u *)v80 = 0;
        }
        v96 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v86, 0, 2), v92);
        v97 = concat256_128(v_truncsats32to16x8(v96), v94);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 128) ^ v90) >> 16) & 1) != 0) {
            *(uint32_u *)v81 = 0;
        }
        v98 = v_eq64x2(v92, 0);
        v99 = v_truncsats32to16x4(v98);
        v100 = v_truncsats32to16x4((((uint128_t)v99 << 64) | v99) ^ v_eq32x4(v98, v98));
        if (((uint8_t)(v100 >> 32) & 1) != 0) {
            *(uint32_u *)v83 = 0;
        }
        if (((uint8_t)(v100 >> 48) & 1) != 0) {
            *(uint32_u *)v84 = 0;
        }
        v101 = v_eq64x4(v96, v256(0, 0, 0, 0));
        v102 = v_truncsats32to16x8(v101);
        v103 = concat256_128(v102, v102);
        v104 = v_shuffle64x4(v103, v103, 0, 2, 1, 3);
        v105 = v_eq32x4(trunc128_256(v104), trunc128_256(v104));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v104, 128) ^ v105) >> 32) & 1) != 0) {
            *(uint32_u *)v85 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v101, v101, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v105) >> 48) & 1) != 0) {
            *(uint32_u *)v86 = 0;
        }
        v106 = v79 + 160;
        v107 = v79 + 176;
        v108 = v79 + 128;
        v109 = v79 + 144;
        v110 = v79 + 192;
        v111 = v79 + 208;
        v112 = v79 + 224;
        v113 = v79 + 240;
        v114 = v_shuffle64x2((uint128_t)(uint64_t)v108, (uint128_t)(uint64_t)v109, 0, 2);
        v115 = v_eq64x2(v114, 0);
        v116 = v_truncsats32to16x4(v115);
        v117 = v_eq32x4(v115, v115);
        v118 = v_truncsats32to16x4((((uint128_t)v116 << 64) | v116) ^ v117);
        if (((uint8_t)v118 & 1) != 0) {
            *(uint32_u *)v108 = 0;
        }
        v119 = v_shuffle64x2((uint128_t)(uint64_t)v110, (uint128_t)(uint64_t)v111, 0, 2);
        if (((uint8_t)(v118 >> 16) & 1) != 0) {
            *(uint32_u *)v109 = 0;
        }
        v120 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v106, (uint128_t)(uint64_t)v107, 0, 2), v114);
        v121 = v_truncsats32to16x8(v_eq64x4(v120, v256(0, 0, 0, 0)));
        v122 = concat256_128(v_truncsats32to16x8(v120), v121);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 128) ^ v117) & 1) != 0) {
            *(uint32_u *)v106 = 0;
        }
        v123 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v112, (uint128_t)(uint64_t)v113, 0, 2), v119);
        v124 = concat256_128(v_truncsats32to16x8(v123), v121);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), 128) ^ v117) >> 16) & 1) != 0) {
            *(uint32_u *)v107 = 0;
        }
        v125 = v_eq64x2(v119, 0);
        v126 = v_truncsats32to16x4(v125);
        v127 = v_truncsats32to16x4((((uint128_t)v126 << 64) | v126) ^ v_eq32x4(v125, v125));
        if (((uint8_t)(v127 >> 32) & 1) != 0) {
            *(uint32_u *)v110 = 0;
        }
        if (((uint8_t)(v127 >> 48) & 1) != 0) {
            *(uint32_u *)v111 = 0;
        }
        v128 = v_eq64x4(v123, v256(0, 0, 0, 0));
        v129 = v_truncsats32to16x8(v128);
        v130 = concat256_128(v129, v129);
        v131 = v_shuffle64x4(v130, v130, 0, 2, 1, 3);
        v132 = v_eq32x4(trunc128_256(v131), trunc128_256(v131));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v131, 128) ^ v132) >> 32) & 1) != 0) {
            *(uint32_u *)v112 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v128, v128, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v132) >> 48) & 1) != 0) {
            *(uint32_u *)v113 = 0;
        }
        if (v74 != NULL) {
            sub_144d9c130(v74);
        }
        a1->f0x8a_16 = v77;
        a1->f0x80_64 = (uint64_t)v76;
        v75 = a1->f0x88_16;
    }
    a1->f0x88_16 = v75 + 1;
    v133 = (void *)v76 + ((uint32_t)(uint16_t)v75 << 4);
    *(uint32_u *)v133 = a2->f0x0_32;
    *(ptr_u *)(v133 + 8) = v1;
    return;
L_b113:
    a1->f0x90_8 = 0;
    v134 = (struct s_143683400_32 *)a1->f0x98_64;
    if (v31 != a1->f0xa2_16) {
        v135 = v31;
        v136 = v134;
    } else {
        v137 = (uint64_t)v31 + 16;
        v136 = (struct s_143683400_32 *)sub_144d9c140(8, v137 << 4);
        v138 = (uint32_t)v31 << 4;
        memcpy(v136, v134, v138);
        v139 = v138 + (uint64_t)v136;
        if (v136 != NULL) {
            *(uint32_u *)v139 = 0;
        }
        *(uint32_u *)(v139 + 16) = 0;
        *(uint32_u *)(v139 + 32) = 0;
        *(uint32_u *)(v139 + 48) = 0;
        *(uint32_u *)(v139 + 64) = 0;
        *(uint32_u *)(v139 + 80) = 0;
        *(uint32_u *)(v139 + 96) = 0;
        *(uint32_u *)(v139 + 112) = 0;
        *(uint32_u *)(v139 + 128) = 0;
        *(uint32_u *)(v139 + 144) = 0;
        *(uint32_u *)(v139 + 160) = 0;
        *(uint32_u *)(v139 + 176) = 0;
        *(uint32_u *)(v139 + 192) = 0;
        *(uint32_u *)(v139 + 208) = 0;
        *(uint32_u *)(v139 + 224) = 0;
        *(uint32_u *)(v139 + 240) = 0;
        if (v134 != NULL) {
            sub_144d9c130(v134);
        }
        a1->f0xa2_16 = v137;
        a1->f0x98_64 = (uint64_t)v136;
        v135 = a1->f0xa0_16;
    }
    a1->f0xa0_16 = v135 + 1;
    v140 = (void *)v136 + ((uint32_t)(uint16_t)v135 << 4);
    *(uint32_u *)v140 = a2->f0x0_32;
    *(uint64_u *)(v140 + 8) = a2->f0x8_64;
    return;
L_1436837bd:
    v141 = a1->f0x88_16;
    v142 = a1->f0x78_8 == 0;
    if (v142) {
        if (v141 == 0) {
            return;
        }
        v4 = (struct s_143683400_32 *)a1->f0x80_64;
        v143 = a2->f0x0_32;
        v144 = 0;
        while (*(uint32_u *)((void *)v4 + v144) != v143) {
            v144 = v144 + 16;
            if ((uint32_t)v141 << 4 == v144) {
                return;
            }
        }
        v145 = v143;
    } else {
        if (v141 == 0) {
            return;
        }
        v4 = (struct s_143683400_32 *)a1->f0x80_64;
        v146 = a2->f0x0_32;
        v147 = v141;
        v148 = v4;
        do {
            v149 = v147 >> 1;
            v150 = (void *)v148 + (v149 << 4);
            v151 = *(uint32_u *)v150;
            v147 = v151 >= v146 ? v149 : ~v149 + v147;
            v148 = (struct s_143683400_32 *)(v151 < v146 ? (uint64_t)v150 + 16 : (uint64_t)v148);
        } while ((int64_t)v147 > 0);
        if ((uint64_t)v148 == ((uint32_t)v141 << 4) + (uint64_t)v4 || v148->f0x0_32 != v146) {
            return;
        }
        v145 = v146;
    }
    if (v142) {
        if (v141 == 0) {
            return;
        }
        v152 = v4;
        v15 = 0;
        while (v152->f0x0_32 != v145) {
            v15 = v15 + 1;
            if (v141 == v15) {
                return;
            }
            v152 = (void *)v152 + 16;
        }
    } else {
        if (v141 == 0) {
            return;
        }
        v153 = v141;
        v154 = v4;
        do {
            v155 = v153 >> 1;
            v156 = (void *)v154 + (v155 << 4);
            v157 = *(uint32_u *)v156;
            v153 = v157 >= v145 ? v155 : ~v155 + v153;
            v154 = (struct s_143683400_32 *)(v157 < v145 ? (uint64_t)v156 + 16 : (uint64_t)v154);
        } while ((int64_t)v153 > 0);
        if ((uint64_t)v154 == ((uint32_t)v141 << 4) + (uint64_t)v4 || v154->f0x0_32 != v145) {
            return;
        }
        v15 = ((uint64_t)v154 - (uint64_t)v4) >> 4;
    }
    if ((int32_t)v15 < 0) {
        return;
    }
    if (v142) {
        v158 = (uint32_t)v141 - 1;
        a1->f0x88_16 = v158;
        v22 = v158;
        *(uint128_u *)((void *)v4 + (((uint32_t)v15 & 0xffff) << 4)) = *(uint128_u *)((void *)v4 + ((v22 & 0xffff) << 4));
        return;
    }
    v159 = (uint16_t)v15;
    v160 = (uint32_t)v141 - 1;
    if (v160 <= v159) {
        v161 = v160;
    } else {
        v162 = (uint16_t)v15;
        v163 = (uint64_t)(uint32_t)(v159 << 4) + 16;
        do {
            v164 = v162 + 1;
            v165 = a1->f0x80_64 + v163;
            *(uint128_u *)(v165 - 16) = *(uint128_u *)v165;
            v166 = (uint32_t)a1->f0x88_16 - 1;
            v162 = v164;
            v163 = v163 + 16;
        } while (v166 > v162);
        v161 = v166;
    }
    a1->f0x88_16 = v161;
    return;
}
