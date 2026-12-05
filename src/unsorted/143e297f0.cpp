#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e297f0.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/143b99a30.h"
#include "unsorted/143e297b0.h"
#include "unsorted/143e2a520.h"
#include "unsorted/143e2a550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_146559820::vf3()
{
    uint128_t xmm9;
    struct class_146559820 *v1;
    uint16_t v2, v33, v41, v47, v48, v49, v50, v70, v71, v72, v73;
    uint64_t v3, v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v24, v27, v31, v34, v36, v43,
        v45, v46, v51, v55, v56, v58, v59, v69, v74, v78, v79, v81, v82, v92;
    void *v5, *v20, *v23, *v28, *v32, *v37, *v42, *v44, *v52, *v60, *v68, *v75, *v83, *v91;
    uint32_t v7, v8, v9, v19, v21, v25, v26, v30;
    uint128_t v29, v40, v66, v89;
    struct s_143e297f0_32 *v35;
    struct s_143e297f0_33 *v38, *v39, *v93;
    v256_t v53, v54, v57, v61, v62, v63, v64, v65, v67, v76, v77, v80, v84, v85, v86, v87, v88, v90;

    v1 = (struct class_146559820 *)sub_144f97130(80);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_146559820_vtbl *)((void *)&g_146559820));
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_8 = this->f0x10_8;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v2 = this->f0x20_16;
    if (v2 != 0) {
        v1->f0x20_16 = v2;
        v1->f0x22_16 = v2;
        v3 = (uint32_t)v2 << 2;
        v4 = sub_144d9c140(4, v3);
        v1->f0x18_64 = v4;
        v5 = (void *)this->f0x18_64;
        v6 = 0;
        do {
            *(uint32_u *)(v4 + v6) = *(uint32_u *)(((char *)(v5)) + v6);
            v6 = v6 + 4;
        } while (v3 != v6);
    }
    *(uint128_u *)&v1->f0x28_32 = 0;
    v7 = this->f0x2c_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        if (v7 < 14) {
            v9 = 1;
        } else {
            v10 = mulhi_u64((uint64_t)v7 * 100 + 86, 0x2f149902f149903) - 1;
            v11 = (v10 >> 1) | v10;
            v12 = (v11 >> 2) | v11;
            v13 = (v12 >> 4) | v12;
            v14 = (v13 >> 8) | v13;
            v15 = (v14 >> 16) | v14;
            v9 = (((v15 >> 32) | v15) + 1) >> 4;
        }
        v16 = (uint64_t)v9 * 336;
        v17 = sub_144d9c140(16, v16);
        v1->f0x30_64 = v17;
        if (v17 == 0) {
            __trap("bp");
        }
        v1->f0x28_32 = v9;
        v18 = 0;
        do {
            *(uint64_u *)(v17 + v18) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v17 + v18))) + 8) = 0x8080808080808080;
            v18 = v18 + 336;
        } while (v16 != v18);
        v19 = this->f0x2c_32;
        if (v19 == 0) {
            v8 = 0;
        } else {
            v20 = (void *)this->f0x30_64;
            v21 = v19;
            do {
                v22 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + v22))) goto continue_b16;
                    v23 = (void *)v1->f0x30_64;
                    v24 = (uint64_t)v20 + 16 + v22 * 20;
                    v25 = *(uint32_u *)v24;
                    v26 = v1->f0x28_32 - 1;
                    v27 = (v25 >> 7) & v26;
                    for (;;) {
                        v28 = ((char *)(v23)) + v27 * 336;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                        if (v30 != 0) break;
                        v27 = ((uint32_t)v27 + 1) & v26;
                    }
                    v31 = ctz32(v30);
                    *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v25 & 0x7f;
                    v32 = ((char *)(v28)) + v31 * 20;
                    *(uint32_u *)(((char *)(v32)) + 32) = *(uint32_u *)(v24 + 16);
                    *(uint128_u *)(((char *)(v32)) + 16) = *(uint128_u *)v24;
                    v21 = v21 - 1;
                continue_b16:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v20 = ((char *)(v20)) + 336;
            } while (v21 != 0);
            v8 = this->f0x2c_32;
        }
    }
    v1->f0x2c_32 = v8;
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v33 = this->f0x40_16;
    if (v33 == 0) {
        v1->f0x48_32 = this->f0x48_32;
        return;
    }
    v1->f0x40_16 = v33;
    v1->f0x42_16 = v33;
    v34 = ((uint32_t)v33 << 7) + ((uint64_t)v33 << 3);
    v35 = (struct s_143e297f0_32 *)sub_144d9c140(8, v34);
    v36 = 0;
    do {
        v37 = ((char *)((void *)v35)) + v36;
        if (v37 != NULL) {
            sub_143e29fc0(((struct s_143e29fc0_0 *)(v37)));
        }
        v36 = v36 + 136;
    } while (v34 != v36);
    v1->f0x38_64 = (uint64_t)v35;
    v38 = (struct s_143e297f0_33 *)this->f0x38_64;
    v39 = v38;
    do {
        v40 = *(uint128_u *)v39;
        *(uint128_u *)(((char *)((void *)v35)) + 12) = *(uint128_u *)(((char *)((void *)v39)) + 12);
        *(uint128_u *)v35 = v40;
        if ((void *)v35 == v39) {
            v35->f0x40_64 = v39->f0x40_64;
            *(uint128_u *)(((char *)((void *)v35)) + 48) = *(uint128_u *)(((char *)((void *)v39)) + 48);
            v35->f0x58_64 = v39->f0x58_64;
            v35->f0x60_32 = v39->f0x60_32;
        } else {
            if (v35->f0x28_16 != v39->f0x28_16) {
                v41 = v35->f0x2a_16;
                if (v41 != 0) {
                    v42 = (void *)v35->f0x20_64;
                    v43 = 0;
                    do {
                        v44 = ((char *)(v42)) + v43;
                        if (*(uint16_u *)(((char *)(v44)) + 34) != 0) {
                            v45 = *(uint64_u *)(((char *)(v44)) + 24);
                            if (v45 != 0) {
                                sub_144d9c130(v45);
                            }
                        }
                        if (*(uint16_u *)(((char *)(v44)) + 18) == 0) goto continue_b36;
                        v46 = *(uint64_u *)(((char *)(v44)) + 8);
                        if (v46 != 0) {
                            sub_144d9c130(v46);
                        }
                    continue_b36:
                        v43 = v43 + 40;
                    } while ((uint64_t)((uint32_t)v41 << 3) * 5 != v43);
                    if (v42 != NULL) {
                        sub_144d9c130(((uint64_t)(v42)));
                    }
                }
            }
            sub_143e2a030(((struct s_143e2a030_0 *)(((char *)((void *)v35)) + 32)), ((struct s_143e2a030_1 *)(((char *)((void *)v39)) + 32)));
            v35->f0x40_64 = v39->f0x40_64;
            *(uint128_u *)(((char *)((void *)v35)) + 48) = *(uint128_u *)(((char *)((void *)v39)) + 48);
            v47 = v35->f0x50_16;
            v48 = v39->f0x50_16;
            if (v47 == v48 || v35->f0x52_16 == 0) {
                v49 = v47;
                v50 = v48;
            } else {
                v51 = v35->f0x48_64;
                if (v51 == 0) {
                    v49 = v47;
                    v50 = v48;
                } else {
                    sub_144d9c130(v51);
                    v49 = v35->f0x50_16;
                    v50 = v39->f0x50_16;
                }
            }
            if (v49 != v50) {
                v35->f0x50_16 = v50;
                v35->f0x52_16 = v50;
                if (v50 == 0) {
                    v35->f0x48_64 = 0;
                    goto L_b55;
                }
                v52 = (void *)sub_144d9c140(4, (uint32_t)v50 << 2);
                v53 = concat256_128(__clobbered_ymm9h, xmm9);
                v54 = v_eq32x8(v53, v53);
                v55 = (uint64_t)v50 + 0x3fffffffffffffff;
                v56 = v55 & 0x3fffffffffffffff;
                v57 = or256(v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v58 = 0;
                v59 = 0;
                do {
                    v60 = ((char *)(v52)) + v58;
                    v61 = v_shuffle64x4(zext256_64(v59), zext256_64(v59), 0, 0, 0, 0);
                    v62 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v60 + 24), (uint128_t)((uint64_t)v60 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v60 + 16), (uint128_t)((uint64_t)v60 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v60 + 8), (uint128_t)((uint64_t)v60 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)((uint64_t)v60 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v63 = xor256(v54, v_shuffle64x4(v62, v62, 0, 2, 1, 3));
                    v64 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v61, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v57)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v61, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v57)));
                    v65 = xor256(v54, v_shuffle64x4(v64, v64, 0, 2, 1, 3));
                    v66 = (((uint128_t)v_truncsats32to16x4(extract128_256(v65, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v65))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63)));
                    v67 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v66, v66, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v52,   v59,   trunc128_256(v67),   0,   extract128_256(v67, 128),   0);
                    v59 = v59 + 8;
                    v58 = v58 + 32;
                } while (v56 - ((uint32_t)v55 & 7) + 8 != v59);
                v35->f0x48_64 = (uint64_t)v52;
                v50 = v35->f0x50_16;
                xmm9 = trunc128_256(v54);
            } else {
                v52 = (void *)v35->f0x48_64;
            }
            if (v50 != 0) {
                v68 = (void *)v39->f0x48_64;
                v69 = 0;
                do {
                    *(uint32_u *)(((char *)(v52)) + v69) = *(uint32_u *)(((char *)(v68)) + v69);
                    v69 = v69 + 4;
                } while ((uint32_t)v50 << 2 != v69);
            }
        L_b55:
            v35->f0x60_32 = v39->f0x60_32;
            v35->f0x58_64 = v39->f0x58_64;
            v70 = v35->f0x70_16;
            v71 = v39->f0x70_16;
            if (v70 == v71 || v35->f0x72_16 == 0) {
                v72 = v70;
                v73 = v71;
            } else {
                v74 = v35->f0x68_64;
                if (v74 == 0) {
                    v72 = v70;
                    v73 = v71;
                } else {
                    sub_144d9c130(v74);
                    v72 = v35->f0x70_16;
                    v73 = v39->f0x70_16;
                }
            }
            if (v72 != v73) {
                v35->f0x70_16 = v73;
                v35->f0x72_16 = v73;
                if (v73 == 0) {
                    v35->f0x68_64 = 0;
                    goto continue_b70;
                }
                v75 = (void *)sub_144d9c140(4, (uint32_t)v73 << 2);
                v76 = concat256_128(__clobbered_ymm9h, xmm9);
                v77 = v_eq32x8(v76, v76);
                v78 = (uint64_t)v73 + 0x3fffffffffffffff;
                v79 = v78 & 0x3fffffffffffffff;
                v80 = or256(v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v81 = 0;
                v82 = 0;
                do {
                    v83 = ((char *)(v75)) + v81;
                    v84 = v_shuffle64x4(zext256_64(v82), zext256_64(v82), 0, 0, 0, 0);
                    v85 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v83 + 24), (uint128_t)((uint64_t)v83 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v83 + 16), (uint128_t)((uint64_t)v83 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v83 + 8), (uint128_t)((uint64_t)v83 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)((uint64_t)v83 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v86 = xor256(v77, v_shuffle64x4(v85, v85, 0, 2, 1, 3));
                    v87 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v84, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v80)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v84, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v80)));
                    v88 = xor256(v77, v_shuffle64x4(v87, v87, 0, 2, 1, 3));
                    v89 = (((uint128_t)v_truncsats32to16x4(extract128_256(v88, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v88))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v86, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v86)));
                    v90 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v89, v89, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v75,   v82,   trunc128_256(v90),   0,   extract128_256(v90, 128),   0);
                    v82 = v82 + 8;
                    v81 = v81 + 32;
                } while (v79 - ((uint32_t)v78 & 7) + 8 != v82);
                v35->f0x68_64 = (uint64_t)v75;
                v73 = v35->f0x70_16;
                xmm9 = trunc128_256(v77);
            } else {
                v75 = (void *)v35->f0x68_64;
            }
            if (v73 == 0) goto continue_b70;
            v91 = (void *)v39->f0x68_64;
            v92 = 0;
            do {
                *(uint32_u *)(((char *)(v75)) + v92) = *(uint32_u *)(((char *)(v91)) + v92);
                v92 = v92 + 4;
            } while ((uint32_t)v73 << 2 != v92);
        }
    continue_b70:
        v93 = ((struct s_143e297f0_33 *)(((char *)((void *)v39)) + 136));
        *(uint128_u *)(((char *)((void *)v35)) + 120) = *(uint128_u *)(((char *)((void *)v39)) + 120);
        v39 = v93;
        v35 = ((struct s_143e297f0_32 *)(((char *)((void *)v35)) + 136));
    } while ((uint64_t)v39 != v34 + (uint64_t)v38);
    v1->f0x48_32 = this->f0x48_32;
    return;
}

