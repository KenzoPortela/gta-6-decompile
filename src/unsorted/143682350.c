#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143682350.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/141c8f540.h"
#include "unsorted/144d9a260.h"

void sub_143682350(struct s_143682350_0 *a1, struct s_143682350_1 *a2)
{
    void *v1, *v12, *v19, *v39, *v44, *v46, *v49, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v83,
        *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v110;
    uint16_t v2, v24, v30;
    bool v3;
    struct s_143682350_32 *v4, *v10, *v14, *v17, *v31, *v37, *v42, *v51, *v53;
    uint32_t v5, v7, v8, v13, v20, v21, v32, v34, v35, v40, v45, v50, v54;
    uint64_t v6, v9, v11, v15, v16, v18, v26, v28, v33, v36, v38, v41, v43, v47, v48, v52, v55, v66, v68,
        v76, v77, v93, v95, v103, v104;
    int32_t v22, v23, v25, v27, v29;
    uint128_t v64, v65, v67, v69, v71, v75, v79, v82, v91, v92, v94, v96, v98, v102, v106, v109;
    v256_t v70, v72, v73, v74, v78, v80, v81, v97, v99, v100, v101, v105, v107, v108;

    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = a1->f0x10_16;
        v3 = a1->f0x0_8 == 0;
        if (v3) {
            if (v2 == 0) {
                return;
            }
            v4 = (struct s_143682350_32 *)a1->f0x8_64;
            v5 = a2->f0x0_32;
            v6 = 0;
            while (*(uint32_u *)((void *)v4 + v6) != v5) {
                v6 = v6 + 16;
                if ((uint32_t)v2 << 4 == v6) {
                    return;
                }
            }
            v7 = v5;
        } else {
            if (v2 == 0) {
                return;
            }
            v4 = (struct s_143682350_32 *)a1->f0x8_64;
            v8 = a2->f0x0_32;
            v9 = v2;
            v10 = v4;
            do {
                v11 = v9 >> 1;
                v12 = (void *)v10 + (v11 << 4);
                v13 = *(uint32_u *)v12;
                v9 = v13 >= v8 ? v11 : ~v11 + v9;
                v10 = (struct s_143682350_32 *)(v13 < v8 ? (uint64_t)v12 + 16 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 == ((uint32_t)v2 << 4) + (uint64_t)v4 || v10->f0x0_32 != v8) {
                return;
            }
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
                v17 = (struct s_143682350_32 *)(v20 < v7 ? (uint64_t)v19 + 16 : (uint64_t)v17);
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
            a1->f0x10_16 = v21;
            *(uint128_u *)((void *)v4 + (((uint32_t)v15 & 0xffff) << 4)) = *(uint128_u *)((void *)v4 + ((v21 & 0xffff) << 4));
        } else {
            v22 = (uint16_t)v15;
            v23 = (uint32_t)v2 - 1;
            if (v23 <= v22) {
                v24 = v23;
            } else {
                v25 = (uint16_t)v15;
                v26 = (uint64_t)(uint32_t)(v22 << 4) + 16;
                do {
                    v27 = v25 + 1;
                    v28 = a1->f0x8_64 + v26;
                    *(uint128_u *)(v28 - 16) = *(uint128_u *)v28;
                    v29 = (uint32_t)a1->f0x10_16 - 1;
                    v25 = v27;
                    v26 = v26 + 16;
                } while (v29 > v25);
                v24 = v29;
            }
            a1->f0x10_16 = v24;
        }
    } else {
        if ((uint8_t)VCALL(v1, 5)(v1, 0x430ca313)   == 0) {
            return;
        }
        v30 = a1->f0x10_16;
        if (a1->f0x0_8 == 0) {
            if (v30 == 0) goto L_b42;
            v31 = (struct s_143682350_32 *)a1->f0x8_64;
            v32 = a2->f0x0_32;
            v33 = 0;
            while (*(uint32_u *)((void *)v31 + v33) != v32) {
                v33 = v33 + 16;
                if ((uint32_t)v30 << 4 == v33) goto L_b42;
            }
            v34 = v32;
        } else {
            if (v30 == 0) goto L_b42;
            v31 = (struct s_143682350_32 *)a1->f0x8_64;
            v35 = a2->f0x0_32;
            v36 = v30;
            v37 = v31;
            do {
                v38 = v36 >> 1;
                v39 = (void *)v37 + (v38 << 4);
                v40 = *(uint32_u *)v39;
                v36 = v40 >= v35 ? v38 : ~v38 + v36;
                v37 = (struct s_143682350_32 *)(v40 < v35 ? (uint64_t)v39 + 16 : (uint64_t)v37);
            } while ((int64_t)v36 > 0);
            if ((uint64_t)v37 == ((uint32_t)v30 << 4) + (uint64_t)v31 || v37->f0x0_32 != v35) goto L_b42;
            v34 = v35;
        }
        v41 = v30;
        v42 = v31;
        do {
            v43 = v41 >> 1;
            v44 = (void *)v42 + (v43 << 4);
            v45 = *(uint32_u *)v44;
            v41 = v45 >= v34 ? v43 : ~v43 + v41;
            v42 = (struct s_143682350_32 *)(v45 < v34 ? (uint64_t)v44 + 16 : (uint64_t)v42);
        } while ((int64_t)v41 > 0);
        v46 = (void *)v42->f0x8_64;
        if (v46 == NULL) {
            v47 = v30;
        } else {
            VCALL(v46, 0)(v46, 1, v41, v43);
            v47 = a1->f0x10_16;
            v31 = (struct s_143682350_32 *)a1->f0x8_64;
            v34 = a2->f0x0_32;
        }
        do {
            v48 = v47 >> 1;
            v49 = (void *)v31 + (v48 << 4);
            v50 = *(uint32_u *)v49;
            v47 = v50 >= v34 ? v48 : ~v48 + v47;
            v31 = (struct s_143682350_32 *)(v50 < v34 ? (uint64_t)v49 + 16 : (uint64_t)v31);
        } while ((int64_t)v47 > 0);
        v31->f0x8_64 = (uint64_t)v1;
    }
    return;
L_b42:
    a1->f0x0_8 = 0;
    v51 = (struct s_143682350_32 *)a1->f0x8_64;
    if (v30 != a1->f0x12_16) {
        v52 = v30;
        v53 = v51;
    } else {
        v54 = (uint64_t)v30 + 16;
        v53 = (struct s_143682350_32 *)sub_144d9c140(8, v54 << 4);
        v55 = (uint32_t)v30 << 4;
        memcpy(v53, v51, v55);
        v56 = (void *)v53 + v55;
        v57 = v56 + 32;
        v58 = v56 + 48;
        v59 = v56 + 16;
        v60 = v56 + 64;
        v61 = v56 + 80;
        v62 = v56 + 96;
        v63 = v56 + 112;
        v64 = v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)(uint64_t)v59, 0, 2);
        v65 = v_eq64x2(v64, 0);
        v66 = v_truncsats32to16x4(v65);
        v67 = v_eq32x4(v65, v65);
        v68 = v_truncsats32to16x4((((uint128_t)v66 << 64) | v66) ^ v67);
        if (((uint8_t)v68 & 1) != 0) {
            *(uint32_u *)v56 = 0;
        }
        v69 = v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)(uint64_t)v61, 0, 2);
        if (((uint8_t)(v68 >> 16) & 1) != 0) {
            *(uint32_u *)v59 = 0;
        }
        v70 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v57, (uint128_t)(uint64_t)v58, 0, 2), v64);
        v71 = v_truncsats32to16x8(v_eq64x4(v70, v256(0, 0, 0, 0)));
        v72 = concat256_128(v_truncsats32to16x8(v70), v71);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 128) ^ v67) & 1) != 0) {
            *(uint32_u *)v57 = 0;
        }
        v73 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v63, 0, 2), v69);
        v74 = concat256_128(v_truncsats32to16x8(v73), v71);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 128) ^ v67) >> 16) & 1) != 0) {
            *(uint32_u *)v58 = 0;
        }
        v75 = v_eq64x2(v69, 0);
        v76 = v_truncsats32to16x4(v75);
        v77 = v_truncsats32to16x4((((uint128_t)v76 << 64) | v76) ^ v_eq32x4(v75, v75));
        if (((uint8_t)(v77 >> 32) & 1) != 0) {
            *(uint32_u *)v60 = 0;
        }
        if (((uint8_t)(v77 >> 48) & 1) != 0) {
            *(uint32_u *)v61 = 0;
        }
        v78 = v_eq64x4(v73, v256(0, 0, 0, 0));
        v79 = v_truncsats32to16x8(v78);
        v80 = concat256_128(v79, v79);
        v81 = v_shuffle64x4(v80, v80, 0, 2, 1, 3);
        v82 = v_eq32x4(trunc128_256(v81), trunc128_256(v81));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v81, 128) ^ v82) >> 32) & 1) != 0) {
            *(uint32_u *)v62 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v82) >> 48) & 1) != 0) {
            *(uint32_u *)v63 = 0;
        }
        v83 = v56 + 160;
        v84 = v56 + 176;
        v85 = v56 + 128;
        v86 = v56 + 144;
        v87 = v56 + 192;
        v88 = v56 + 208;
        v89 = v56 + 224;
        v90 = v56 + 240;
        v91 = v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v86, 0, 2);
        v92 = v_eq64x2(v91, 0);
        v93 = v_truncsats32to16x4(v92);
        v94 = v_eq32x4(v92, v92);
        v95 = v_truncsats32to16x4((((uint128_t)v93 << 64) | v93) ^ v94);
        if (((uint8_t)v95 & 1) != 0) {
            *(uint32_u *)v85 = 0;
        }
        v96 = v_shuffle64x2((uint128_t)(uint64_t)v87, (uint128_t)(uint64_t)v88, 0, 2);
        if (((uint8_t)(v95 >> 16) & 1) != 0) {
            *(uint32_u *)v86 = 0;
        }
        v97 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)(uint64_t)v84, 0, 2), v91);
        v98 = v_truncsats32to16x8(v_eq64x4(v97, v256(0, 0, 0, 0)));
        v99 = concat256_128(v_truncsats32to16x8(v97), v98);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128) ^ v94) & 1) != 0) {
            *(uint32_u *)v83 = 0;
        }
        v100 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v89, (uint128_t)(uint64_t)v90, 0, 2), v96);
        v101 = concat256_128(v_truncsats32to16x8(v100), v98);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 128) ^ v94) >> 16) & 1) != 0) {
            *(uint32_u *)v84 = 0;
        }
        v102 = v_eq64x2(v96, 0);
        v103 = v_truncsats32to16x4(v102);
        v104 = v_truncsats32to16x4((((uint128_t)v103 << 64) | v103) ^ v_eq32x4(v102, v102));
        if (((uint8_t)(v104 >> 32) & 1) != 0) {
            *(uint32_u *)v87 = 0;
        }
        if (((uint8_t)(v104 >> 48) & 1) != 0) {
            *(uint32_u *)v88 = 0;
        }
        v105 = v_eq64x4(v100, v256(0, 0, 0, 0));
        v106 = v_truncsats32to16x8(v105);
        v107 = concat256_128(v106, v106);
        v108 = v_shuffle64x4(v107, v107, 0, 2, 1, 3);
        v109 = v_eq32x4(trunc128_256(v108), trunc128_256(v108));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v108, 128) ^ v109) >> 32) & 1) != 0) {
            *(uint32_u *)v89 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v105, v105, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v109) >> 48) & 1) != 0) {
            *(uint32_u *)v90 = 0;
        }
        if (v51 != NULL) {
            sub_144d9c130(v51);
        }
        a1->f0x12_16 = v54;
        a1->f0x8_64 = (uint64_t)v53;
        v52 = a1->f0x10_16;
    }
    a1->f0x10_16 = v52 + 1;
    v110 = (void *)v53 + ((uint32_t)(uint16_t)v52 << 4);
    *(uint32_u *)v110 = a2->f0x0_32;
    *(ptr_u *)(v110 + 8) = v1;
    return;
}
