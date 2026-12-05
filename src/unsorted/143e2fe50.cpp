#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2fe50.h"
#include "unsorted/143e2fe10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_1465595a0::vf3()
{
    uint128_t xmm9;
    struct class_1465595a0 *v1;
    v256_t v2, v28, v62, v63, v66, v70, v71, v72, v73, v74, v76;
    uint32_t v3, v4, v5, v15, v17, v21, v22, v26, v30, v31, v42, v44, v45, v46, v50, v52, v55, v56, v80,
        v81, v82, v92, v94, v98, v99, v103, v107, v111, v115;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v20, v23, v27, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v48, v64, v65, v67, v68, v79, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v95, v97, v100, v104, v109, v113, v117;
    void *v16, *v19, *v24, *v29, *v43, *v47, *v49, *v53, *v57, *v58, *v59, *v61, *v69, *v78, *v93, *v96,
        *v101, *v105, *v106, *v108, *v110, *v112, *v114, *v116, *v118;
    uint128_t v25, v54, v75, v102;
    uint8_t v51;
    uint16_t v60, v77;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = (struct class_1465595a0 *)sub_144f97130(144);
    if (v1 == NULL) {
        return;
    }
    local_100 = (uint64_t)v1;
    local_108 = (uint64_t)v1;
    local_110 = (uint64_t)this;
    v1->vt = ((struct class_1465595a0_vtbl *)((void *)&g_1465595a0));
    v2 = *(v256_u *)(((char *)((void *)this)) + 20);
    *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    *(v256_u *)(((char *)((void *)v1)) + 20) = v2;
    *(uint128_u *)&v1->f0x38_32 = 0;
    v3 = this->f0x3c_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        if (v3 < 14) {
            v5 = 1;
        } else {
            v6 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v7 = (v6 >> 1) | v6;
            v8 = (v7 >> 2) | v7;
            v9 = (v8 >> 4) | v8;
            v10 = (v9 >> 8) | v9;
            v11 = (v10 >> 16) | v10;
            v5 = (((v11 >> 32) | v11) + 1) >> 4;
        }
        v12 = (uint64_t)v5 * 720;
        v13 = sub_144d9c140(16, v12);
        v1->f0x40_64 = v13;
        if (v13 == 0) {
            __trap("bp");
        }
        v1->f0x38_32 = v5;
        v14 = 0;
        do {
            *(uint64_u *)(v13 + v14) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v13 + v14))) + 8) = 0x8080808080808080;
            v14 = v14 + 720;
        } while (v12 != v14);
        v15 = this->f0x3c_32;
        if (v15 == 0) {
            v4 = 0;
        } else {
            v16 = (void *)this->f0x40_64;
            v17 = v15;
            do {
                v18 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + v18))) goto continue_b15;
                    v19 = (void *)v1->f0x40_64;
                    v20 = (uint64_t)v16 + 16 + v18 * 44;
                    v21 = *(uint32_u *)v20;
                    v22 = v1->f0x38_32 - 1;
                    v23 = (v21 >> 7) & v22;
                    for (;;) {
                        v24 = ((char *)(v19)) + v23 * 720;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        if (v26 != 0) break;
                        v23 = ((uint32_t)v23 + 1) & v22;
                    }
                    v27 = ctz32(v26);
                    *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
                    v28 = *(v256_u *)v20;
                    v29 = ((char *)(v24)) + v27 * 44;
                    *(v256_u *)(((char *)(v29)) + 28) = *(v256_u *)(v20 + 12);
                    *(v256_u *)(((char *)(v29)) + 16) = v28;
                    v17 = v17 - 1;
                continue_b15:
                    v18 = v18 + 1;
                } while (v18 != 16);
                v16 = ((char *)(v16)) + 720;
            } while (v17 != 0);
            v4 = this->f0x3c_32;
        }
    }
    v1->f0x3c_32 = v4;
    *(uint128_u *)&v1->f0x48_32 = 0;
    v30 = this->f0x4c_32;
    if (v30 == 0) {
        v31 = 0;
    } else {
        if (v30 < 14) {
            v32 = 1;
        } else {
            v33 = mulhi_u64((uint64_t)v30 * 100 + 86, 0x2f149902f149903) - 1;
            v34 = (v33 >> 1) | v33;
            v35 = (v34 >> 2) | v34;
            v36 = (v35 >> 4) | v35;
            v37 = (v36 >> 8) | v36;
            v38 = (v37 >> 16) | v37;
            v32 = (((v38 >> 32) | v38) + 1) >> 4;
        }
        v39 = (uint64_t)(uint32_t)v32 * 528;
        v40 = sub_144d9c140(16, v39);
        v1->f0x50_64 = v40;
        if (v40 == 0) {
            __trap("bp");
        }
        v1->f0x48_32 = v32;
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 528;
        } while (v39 != v41);
        v42 = this->f0x4c_32;
        if (v42 == 0) {
            v31 = 0;
        } else {
            v43 = (void *)this->f0x50_64;
            v44 = v32 + 0x1ffffff;
            v45 = (uint32_t)v32 - 1;
            local_d0 = v40;
            local_f4 = v44;
            local_c8 = v45;
            *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v46 = v42;
            do {
                v47 = ((char *)(v43)) + 16;
                local_e0 = (uint64_t)v43;
                local_e8 = (uint64_t)v47;
                v48 = 0;
                do {
                    local_d8 = v48;
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + v48))) goto continue_b39;
                    v49 = ((char *)(v47)) + (v48 << 5);
                    v50 = *(uint32_u *)v49;
                    local_c0 = (uint64_t)v49;
                    v51 = (uint8_t)v50 & 0x7f;
                    local_f0 = ((uint64_t)v50 & 0xffffffffffffff00) | v51;
                    v52 = (v50 >> 7) & v44;
                    do {
                        v53 = (void *)(v40 + (uint64_t)v52 * 528);
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 == 0) goto continue_b38;
                        v56 = ctz32(v55);
                        *(uint8_t *)(((char *)(v53)) + v56) = v51;
                        v57 = ((char *)(v53)) + (v56 << 5);
                        *(uint32_u *)(((char *)(v57)) + 16) = *(uint32_u *)v49;
                        v58 = ((char *)(v57)) + 24;
                        *(uint64_u *)v58 = 0;
                        v59 = ((char *)(v57)) + 32;
                        *(uint32_u *)v59 = 0;
                        v60 = *(uint16_u *)(((char *)(v49)) + 16);
                        if (v60 != 0) {
                            *(uint16_u *)v59 = v60;
                            local_ec = v46;
                            *(uint16_u *)(((char *)(v57)) + 34) = v60;
                            v61 = (void *)sub_144d9c140(4, (uint64_t)v60 << 2);
                            v62 = concat256_128(__clobbered_ymm9h, xmm9);
                            v63 = v_eq32x8(v62, v62);
                            v64 = (uint64_t)v60 + 0x3fffffffffffffff;
                            v65 = v64 & 0x3fffffffffffffff;
                            v66 = or256(v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v67 = 0;
                            v68 = 0;
                            do {
                                v69 = ((char *)(v61)) + v67;
                                v70 = v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0);
                                v71 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 24), (uint128_t)((uint64_t)v69 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v69 + 16), (uint128_t)((uint64_t)v69 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 8), (uint128_t)((uint64_t)v69 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v69, (uint128_t)((uint64_t)v69 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v72 = xor256(v63, v_shuffle64x4(v71, v71, 0, 2, 1, 3));
                                v73 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)));
                                v74 = xor256(v63, v_shuffle64x4(v73, v73, 0, 2, 1, 3));
                                v75 = (((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72)));
                                v76 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v75, v75, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v61,   v68,   trunc128_256(v76),   0,   extract128_256(v76, 128),   0);
                                v68 = v68 + 8;
                                v67 = v67 + 32;
                            } while (v65 - ((uint32_t)v64 & 7) + 8 != v68);
                            *(ptr_u *)v58 = v61;
                            v46 = v46;
                            v77 = *(uint16_u *)v59;
                            if (v77 == 0) {
                                xmm9 = trunc128_256(v63);
                            } else {
                                v78 = *(ptr_u *)(((char *)(v49)) + 8);
                                v79 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v61)) + v79) = *(uint32_u *)(((char *)(v78)) + v79);
                                    v79 = v79 + 4;
                                } while ((uint32_t)v77 << 2 != v79);
                                xmm9 = trunc128_256(v63);
                            }
                        }
                        *(uint32_u *)(((char *)(v57)) + 40) = *(uint32_u *)(((char *)(v49)) + 24);
                        v46 = v46 - 1;
                    continue_b38:
                        v52 = (v52 + 1) & v45;
                    } while ((uint16_t)v55 == 0);
                continue_b39:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v43 = ((char *)(v43)) + 528;
            } while (v46 != 0);
            v31 = this->f0x4c_32;
        }
    }
    v1->f0x4c_32 = v31;
    *(uint128_u *)&v1->f0x58_32 = 0;
    v80 = this->f0x5c_32;
    if (v80 == 0) {
        v81 = 0;
    } else {
        if (v80 < 14) {
            v82 = 1;
        } else {
            v83 = mulhi_u64((uint64_t)v80 * 100 + 86, 0x2f149902f149903) - 1;
            v84 = (v83 >> 1) | v83;
            v85 = (v84 >> 2) | v84;
            v86 = (v85 >> 4) | v85;
            v87 = (v86 >> 8) | v86;
            v88 = (v87 >> 16) | v87;
            v82 = (((v88 >> 32) | v88) + 1) >> 4;
        }
        v89 = (uint64_t)v82 * 400;
        v90 = sub_144d9c140(16, v89);
        v1->f0x60_64 = v90;
        if (v90 == 0) {
            __trap("bp");
        }
        v1->f0x58_32 = v82;
        v91 = 0;
        do {
            *(uint64_u *)(v90 + v91) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v90 + v91))) + 8) = 0x8080808080808080;
            v91 = v91 + 400;
        } while (v89 != v91);
        v92 = this->f0x5c_32;
        if (v92 == 0) {
            v81 = 0;
        } else {
            v93 = (void *)this->f0x60_64;
            v94 = v92;
            do {
                v95 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v93)) + v95))) goto continue_b61;
                    v96 = (void *)v1->f0x60_64;
                    v97 = (uint64_t)v93 + 16 + v95 * 24;
                    v98 = *(uint32_u *)v97;
                    v99 = v1->f0x58_32 - 1;
                    v100 = (v98 >> 7) & v99;
                    for (;;) {
                        v101 = ((char *)(v96)) + v100 * 400;
                        v102 = *(uint128_t *)v101;
                        v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                        if (v103 != 0) break;
                        v100 = ((uint32_t)v100 + 1) & v99;
                    }
                    v104 = ctz32(v103);
                    *(uint8_t *)(((char *)(v101)) + v104) = (uint8_t)v98 & 0x7f;
                    v105 = ((char *)(v101)) + v104 * 24;
                    *(uint32_u *)(((char *)(v105)) + 16) = *(uint32_u *)v97;
                    v106 = ((char *)(v105)) + 24;
                    *(uint128_u *)v106 = 0;
                    v107 = *(uint32_u *)(v97 + 12);
                    if (v107 != 0) {
                        v108 = *(ptr_u *)(v97 + 16);
                        v109 = (uint64_t)v107 << 2;
                        v110 = (void *)sub_144d9c140(4, v109);
                        *(ptr_u *)(((char *)(v105)) + 32) = v110;
                        if (v110 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v106 = v107;
                        memcpy(v110, v108, v109);
                        *(uint32_u *)(((char *)(v105)) + 28) = v107;
                    }
                    v94 = v94 - 1;
                continue_b61:
                    v95 = v95 + 1;
                } while (v95 != 16);
                v93 = ((char *)(v93)) + 400;
            } while (v94 != 0);
            v81 = this->f0x5c_32;
        }
    }
    v1->f0x5c_32 = v81;
    *(uint128_u *)&v1->f0x68_32 = 0;
    v111 = this->f0x6c_32;
    if (v111 != 0) {
        v112 = (void *)this->f0x70_64;
        v113 = (uint64_t)v111 << 2;
        v114 = (void *)sub_144d9c140(4, v113);
        v1->f0x70_64 = (uint64_t)v114;
        if (v114 == NULL) {
            __trap("bp");
        }
        v1->f0x68_32 = v111;
        memcpy(v114, v112, v113);
        v1->f0x6c_32 = v111;
    }
    *(uint128_u *)&v1->f0x78_32 = 0;
    v115 = this->f0x7c_32;
    if (v115 != 0) {
        v116 = (void *)this->f0x80_64;
        v117 = (uint64_t)v115 << 2;
        v118 = (void *)sub_144d9c140(4, v117);
        v1->f0x80_64 = (uint64_t)v118;
        if (v118 == NULL) {
            __trap("bp");
        }
        v1->f0x78_32 = v115;
        memcpy(v118, v116, v117);
        v1->f0x7c_32 = v115;
    }
    return;
}
