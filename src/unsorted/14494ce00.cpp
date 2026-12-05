#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14494ce00.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140040120.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1402180a0.h"
#include "unsorted/140524a00.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/1412d2090.h"
#include "unsorted/141623450.h"
#include "unsorted/14493f860.h"
#include "unsorted/14494cc90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/145cca8f0.h"

void class_1466a1c80::vf4(struct s_14494ce00_1 *a2)
{
    uint128_t xmm10;
    uint32_t v1, v9, v10, v16, v160, v163;
    struct s_14494ce00_39 *v2;
    struct s_14494ce00_40 *v3;
    uint64_t v4, v7, v11, v12, v23, v40, v41, v42, v47, v48, v49, v51, v62, v63, v64, v65, v73, v76, v77,
        v81, v95, v96, v97, v101, v102, v103, v105, v115, v116, v117, v118, v125, v128, v129, v133, v161;
    struct s_14494ce00_41 *v5;
    int64_t v6;
    int32_t v8, v17;
    void *v13, *v14, *v15, *v18;
    uint128_t v19, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v46, v50, v53, v55, v58, v66, v67, v72, v80, v100, v104, v108, v111, v119, v124, v132, v165, v169,
        v173;
    v256_t v20, v21, v43, v44, v45, v52, v54, v56, v57, v59, v60, v61, v68, v69, v70, v71, v74, v75, v78,
        v79, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v98, v99, v106, v107, v109,
        v110, v112, v113, v114, v120, v121, v122, v123, v126, v127, v130, v131, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154;
    struct s_14494ce00_33 *v155;
    struct s_14494ce00_35 *v156;
    struct s_140092760_0 *v157;
    struct s_14494ce00_36 *v158;
    struct s_14494ce00_37 *v159;
    struct s_14494ce00_32 *v162;
    struct s_14494ce00_38 *v164;
    float v166, v167, v168, v170, v171, v172;
    uint32_t local_f4;
    uint64_t local_f0;

    v1 = a2->f0x20_32;
    if (v1 > 9) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_14494ce00_39 *)sub_145ccaac0();
        v3 = (struct s_14494ce00_40 *)sub_1400ff260(((struct s_1400ff260_0 *)(v2->f0x10_64)), v2->f0x18_16, *(uint32_u *)(this->f0x8_64 + 24));
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x8_16 == 0) {
            return;
        }
        v4 = 0;
        do {
            v5 = (struct s_14494ce00_41 *)sub_141623490(((struct class_1466976d0 *)(a2->f0x0_64)), ((struct s_1416234d0_1 *)(*(uint64_u *)(v3->f0x0_64 + (v4 << 3)))));
            if (v5 != NULL) {
                this->sub_14494d920(v5->f0x10_16);
            }
            v4 = v4 + 1;
        } while (v4 < v3->f0x8_16);
        break;
    case 1:
        if ((int32_t)this->f0x2c_32 >= 1) {
            v6 = 0;
            do {
                sub_14494d9e0(((struct class_1466976d0 *)(a2->f0x0_64)), *(uint16_u *)(this->f0x30_64 + (v6 << 2)));
                v6 = v6 + 1;
            } while (v6 < (int32_t)this->f0x2c_32);
        }
        this->f0x2c_32 = 0;
        v7 = this->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x30_64 = 0;
        this->f0x28_32 = 0;
        break;
    case 2: case 4: case 5: case 6: case 7: case 8:
        break;
    case 3:
        v8 = this->f0x2c_32;
        if (v8 < 1) {
            return;
        }
        v9 = 0;
        v10 = v8;
        do {
            v11 = (uint64_t)v9 << 2;
            v12 = this->f0x30_64 + v11;
            if (*(uint8_t *)(v12 + 2) == 0) {
                sub_14494d9e0(((struct class_1466976d0 *)(a2->f0x0_64)), *(uint16_u *)v12);
                v13 = (void *)this->f0x30_64;
                v14 = ((char *)(v13)) + v11;
                v15 = ((char *)(v14)) + 4;
                memmove(v14, v15, ((uint64_t)(((char *)(v13)) + ((uint64_t)this->f0x2c_32 << 2) - (uint64_t)v15)));
                v16 = this->f0x2c_32 - 1;
                this->f0x2c_32 = v16;
                v9 = v9 - 1;
                v10 = v16;
            }
            v17 = v9 + 1;
            v9 = v17;
        } while ((int32_t)v9 < (int32_t)v10);
        if ((int32_t)v10 < 1) {
            return;
        }
        v18 = (void *)this->f0x30_64;
        v19 = v_eq32x4(xmm10, xmm10);
        v20 = zext256_64((uint64_t)v10 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = u128(0x1, 0x0);
        v23 = 0;
        v24 = u128(0x3, 0x2);
        v25 = u128(0x5, 0x4);
        v26 = u128(0x7, 0x6);
        v27 = u128(0x9, 0x8);
        v28 = u128(0xb, 0xa);
        v29 = u128(0xd, 0xc);
        v30 = u128(0xf, 0xe);
        v31 = u128(0x11, 0x10);
        v32 = u128(0x13, 0x12);
        v33 = u128(0x15, 0x14);
        v34 = u128(0x17, 0x16);
        v35 = u128(0x19, 0x18);
        v36 = u128(0x1b, 0x1a);
        v37 = u128(0x1d, 0x1c);
        v38 = u128(0x1f, 0x1e);
        do {
            v39 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
            v40 = v_truncsats32to16x4(v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v39));
            v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v19);
            v42 = v_truncsats16to8x8(((uint128_t)v41 << 64) | v41);
            if (((uint8_t)v42 & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 2) = 0;
            }
            if (((uint8_t)(v42 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 6) = 0;
            }
            v43 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v44 = concat256_128(v24, v22);
            v45 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43);
            v46 = extract32_256(v_shuffle16x16(v45, v45, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v47 = v_truncsats32to16x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 10) = 0;
            }
            v48 = v_truncsats32to16x4(extract128_256(v45, 128));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 14) = 0;
            }
            v50 = v_sgt64x2(v25 ^ u128(0x8000000000000000, 0x8000000000000000), v39);
            v51 = v_truncsats32to16x4(v50);
            v52 = zext256_128((((uint128_t)v51 << 64) | v51) ^ v19);
            v53 = v_truncsats32to16x8(v21);
            v54 = concat256_128(v53, v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)));
            v55 = extract16_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 18) = 0;
            }
            v56 = zext256_128(v_shuffle16x8(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6) ^ v19);
            v57 = concat256_128(v53, v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)));
            v58 = extract32_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 22) = 0;
            }
            v59 = concat256_128(v26, v25);
            v60 = v_sgt64x4(xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43);
            v61 = concat256_128(v_truncsats32to16x8(v60), v53);
            v62 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v62 << 64) | v62) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 26) = 0;
            }
            v63 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v63 << 64) | v63) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 30) = 0;
            }
            v64 = v_truncsats32to16x4(v_sgt64x2(v27 ^ u128(0x8000000000000000, 0x8000000000000000), v39));
            v65 = v_truncsats32to16x4((((uint128_t)v64 << 64) | v64) ^ v19);
            v66 = ((uint128_t)v65 << 64) | v65;
            v67 = v_truncsats16to8x16(v21);
            v68 = concat256_128(v67, v_truncsats16to8x16(v_zext16to32x8(v66)));
            if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 34) = 0;
            }
            v69 = concat256_128(v67, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v66), zext256_128(v66), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 38) = 0;
            }
            v70 = concat256_128(v28, v27);
            v71 = v_sgt64x4(xor256(v70, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43);
            v72 = extract32_256(v_shuffle16x16(v71, v71, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v73 = v_truncsats32to16x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0) ^ v19);
            v74 = zext256_128(((uint128_t)v73 << 64) | v73);
            v75 = concat256_128(v67, v_truncsats16to8x16(v_shuffle64x4(v74, v74, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 42) = 0;
            }
            v76 = v_truncsats32to16x4(extract128_256(v71, 128));
            v77 = v_truncsats32to16x4((((uint128_t)v76 << 64) | v76) ^ v19);
            v78 = zext256_128(((uint128_t)v77 << 64) | v77);
            v79 = concat256_128(v67, v_truncsats16to8x16(v_shuffle64x4(v78, v78, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 46) = 0;
            }
            v80 = v_sgt64x2(v29 ^ u128(0x8000000000000000, 0x8000000000000000), v39);
            v81 = v_truncsats32to16x4(v80);
            v82 = zext256_128((((uint128_t)v81 << 64) | v81) ^ v19);
            v83 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v82, v82, 1, 1, 1, 1)), v53);
            v84 = concat256_128(v67, v_truncsats16to8x16(v_shuffle64x4(v83, v83, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 50) = 0;
            }
            v85 = zext256_128(v_shuffle16x8(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6) ^ v19);
            v86 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v85, v85, 1, 1, 1, 1)), v53);
            v87 = concat256_128(v67, v_truncsats16to8x16(v_shuffle64x4(v86, v86, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 54) = 0;
            }
            v88 = concat256_128(v30, v29);
            v89 = v_sgt64x4(xor256(v88, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43);
            v90 = concat256_128(v_truncsats32to16x8(v89), v53);
            v91 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v53);
            v92 = concat256_128(v67, v_truncsats16to8x16(v_shuffle64x4(v91, v91, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 58) = 0;
            }
            v93 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v89, v89, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v53);
            v94 = concat256_128(v67, v_truncsats16to8x16(v_shuffle64x4(v93, v93, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 62) = 0;
            }
            v95 = v_truncsats32to16x4(v_sgt64x2(v31 ^ u128(0x8000000000000000, 0x8000000000000000), v39));
            v96 = v_truncsats32to16x4((((uint128_t)v95 << 64) | v95) ^ v19);
            v97 = v_truncsats16to8x8(((uint128_t)v96 << 64) | v96);
            if (((uint8_t)v97 & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 66) = 0;
            }
            if (((uint8_t)(v97 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 70) = 0;
            }
            v98 = concat256_128(v32, v31);
            v99 = v_sgt64x4(xor256(v98, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43);
            v100 = extract32_256(v_shuffle16x16(v99, v99, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v101 = v_truncsats32to16x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 74) = 0;
            }
            v102 = v_truncsats32to16x4(extract128_256(v99, 128));
            v103 = v_truncsats32to16x4((((uint128_t)v102 << 64) | v102) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v103 << 64) | v103) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 78) = 0;
            }
            v104 = v_sgt64x2(v33 ^ u128(0x8000000000000000, 0x8000000000000000), v39);
            v105 = v_truncsats32to16x4(v104);
            v106 = zext256_128((((uint128_t)v105 << 64) | v105) ^ v19);
            v107 = concat256_128(v53, v_truncsats32to16x8(v_shuffle64x4(v106, v106, 1, 1, 1, 1)));
            v108 = extract16_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v108, v108, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 82) = 0;
            }
            v109 = zext256_128(v_shuffle16x8(v104, v104, 0, 1, 2, 3, 4, 5, 4, 6) ^ v19);
            v110 = concat256_128(v53, v_truncsats32to16x8(v_shuffle64x4(v109, v109, 1, 1, 1, 1)));
            v111 = extract32_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v111, v111, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 86) = 0;
            }
            v112 = concat256_128(v34, v33);
            v113 = v_sgt64x4(xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43);
            v114 = concat256_128(v_truncsats32to16x8(v113), v53);
            v115 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 128) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v115 << 64) | v115) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 90) = 0;
            }
            v116 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v113, v113, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v19);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v116 << 64) | v116) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 94) = 0;
            }
            v117 = v_truncsats32to16x4(v_sgt64x2(v35 ^ u128(0x8000000000000000, 0x8000000000000000), v39));
            v118 = v_truncsats32to16x4((((uint128_t)v117 << 64) | v117) ^ v19);
            v119 = ((uint128_t)v118 << 64) | v118;
            v120 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v119)), v67);
            if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 98) = 0;
            }
            v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v119), zext256_128(v119), 1, 1, 1, 1)), v67);
            if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 102) = 0;
            }
            v122 = concat256_128(v36, v35);
            v123 = v_sgt64x4(xor256(v122, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43);
            v124 = extract32_256(v_shuffle16x16(v123, v123, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v125 = v_truncsats32to16x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0) ^ v19);
            v126 = zext256_128(((uint128_t)v125 << 64) | v125);
            v127 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v126, v126, 1, 1, 1, 1)), v67);
            if ((extract8_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 106) = 0;
            }
            v128 = v_truncsats32to16x4(extract128_256(v123, 128));
            v129 = v_truncsats32to16x4((((uint128_t)v128 << 64) | v128) ^ v19);
            v130 = zext256_128(((uint128_t)v129 << 64) | v129);
            v131 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v130, v130, 1, 1, 1, 1)), v67);
            if ((extract8_256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 110) = 0;
            }
            v132 = v_sgt64x2(v37 ^ u128(0x8000000000000000, 0x8000000000000000), v39);
            v133 = v_truncsats32to16x4(v132);
            v134 = zext256_128((((uint128_t)v133 << 64) | v133) ^ v19);
            v135 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v134, v134, 1, 1, 1, 1)), v53);
            v136 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v135, v135, 0, 2, 1, 3)), v67);
            if ((extract8_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 114) = 0;
            }
            v137 = zext256_128(v_shuffle16x8(v132, v132, 0, 1, 2, 3, 4, 5, 4, 6) ^ v19);
            v138 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v137, v137, 1, 1, 1, 1)), v53);
            v139 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v138, v138, 0, 2, 1, 3)), v67);
            if ((extract8_256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 118) = 0;
            }
            v140 = concat256_128(v38, v37);
            v141 = v_sgt64x4(xor256(v140, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43);
            v142 = concat256_128(v_truncsats32to16x8(v141), v53);
            v143 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v53);
            v144 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v143, v143, 0, 2, 1, 3)), v67);
            if ((extract8_256(v_shuffle64x4(v144, v144, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 122) = 0;
            }
            v145 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v141, v141, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v53);
            v146 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v145, v145, 0, 2, 1, 3)), v67);
            if ((extract8_256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v18)) + v23 + 126) = 0;
            }
            v147 = v_add64x4(v44, v256(0x20, 0x20, 0x20, 0x20));
            v148 = v_add64x4(v59, v256(0x20, 0x20, 0x20, 0x20));
            v149 = v_add64x4(v70, v256(0x20, 0x20, 0x20, 0x20));
            v150 = v_add64x4(v88, v256(0x20, 0x20, 0x20, 0x20));
            v151 = v_add64x4(v98, v256(0x20, 0x20, 0x20, 0x20));
            v152 = v_add64x4(v112, v256(0x20, 0x20, 0x20, 0x20));
            v153 = v_add64x4(v122, v256(0x20, 0x20, 0x20, 0x20));
            v154 = v_add64x4(v140, v256(0x20, 0x20, 0x20, 0x20));
            v23 = v23 + 128;
            v22 = trunc128_256(v147);
            v24 = extract128_256(v147, 128);
            v25 = trunc128_256(v148);
            v26 = extract128_256(v148, 128);
            v27 = trunc128_256(v149);
            v28 = extract128_256(v149, 128);
            v29 = trunc128_256(v150);
            v30 = extract128_256(v150, 128);
            v31 = trunc128_256(v151);
            v32 = extract128_256(v151, 128);
            v33 = trunc128_256(v152);
            v34 = extract128_256(v152, 128);
            v35 = trunc128_256(v153);
            v36 = extract128_256(v153, 128);
            v37 = trunc128_256(v154);
            v38 = extract128_256(v154, 128);
        } while ((uint64_t)((v10 + 31) >> 5) << 7 != v23);
        break;
    case 9:
        v155 = (struct s_14494ce00_33 *)a2->f0x10_64;
        v156 = (struct s_14494ce00_35 *)v155->f0x8_64;
        sub_140092750(&local_f0, sub_144d9e2f0(v156, *(uint32_u *)(this->f0x8_64 + 24)));
        v157 = (struct s_140092760_0 *)local_f0;
        local_f4 = 0;
        if ((uint8_t)sub_140092760(v157, &local_f4) == 0) {
            return;
        }
        v158 = (struct s_14494ce00_36 *)sub_145ccaac0();
        v159 = (struct s_14494ce00_37 *)sub_1400ff260(((struct s_1400ff260_0 *)(v158->f0x10_64)), v158->f0x18_16, local_f4);
        if (v159 == NULL) {
            return;
        }
        if (v159->f0x8_16 == 0) {
            return;
        }
        v160 = ((v155->f0x10_32 % 4021) << 4) + 1184;
        v161 = 0;
        do {
            v162 = (struct s_14494ce00_32 *)a2->f0x0_64;
            v163 = v160 | (uint32_t)v161;
            v164 = (struct s_14494ce00_38 *)sub_14494da10(v162->f0x8c_32, ((void *)(v162->f0x90_64)), (uint16_t)v163);
            if (v164 == NULL) {
                ((void (*)(FD_ANYARGS))sub_144debd00)(v156,   &v165);
                v166 = v156->f0x48_f32;
                v167 = v156->f0x4c_f32;
                v168 = v167 - v166;
                ((void (*)(FD_ANYARGS))sub_144debda0)(v156,   &v169);
                v170 = v156->f0x48_f32;
                v171 = v156->f0x4c_f32;
                v172 = v171 - v170;
                v173 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v170 <= v171), (uint128_t)as_u32(v172 + 1.0f), (uint128_t)as_u32(v172));
                v164 = (struct s_14494ce00_38 *)sub_1416234d0(v162, ((struct s_1416234d0_1 *)(*(uint64_u *)(v159->f0x0_64 + (v161 << 3)))), v163, insert128(v173, as_u32(as_f32((uint32_t)v173) * as_f32((uint32_t)v169)), 0, 32), 0x7f7fffff, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v166 <= v167), (uint128_t)as_u32(v168 + 1.0f), (uint128_t)as_u32(v168))) * as_f32((uint32_t)v165));
                if (v164 == NULL) goto continue_b15;
            }
            this->sub_14494d920(v164->f0x10_16);
        continue_b15:
            v161 = v161 + 1;
        } while (v161 < v159->f0x8_16);
        break;
    default:
        __unreachable();
    }
    return;
}

