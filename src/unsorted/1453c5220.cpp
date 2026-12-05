#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c5220.h"
#include "unsorted/1400092e0.h"
#include "unsorted/140051f40.h"
#include "unsorted/1425da060.h"
#include "unsorted/1452fa330.h"

int32_t class_14667a2e0::vf15(struct s_1400092e0_2 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t xmm11;
    uint128_t xmm7;
    struct s_1453c5220_32 *v1;
    uint64_t v2, v4, v6, v7, v9, v13, v20, v24, v31, v35, v42, v46, v53, v57, v69, v72, v73, v74, v77,
        v78, v79, v82, v90, v92, v93, v94, v97, v98, v99, v102, v109;
    uint32_t v3, v10, v11, v12, v14, v15, v16, v18, v21, v22, v23, v25, v26, v27, v29, v32, v33, v34,
        v36, v37, v38, v40, v43, v44, v45, v47, v48, v49, v51, v54, v55, v56, v58, v59, v60, v65;
    uint16_t v5, v17, v19, v28, v30, v39, v41, v50, v52, v61;
    void *v8;
    uint128_t v62, v67, v76, v81, v84, v96, v101;
    v256_t v63, v64, v66, v68, v70, v71, v75, v80, v83, v85, v86, v87, v88, v89, v91, v95, v100, v103,
        v104, v105, v106, v107, v108;
    uint8_t local_fe[10];
    uint8_t local_f2[10];

    v1 = (struct s_1453c5220_32 *)a5;
    v1->f0x0_32 = a4;
    v1->f0x4_64 = 0;
    v1->f0xc_16 = 0;
    v2 = this->vt->vf6(this);
    v3 = a2->f0x30_32;
    v4 = *(uint32_u *)a3;
    sub_1453c59c0(a2, ((struct s_1425da160_0 *)(local_f2)));
    sub_1452fa330(a2, ((struct s_14005f8f0_1 *)(local_fe)));
    if ((uint32_t)v2 == 0) {
        return ((uint64_t)a4 << 1) + 46;
    }
    v5 = a2->f0x3c_16;
    v6 = (uint32_t)v2;
    v7 = ((uint64_t)a3 + (v4 << 3) + 19) & 0xfffffffffffffff0;
    v8 = (void *)(((uint64_t)v1 + 31) & 0xfffffffffffffff0);
    if (v5 == 0) {
        v9 = 0;
    } else {
        v10 = *(uint16_u *)local_fe;
        v11 = 0;
        v9 = 0;
        do {
            v12 = (uint16_t)v10;
            v13 = v6;
            do {
                if (*(float_u *)(v7 + ((uint64_t)v12 << 2)) > 0.0f) {
                    *(uint16_u *)v8 = v11;
                    v1->f0x4_16 = v1->f0x4_16 + 1;
                    v10 = *(uint16_u *)local_fe;
                    v8 = ((char *)(v8)) + 2;
                    v9 = (uint32_t)v9 + 1;
                    break;
                }
                v12 = v12 + v3;
                v13 = v13 - 1;
            } while (v13 != 0);
            v14 = v10 + 1;
            v15 = v11 + 1;
            *(uint16_u *)local_fe = v14;
            v10 = v14;
            v11 = v15;
        } while ((uint16_t)v11 != v5);
    }
    v16 = (uint32_t)(v9 + 3) & 0xfffffffc;
    if ((uint32_t)v9 != v16) {
        v17 = *(uint16_u *)local_f2;
        v18 = (uint32_t)v9 - v16;
        for (;;) {
            *(uint16_u *)v8 = v17;
            v8 = ((char *)(v8)) + 2;
            if (v18 == -1) break;
            v18 = v18 + 1;
        }
    }
    v19 = a2->f0x3e_16;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v21 = *(uint16_u *)&local_fe[2];
        v22 = 0;
        v20 = 0;
        do {
            v23 = (uint16_t)v21;
            v24 = v6;
            do {
                if (*(float_u *)(v7 + ((uint64_t)v23 << 2)) > 0.0f) {
                    *(uint16_u *)v8 = v22;
                    v1->f0x6_16 = v1->f0x6_16 + 1;
                    v21 = *(uint16_u *)&local_fe[2];
                    v8 = ((char *)(v8)) + 2;
                    v20 = (uint32_t)v20 + 1;
                    break;
                }
                v23 = v23 + v3;
                v24 = v24 - 1;
            } while (v24 != 0);
            v25 = v21 + 1;
            v26 = v22 + 1;
            *(uint16_u *)&local_fe[2] = v25;
            v21 = v25;
            v22 = v26;
        } while ((uint16_t)v22 != v19);
    }
    v27 = (uint32_t)(v20 + 3) & 0xfffffffc;
    if ((uint32_t)v20 != v27) {
        v28 = *(uint16_u *)&local_f2[2];
        v29 = (uint32_t)v20 - v27;
        for (;;) {
            *(uint16_u *)v8 = v28;
            v8 = ((char *)(v8)) + 2;
            if (v29 == -1) break;
            v29 = v29 + 1;
        }
    }
    v30 = a2->f0x40_16;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v32 = *(uint16_u *)&local_fe[4];
        v33 = 0;
        v31 = 0;
        do {
            v34 = (uint16_t)v32;
            v35 = v6;
            do {
                if (*(float_u *)(v7 + ((uint64_t)v34 << 2)) > 0.0f) {
                    *(uint16_u *)v8 = v33;
                    v1->f0x8_16 = v1->f0x8_16 + 1;
                    v32 = *(uint16_u *)&local_fe[4];
                    v8 = ((char *)(v8)) + 2;
                    v31 = (uint32_t)v31 + 1;
                    break;
                }
                v34 = v34 + v3;
                v35 = v35 - 1;
            } while (v35 != 0);
            v36 = v32 + 1;
            v37 = v33 + 1;
            *(uint16_u *)&local_fe[4] = v36;
            v32 = v36;
            v33 = v37;
        } while ((uint16_t)v33 != v30);
    }
    v38 = (uint32_t)(v31 + 3) & 0xfffffffc;
    if ((uint32_t)v31 != v38) {
        v39 = *(uint16_u *)&local_f2[4];
        v40 = (uint32_t)v31 - v38;
        for (;;) {
            *(uint16_u *)v8 = v39;
            v8 = ((char *)(v8)) + 2;
            if (v40 == -1) break;
            v40 = v40 + 1;
        }
    }
    v41 = a2->f0x42_16;
    if (v41 == 0) {
        v42 = 0;
    } else {
        v43 = *(uint16_u *)&local_fe[6];
        v44 = 0;
        v42 = 0;
        do {
            v45 = (uint16_t)v43;
            v46 = v6;
            do {
                if (*(float_u *)(v7 + ((uint64_t)v45 << 2)) > 0.0f) {
                    *(uint16_u *)v8 = v44;
                    v1->f0xa_16 = v1->f0xa_16 + 1;
                    v43 = *(uint16_u *)&local_fe[6];
                    v8 = ((char *)(v8)) + 2;
                    v42 = (uint32_t)v42 + 1;
                    break;
                }
                v45 = v45 + v3;
                v46 = v46 - 1;
            } while (v46 != 0);
            v47 = v43 + 1;
            v48 = v44 + 1;
            *(uint16_u *)&local_fe[6] = v47;
            v43 = v47;
            v44 = v48;
        } while ((uint16_t)v44 != v41);
    }
    v49 = (uint32_t)(v42 + 3) & 0xfffffffc;
    if ((uint32_t)v42 != v49) {
        v50 = *(uint16_u *)&local_f2[6];
        v51 = (uint32_t)v42 - v49;
        for (;;) {
            *(uint16_u *)v8 = v50;
            v8 = ((char *)(v8)) + 2;
            if (v51 == -1) break;
            v51 = v51 + 1;
        }
    }
    v52 = a2->f0x44_16;
    if (v52 == 0) {
        v53 = 0;
    } else {
        v54 = *(uint16_u *)&local_fe[8];
        v55 = 0;
        v53 = 0;
        do {
            v56 = (uint16_t)v54;
            v57 = v6;
            do {
                if (*(float_u *)(v7 + ((uint64_t)v56 << 2)) > 0.0f) {
                    *(uint16_u *)v8 = v55;
                    v1->f0xc_16 = v1->f0xc_16 + 1;
                    v54 = *(uint16_u *)&local_fe[8];
                    v8 = ((char *)(v8)) + 2;
                    v53 = (uint32_t)v53 + 1;
                    break;
                }
                v56 = v56 + v3;
                v57 = v57 - 1;
            } while (v57 != 0);
            v58 = v54 + 1;
            v59 = v55 + 1;
            *(uint16_u *)&local_fe[8] = v58;
            v54 = v58;
            v55 = v59;
        } while ((uint16_t)v55 != v52);
    }
    v60 = (uint32_t)(v53 + 3) & 0xfffffffc;
    if (v60 == (uint32_t)v53) {
        return ((uint64_t)a4 << 1) + 46;
    }
    v61 = *(uint16_u *)&local_f2[8];
    v62 = v_eq32x4(xmm7, xmm7);
    v63 = concat256_128(__clobbered_ymm11h, xmm11);
    v64 = v_eq32x8(v63, v63);
    v65 = v60 + ~(uint32_t)v53;
    v66 = v_shuffle64x4(zext256_32(v65), zext256_32(v65), 0, 0, 0, 0);
    v67 = trunc128_256(v66) | u128(0x8000000000000000, 0x8000000000000000);
    v68 = or256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v69 = 0;
    do {
        v70 = v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0);
        v71 = or256(v70, v256(0x3, 0x2, 0x1, 0x0));
        v72 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v71) ^ u128(0x8000000000000000, 0x8000000000000000), v67));
        v73 = v_truncsats32to16x4((((uint128_t)v72 << 64) | v72) ^ v62);
        v74 = v_truncsats16to8x8(((uint128_t)v73 << 64) | v73);
        if (((uint8_t)v74 & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1)) = v61;
        }
        if (((uint8_t)(v74 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 2) = v61;
        }
        v75 = v_sgt64x4(xor256(v71, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68);
        v76 = extract32_256(v_shuffle16x16(v75, v75, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v77 = v_truncsats32to16x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0) ^ v62);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v77 << 64) | v77) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 4) = v61;
        }
        v78 = v_truncsats32to16x4(extract128_256(v75, 128));
        v79 = v_truncsats32to16x4((((uint128_t)v78 << 64) | v78) ^ v62);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v79 << 64) | v79) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 6) = v61;
        }
        v80 = or256(v70, v256(0x7, 0x6, 0x5, 0x4));
        v81 = v_sgt64x2(trunc128_256(v80) ^ u128(0x8000000000000000, 0x8000000000000000), v67);
        v82 = v_truncsats32to16x4(v81);
        v83 = zext256_128((((uint128_t)v82 << 64) | v82) ^ v62);
        v84 = v_truncsats32to16x8(v66);
        v85 = concat256_128(v84, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 8) = v61;
        }
        v86 = zext256_128(v_shuffle16x8(v81, v81, 0, 1, 2, 3, 4, 5, 4, 6) ^ v62);
        v87 = concat256_128(v84, v_truncsats32to16x8(v_shuffle64x4(v86, v86, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 10) = v61;
        }
        v88 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v80, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68)), v84);
        v89 = concat256_128(v84, v_truncsats32to16x8(xor256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), v64)));
        v90 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), 128));
        if (((uint8_t)(v90 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 12) = v61;
        }
        if (((uint8_t)(v90 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 14) = v61;
        }
        v91 = or256(v70, v256(0xb, 0xa, 0x9, 0x8));
        v92 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v91) ^ u128(0x8000000000000000, 0x8000000000000000), v67));
        v93 = v_truncsats32to16x4((((uint128_t)v92 << 64) | v92) ^ v62);
        v94 = v_truncsats16to8x8(((uint128_t)v93 << 64) | v93);
        if (((uint8_t)(v94 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 16) = v61;
        }
        if (((uint8_t)(v94 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 18) = v61;
        }
        v95 = v_sgt64x4(xor256(v91, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68);
        v96 = extract32_256(v_shuffle16x16(v95, v95, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v97 = v_truncsats32to16x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0) ^ v62);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v97 << 64) | v97) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 20) = v61;
        }
        v98 = v_truncsats32to16x4(extract128_256(v95, 128));
        v99 = v_truncsats32to16x4((((uint128_t)v98 << 64) | v98) ^ v62);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 22) = v61;
        }
        v100 = or256(v70, v256(0xf, 0xe, 0xd, 0xc));
        v101 = v_sgt64x2(trunc128_256(v100) ^ u128(0x8000000000000000, 0x8000000000000000), v67);
        v102 = v_truncsats32to16x4(v101);
        v103 = zext256_128((((uint128_t)v102 << 64) | v102) ^ v62);
        v104 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v84);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 24) = v61;
        }
        v105 = zext256_128(v_shuffle16x8(v101, v101, 0, 1, 2, 3, 4, 5, 4, 6) ^ v62);
        v106 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v105, v105, 1, 1, 1, 1)), v84);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 26) = v61;
        }
        v107 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v100, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68)), v84);
        v108 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), v64)), v84);
        v109 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v108, v108, 0, 2, 1, 3), 128));
        if (((uint8_t)(v109 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 28) = v61;
        }
        if (((uint8_t)(v109 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)(v8)) + (v69 << 1) + 30) = v61;
        }
        v69 = v69 + 16;
    } while ((((uint64_t)v65 + 16) & 0xfffffffffffffff0) != v69);
    return ((uint64_t)a4 << 1) + 46;
}

