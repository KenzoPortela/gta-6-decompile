#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd4220.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140613e80.h"
#include "unsorted/1409ea760.h"
#include "unsorted/141dd4bf0.h"
#include "unsorted/1452d1e30.h"

void class_146384d40::sub_141dd4220()
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t ymm10h;
    int32_t v1;
    void *v2, *v8, *v9, *v17, *v22, *v24;
    uint64_t v3, v10, v11, v13, v14, v15, v21, v28, v45, v46, v47, v52, v53, v54, v56, v68, v69, v70,
        v71, v79, v82, v83, v87, v101, v102, v103, v107, v108, v109, v111, v121, v122, v123, v124, v131,
        v134, v135, v139;
    uint32_t v4, v6, v7, v16, v23;
    struct s_141dd4220_32 *v5;
    v256_t v12, v19, v20, v25, v26, v48, v49, v50, v57, v58, v60, v62, v63, v65, v66, v67, v74, v75, v76,
        v77, v80, v81, v84, v85, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v104,
        v105, v112, v113, v115, v116, v118, v119, v120, v126, v127, v128, v129, v132, v133, v136, v137,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159;
    uint128_t v18, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v51, v55, v59, v61, v64, v72, v73, v78, v86, v106, v110, v114, v117, v125, v130, v138;

    this->f0xe04_32 = 0;
    this->f0xdc0_32 = 0;
    this->f0x10_32 = 0;
    v1 = this->f0xb30_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + (int64_t)v1 * 44 + 4;
        v3 = (int64_t)v1 + 1;
        do {
            v4 = *(uint32_u *)v2;
            if (v4 == 0x1ffff) goto continue_b8;
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) goto continue_b8;
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) goto continue_b8;
            v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
            if ((uint8_t)sub_1452d1fd0(((struct s_1400016d0_33 *)(v9)), 0) == 0) {
                ymm10h = __clobbered_ymm10h;
            } else {
                sub_1409ea760(((struct s_1400016d0_33 *)(v9)));
                sub_141dd4bf0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 3624)), v9);
                v10 = (int64_t)(int32_t)this->f0xb30_32 - 1;
                this->f0xb30_32 = v10;
                v11 = (uint64_t)this + 48 + v10 * 44;
                v12 = *(v256_u *)v11;
                *(v256_u *)(((char *)(v2)) + 12) = *(v256_u *)(v11 + 12);
                *(v256_u *)v2 = v12;
                ymm10h = __clobbered_ymm10h;
            }
        continue_b8:
            v3 = v3 - 1;
            v2 = ((char *)(v2)) - 44;
        } while (v3 > 1);
    }
    if (this->f0xdd4_32 != 0) {
        v13 = 0;
        v14 = 0;
        do {
            v13 = v13 + 1;
            v15 = this->f0xdd8_64 + v14;
            *(uint16_u *)v15 = 0;
            *(uint32_u *)(v15 + 48) = 0x1ffff;
            v14 = v14 + 56;
        } while (v13 < this->f0xdd4_32);
    }
    v16 = this->f0xde4_32;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)this->f0xde8_64;
    v18 = v_eq32x4(xmm9, xmm9);
    v19 = concat256_128(ymm10h, xmm10);
    v20 = v_eq32x8(v19, v19);
    v21 = 0;
    do {
        v22 = ((char *)(v17)) + v21 * 24;
        *(uint16_u *)(((char *)(v22)) + 4) = 0;
        *(uint8_t *)(((char *)(v22)) + 6) = 0;
        v23 = *(uint32_u *)(((char *)(v22)) + 12);
        if (v23 == 0) goto continue_b81;
        v24 = *(ptr_u *)(((char *)(v22)) + 16);
        v25 = zext256_64((uint64_t)v23 - 1);
        v26 = v_shuffle64x4(v25, v25, 0, 0, 0, 0);
        v27 = u128(0x1, 0x0);
        v28 = 0;
        v29 = u128(0x3, 0x2);
        v30 = u128(0x5, 0x4);
        v31 = u128(0x1d, 0x1c);
        v32 = u128(0x1f, 0x1e);
        v33 = u128(0x7, 0x6);
        v34 = u128(0x9, 0x8);
        v35 = u128(0xb, 0xa);
        v36 = u128(0xd, 0xc);
        v37 = u128(0xf, 0xe);
        v38 = u128(0x11, 0x10);
        v39 = u128(0x13, 0x12);
        v40 = u128(0x15, 0x14);
        v41 = u128(0x17, 0x16);
        v42 = u128(0x19, 0x18);
        v43 = u128(0x1b, 0x1a);
        do {
            v44 = trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000);
            v45 = v_truncsats32to16x4(v_sgt64x2(v27 ^ u128(0x8000000000000000, 0x8000000000000000), v44));
            v46 = v_truncsats32to16x4(v18 ^ (((uint128_t)v45 << 64) | v45));
            v47 = v_truncsats16to8x8(((uint128_t)v46 << 64) | v46);
            if (((uint8_t)v47 & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28) = 0;
            }
            if (((uint8_t)(v47 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 8) = 0;
            }
            v48 = xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v49 = concat256_128(v29, v27);
            v50 = v_sgt64x4(xor256(v49, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
            v51 = extract32_256(v_shuffle16x16(v50, v50, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v52 = v_truncsats32to16x4(v18 ^ v_shuffle32x4(v51, v51, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v52 << 64) | v52) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 16) = 0;
            }
            v53 = v_truncsats32to16x4(extract128_256(v50, 128));
            v54 = v_truncsats32to16x4(v18 ^ (((uint128_t)v53 << 64) | v53));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v54 << 64) | v54) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 24) = 0;
            }
            v55 = v_sgt64x2(v30 ^ u128(0x8000000000000000, 0x8000000000000000), v44);
            v56 = v_truncsats32to16x4(v55);
            v57 = zext256_128(v18 ^ (((uint128_t)v56 << 64) | v56));
            v58 = concat256_128(v32, v31);
            v59 = v_truncsats32to16x8(v58);
            v60 = concat256_128(v59, v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)));
            v61 = extract16_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 32) = 0;
            }
            v62 = zext256_128(v18 ^ v_shuffle16x8(v55, v55, 0, 1, 2, 3, 4, 5, 4, 6));
            v63 = concat256_128(v59, v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)));
            v64 = extract32_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 40) = 0;
            }
            v65 = concat256_128(v33, v30);
            v66 = v_sgt64x4(xor256(v65, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
            v67 = concat256_128(v_truncsats32to16x8(v66), v59);
            v68 = v_truncsats32to16x4(v18 ^ extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v68 << 64) | v68) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 48) = 0;
            }
            v69 = v_truncsats32to16x4(v18 ^ extract128_256(v_shuffle16x16(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v69 << 64) | v69) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 56) = 0;
            }
            v70 = v_truncsats32to16x4(v_sgt64x2(v34 ^ u128(0x8000000000000000, 0x8000000000000000), v44));
            v71 = v_truncsats32to16x4(v18 ^ (((uint128_t)v70 << 64) | v70));
            v72 = ((uint128_t)v71 << 64) | v71;
            v73 = v_truncsats16to8x16(v58);
            v74 = concat256_128(v73, v_truncsats16to8x16(v_zext16to32x8(v72)));
            if ((extract8_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 64) = 0;
            }
            v75 = concat256_128(v73, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v72), zext256_128(v72), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 72) = 0;
            }
            v76 = concat256_128(v35, v34);
            v77 = v_sgt64x4(xor256(v76, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
            v78 = extract32_256(v_shuffle16x16(v77, v77, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v79 = v_truncsats32to16x4(v18 ^ v_shuffle32x4(v78, v78, 0, 0, 0, 0));
            v80 = zext256_128(((uint128_t)v79 << 64) | v79);
            v81 = concat256_128(v73, v_truncsats16to8x16(v_shuffle64x4(v80, v80, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 80) = 0;
            }
            v82 = v_truncsats32to16x4(extract128_256(v77, 128));
            v83 = v_truncsats32to16x4(v18 ^ (((uint128_t)v82 << 64) | v82));
            v84 = zext256_128(((uint128_t)v83 << 64) | v83);
            v85 = concat256_128(v73, v_truncsats16to8x16(v_shuffle64x4(v84, v84, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 88) = 0;
            }
            v86 = v_sgt64x2(v36 ^ u128(0x8000000000000000, 0x8000000000000000), v44);
            v87 = v_truncsats32to16x4(v86);
            v88 = zext256_128(v18 ^ (((uint128_t)v87 << 64) | v87));
            v89 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v88, v88, 1, 1, 1, 1)), v59);
            v90 = concat256_128(v73, v_truncsats16to8x16(v_shuffle64x4(v89, v89, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 96) = 0;
            }
            v91 = zext256_128(v18 ^ v_shuffle16x8(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6));
            v92 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v91, v91, 1, 1, 1, 1)), v59);
            v93 = concat256_128(v73, v_truncsats16to8x16(v_shuffle64x4(v92, v92, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 104) = 0;
            }
            v94 = concat256_128(v37, v36);
            v95 = v_sgt64x4(xor256(v94, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
            v96 = concat256_128(v_truncsats32to16x8(v95), v59);
            v97 = concat256_128(v_truncsats32to16x8(xor256(v20, v_shuffle64x4(v96, v96, 0, 2, 1, 3))), v59);
            v98 = concat256_128(v73, v_truncsats16to8x16(v_shuffle64x4(v97, v97, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 112) = 0;
            }
            v99 = concat256_128(v_truncsats32to16x8(xor256(v20, v_shuffle16x16(v95, v95, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v59);
            v100 = concat256_128(v73, v_truncsats16to8x16(v_shuffle64x4(v99, v99, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 120) = 0;
            }
            v101 = v_truncsats32to16x4(v_sgt64x2(v38 ^ u128(0x8000000000000000, 0x8000000000000000), v44));
            v102 = v_truncsats32to16x4(v18 ^ (((uint128_t)v101 << 64) | v101));
            v103 = v_truncsats16to8x8(((uint128_t)v102 << 64) | v102);
            if (((uint8_t)v103 & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 128) = 0;
            }
            if (((uint8_t)(v103 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 136) = 0;
            }
            v104 = concat256_128(v39, v38);
            v105 = v_sgt64x4(xor256(v104, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
            v106 = extract32_256(v_shuffle16x16(v105, v105, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v107 = v_truncsats32to16x4(v18 ^ v_shuffle32x4(v106, v106, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v107 << 64) | v107) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 144) = 0;
            }
            v108 = v_truncsats32to16x4(extract128_256(v105, 128));
            v109 = v_truncsats32to16x4(v18 ^ (((uint128_t)v108 << 64) | v108));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v109 << 64) | v109) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 152) = 0;
            }
            v110 = v_sgt64x2(v40 ^ u128(0x8000000000000000, 0x8000000000000000), v44);
            v111 = v_truncsats32to16x4(v110);
            v112 = zext256_128(v18 ^ (((uint128_t)v111 << 64) | v111));
            v113 = concat256_128(v59, v_truncsats32to16x8(v_shuffle64x4(v112, v112, 1, 1, 1, 1)));
            v114 = extract16_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v114, v114, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 160) = 0;
            }
            v115 = zext256_128(v18 ^ v_shuffle16x8(v110, v110, 0, 1, 2, 3, 4, 5, 4, 6));
            v116 = concat256_128(v59, v_truncsats32to16x8(v_shuffle64x4(v115, v115, 1, 1, 1, 1)));
            v117 = extract32_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v117, v117, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 168) = 0;
            }
            v118 = concat256_128(v41, v40);
            v119 = v_sgt64x4(xor256(v118, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
            v120 = concat256_128(v_truncsats32to16x8(v119), v59);
            v121 = v_truncsats32to16x4(v18 ^ extract128_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v121 << 64) | v121) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 176) = 0;
            }
            v122 = v_truncsats32to16x4(v18 ^ extract128_256(v_shuffle16x16(v119, v119, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v122 << 64) | v122) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 184) = 0;
            }
            v123 = v_truncsats32to16x4(v_sgt64x2(v42 ^ u128(0x8000000000000000, 0x8000000000000000), v44));
            v124 = v_truncsats32to16x4(v18 ^ (((uint128_t)v123 << 64) | v123));
            v125 = ((uint128_t)v124 << 64) | v124;
            v126 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v125)), v73);
            if ((extract8_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 192) = 0;
            }
            v127 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v125), zext256_128(v125), 1, 1, 1, 1)), v73);
            if ((extract8_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 200) = 0;
            }
            v128 = concat256_128(v43, v42);
            v129 = v_sgt64x4(xor256(v128, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
            v130 = extract32_256(v_shuffle16x16(v129, v129, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v131 = v_truncsats32to16x4(v18 ^ v_shuffle32x4(v130, v130, 0, 0, 0, 0));
            v132 = zext256_128(((uint128_t)v131 << 64) | v131);
            v133 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v132, v132, 1, 1, 1, 1)), v73);
            if ((extract8_256(v_shuffle64x4(v133, v133, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 208) = 0;
            }
            v134 = v_truncsats32to16x4(extract128_256(v129, 128));
            v135 = v_truncsats32to16x4(v18 ^ (((uint128_t)v134 << 64) | v134));
            v136 = zext256_128(((uint128_t)v135 << 64) | v135);
            v137 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v136, v136, 1, 1, 1, 1)), v73);
            if ((extract8_256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 216) = 0;
            }
            v138 = v_sgt64x2(v31 ^ u128(0x8000000000000000, 0x8000000000000000), v44);
            v139 = v_truncsats32to16x4(v138);
            v140 = zext256_128(v18 ^ (((uint128_t)v139 << 64) | v139));
            v141 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v140, v140, 1, 1, 1, 1)), v59);
            v142 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v141, v141, 0, 2, 1, 3)), v73);
            if ((extract8_256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 224) = 0;
            }
            v143 = zext256_128(v18 ^ v_shuffle16x8(v138, v138, 0, 1, 2, 3, 4, 5, 4, 6));
            v144 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v143, v143, 1, 1, 1, 1)), v59);
            v145 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v144, v144, 0, 2, 1, 3)), v73);
            if ((extract8_256(v_shuffle64x4(v145, v145, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 232) = 0;
            }
            v146 = v_sgt64x4(xor256(v58, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
            v147 = concat256_128(v_truncsats32to16x8(v146), v59);
            v148 = concat256_128(v_truncsats32to16x8(xor256(v20, v_shuffle64x4(v147, v147, 0, 2, 1, 3))), v59);
            v149 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v148, v148, 0, 2, 1, 3)), v73);
            if ((extract8_256(v_shuffle64x4(v149, v149, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 240) = 0;
            }
            v150 = concat256_128(v_truncsats32to16x8(xor256(v20, v_shuffle16x16(v146, v146, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v59);
            v151 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v150, v150, 0, 2, 1, 3)), v73);
            if ((extract8_256(v_shuffle64x4(v151, v151, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v24)) + v28 + 248) = 0;
            }
            v28 = v28 + 256;
            v152 = v_add64x4(v49, v256(0x20, 0x20, 0x20, 0x20));
            v153 = v_add64x4(v65, v256(0x20, 0x20, 0x20, 0x20));
            v154 = v_add64x4(v76, v256(0x20, 0x20, 0x20, 0x20));
            v155 = v_add64x4(v94, v256(0x20, 0x20, 0x20, 0x20));
            v156 = v_add64x4(v104, v256(0x20, 0x20, 0x20, 0x20));
            v157 = v_add64x4(v118, v256(0x20, 0x20, 0x20, 0x20));
            v158 = v_add64x4(v128, v256(0x20, 0x20, 0x20, 0x20));
            v159 = v_add64x4(v58, v256(0x20, 0x20, 0x20, 0x20));
            v27 = trunc128_256(v152);
            v29 = extract128_256(v152, 128);
            v30 = trunc128_256(v153);
            v31 = trunc128_256(v159);
            v32 = extract128_256(v159, 128);
            v33 = extract128_256(v153, 128);
            v34 = trunc128_256(v154);
            v35 = extract128_256(v154, 128);
            v36 = trunc128_256(v155);
            v37 = extract128_256(v155, 128);
            v38 = trunc128_256(v156);
            v39 = extract128_256(v156, 128);
            v40 = trunc128_256(v157);
            v41 = extract128_256(v157, 128);
            v42 = trunc128_256(v158);
            v43 = extract128_256(v158, 128);
        } while (((uint64_t)v23 + 31) >> 5 << 8 != v28);
    continue_b81:
        v21 = v21 + 1;
    } while (v21 != v16);
    return;
}