struct s_143e29fc0_0 *sub_143e29fc0(struct s_143e29fc0_0 *a1)
{
    a1->f0x4_64 = 0x500000000;
    a1->f0xc_32 = 0x1000100;
    a1->f0x10_8 = 0;
    a1->f0x14_64 = 0x3e19999a;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    sub_140b85030(((struct s_140b84d70_1 *)(((char *)((void *)a1)) + 48)));
    sub_143e2a520(((struct s_140624690_32 *)(((char *)((void *)a1)) + 72)));
    sub_143e2a550(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 104)));
    a1->f0x0_32 = 0x8451f94f;
    return a1;
}

void sub_143e2a030(struct s_143e2a030_0 *a1, struct s_143e2a030_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v2, v7, v10, v11, v12, v13, v33, v34, v35, v36;
    uint64_t v3, v5, v14, v18, v19, v21, v22, v32, v37, v41, v42, v44, v45, v55;
    struct s_143e2a030_32 *v4;
    void *v6, *v15, *v23, *v31, *v38, *v46, *v54;
    struct s_143e2a030_33 *v8, *v9;
    v256_t v16, v17, v20, v24, v25, v26, v27, v28, v30, v39, v40, v43, v47, v48, v49, v50, v51, v53;
    uint128_t v29, v52;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)((uint32_t)v2 << 3) * 5;
        v4 = (struct s_143e2a030_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                *(uint64_u *)(((char *)(v6)) + 24) = 0;
                *(uint32_u *)(((char *)(v6)) + 32) = 0;
                *(uint32_u *)(((char *)(v6)) + 16) = 0;
                *(uint128_u *)v6 = 0;
            }
            v5 = v5 + 40;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_143e2a030_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_143e2a030_33 *)a2->f0x0_64;
    v9 = v8;
    do {
        v4->f0x0_64 = v9->f0x0_64;
        if ((void *)v4 == v9) goto continue_b41;
        v10 = v4->f0x10_16;
        v11 = v9->f0x10_16;
        if (v10 == v11 || v4->f0x12_16 == 0) {
            v12 = v10;
            v13 = v11;
        } else {
            v14 = v4->f0x8_64;
            if (v14 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                sub_144d9c130(v14);
                v12 = v4->f0x10_16;
                v13 = v9->f0x10_16;
            }
        }
        if (v12 != v13) {
            v4->f0x10_16 = v13;
            v4->f0x12_16 = v13;
            if (v13 == 0) {
                v4->f0x8_64 = 0;
                goto L_b26;
            }
            v15 = (void *)sub_144d9c140(4, (uint32_t)v13 << 2);
            v16 = concat256_128(__clobbered_ymm9h, xmm9);
            v17 = v_eq32x8(v16, v16);
            v18 = (uint64_t)v13 + 0x3fffffffffffffff;
            v19 = v18 & 0x3fffffffffffffff;
            v20 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v21 = 0;
            v22 = 0;
            do {
                v23 = ((char *)(v15)) + v21;
                v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v26 = xor256(v17, v_shuffle64x4(v25, v25, 0, 2, 1, 3));
                v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                v28 = xor256(v17, v_shuffle64x4(v27, v27, 0, 2, 1, 3));
                v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
                v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   v22,   trunc128_256(v30),   0,   extract128_256(v30, 128),   0);
                v22 = v22 + 8;
                v21 = v21 + 32;
            } while (v19 - ((uint32_t)v18 & 7) + 8 != v22);
            v4->f0x8_64 = (uint64_t)v15;
            v13 = v4->f0x10_16;
            xmm9 = trunc128_256(v17);
        } else {
            v15 = (void *)v4->f0x8_64;
        }
        if (v13 != 0) {
            v31 = (void *)v9->f0x8_64;
            v32 = 0;
            do {
                *(uint32_u *)(((char *)(v15)) + v32) = *(uint32_u *)(((char *)(v31)) + v32);
                v32 = v32 + 4;
            } while ((uint32_t)v13 << 2 != v32);
        }
    L_b26:
        v33 = v4->f0x20_16;
        v34 = v9->f0x20_16;
        if (v33 == v34 || v4->f0x22_16 == 0) {
            v35 = v33;
            v36 = v34;
        } else {
            v37 = v4->f0x18_64;
            if (v37 == 0) {
                v35 = v33;
                v36 = v34;
            } else {
                sub_144d9c130(v37);
                v35 = v4->f0x20_16;
                v36 = v9->f0x20_16;
            }
        }
        if (v35 != v36) {
            v4->f0x20_16 = v36;
            v4->f0x22_16 = v36;
            if (v36 == 0) {
                v4->f0x18_64 = 0;
                goto continue_b41;
            }
            v38 = (void *)sub_144d9c140(4, (uint32_t)v36 << 2);
            v39 = concat256_128(__clobbered_ymm9h, xmm9);
            v40 = v_eq32x8(v39, v39);
            v41 = (uint64_t)v36 + 0x3fffffffffffffff;
            v42 = v41 & 0x3fffffffffffffff;
            v43 = or256(v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v44 = 0;
            v45 = 0;
            do {
                v46 = ((char *)(v38)) + v44;
                v47 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                v48 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 24), (uint128_t)((uint64_t)v46 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v46 + 16), (uint128_t)((uint64_t)v46 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 8), (uint128_t)((uint64_t)v46 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)((uint64_t)v46 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v49 = xor256(v40, v_shuffle64x4(v48, v48, 0, 2, 1, 3));
                v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)));
                v51 = xor256(v40, v_shuffle64x4(v50, v50, 0, 2, 1, 3));
                v52 = (((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49)));
                v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v38,   v45,   trunc128_256(v53),   0,   extract128_256(v53, 128),   0);
                v45 = v45 + 8;
                v44 = v44 + 32;
            } while (v42 - ((uint32_t)v41 & 7) + 8 != v45);
            v4->f0x18_64 = (uint64_t)v38;
            v36 = v4->f0x20_16;
            xmm9 = trunc128_256(v40);
        } else {
            v38 = (void *)v4->f0x18_64;
        }
        if (v36 == 0) goto continue_b41;
        v54 = (void *)v9->f0x18_64;
        v55 = 0;
        do {
            *(uint32_u *)(((char *)(v38)) + v55) = *(uint32_u *)(((char *)(v54)) + v55);
            v55 = v55 + 4;
        } while ((uint32_t)v36 << 2 != v55);
    continue_b41:
        v9 = ((struct s_143e2a030_33 *)(((char *)((void *)v9)) + 40));
        v4 = ((struct s_143b99b20_0 *)(((char *)((void *)v4)) + 40));
    } while ((uint64_t)v9 != (uint64_t)v8 + (uint64_t)v7 * 40);
    return;
}