void sub_1453c59c0(struct s_1453c59f0_0 *a1, struct s_1453c59c0_1 *a2)
{
    sub_1453c59f0(a1, a2);
    a2->f0x0_64 = v_add16x8((uint128_t)a2->f0x0_64, 0x2000100010001);
    a2->f0x8_16 = a2->f0x8_16 + 4;
    return;
}

void sub_1453c59f0(struct s_1453c59f0_0 *a1, struct s_1453c59f0_1 *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = (uint32_t)a1->f0x44_16 + 3;
    a2->f0x8_16 = (uint16_t)(v1 >> 2);
    v2 = (v1 >> 2) + ((uint64_t)(((uint32_t)a1->f0x42_16 + 3) >> 2) << 1);
    a2->f0x6_16 = v2;
    v3 = ((a1->f0x40_32 + 3) & 0xfffffffc) + v2;
    a2->f0x4_16 = v3;
    v4 = (((uint32_t)a1->f0x3e_16 + 3) & 0xfffffffc) + v3;
    a2->f0x2_16 = v4;
    a2->f0x0_16 = ((a1->f0x3c_32 + 3) & 0xfffffffc) + v4;
    a2->f0x6_16 = v2 << 1;
    a2->f0x8_16 = v1 & 0xfffc;
    return;
}