void class_1466a1c80::sub_14494d920(uint64_t a2)
{
    struct s_14494d920_32 *v1, *v3;
    uint32_t v2, v6, v7;
    uint64_t v4, v5, v8;

    v1 = (struct s_14494d920_32 *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = (uint64_t)v2 << 2;
        do {
            if (v3->f0x0_16 == (uint16_t)a2) {
                v3->f0x2_8 = 1;
                return;
            }
            v3 = ((struct s_140143bb0_42 *)(((char *)((void *)v3)) + 4));
            v4 = v4 - 4;
        } while (v4 != 0);
    }
    if (v2 != this->f0x28_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (struct s_14494d920_32 *)sub_144d9c140(2, (uint64_t)v6 << 2);
        v7 = this->f0x2c_32;
        if (v7 != 0) {
            memcpy(v1, ((void *)(this->f0x30_64)), (uint64_t)v7 << 2);
        }
        v8 = this->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x30_64 = (uint64_t)v1;
        this->f0x28_32 = v6;
        v5 = this->f0x2c_32;
        a2 = (uint32_t)a2;
    }
    this->f0x2c_32 = v5 + 1;
    if (v1 == NULL) {
        return;
    }
    v3 = ((struct s_140143bb0_42 *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v5 << 2)));
    v3->f0x0_16 = a2;
    v3->f0x2_8 = 1;
    return;
}

void sub_14494d9e0(struct s_14494d9e0_0 *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_14494da40(a1->f0x8c_32, ((void *)(a1->f0x90_64)), a2);
    sub_14493f860(a1, (uint32_t)v1); return;
}

void *sub_14494da10(int32_t a1, void *a2, uint16_t a3)
{
    int32_t v1;
    void *v2;

    v1 = (uint32_t)sub_14494da40((uint32_t)a1, a2, a3);
    if (v1 < 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 3));
    }
    return v2;
}

int32_t sub_14494da40(int32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint16_u *)(*(uint64_u *)(((char *)(a2)) + (v1 << 3)) + 16) != a3) {
        v1 = v1 + 1;
        if ((uint32_t)a1 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}
