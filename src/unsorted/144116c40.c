#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144116c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14003f420.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151a80.h"
#include "unsorted/1402b5780.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/140465670.h"
#include "unsorted/1407a03d0.h"
#include "unsorted/143f30760.h"
#include "unsorted/145044160.h"

void sub_144116c40(struct class_1465a8b10 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v4, v18, v65, v67, v68, v70, v72, v74, v75, v78, v79, v80, v81, v85, v88, v92, v94,
        v96;
    bool v3, v87, v90, v93, v98, v102;
    uint64_t v5, v6, v10, v19, v23, v34, v35, v37, v45, v46, v49, v51, v59, v60, v61, v63, v64, v71, v76,
        v86, v89, v91;
    void *v7, *v20, *v31, *v47, *v82, *v83;
    v256_t v8, v9, v11, v12, v13, v15, v21, v22, v24, v25, v26, v28, v32, v33, v36, v38, v39, v40, v42,
        v48, v50, v52, v53, v54, v56;
    uint128_t v14, v16, v17, v27, v29, v30, v41, v43, v44, v55, v57, v58;
    struct s_144116c40_32 *v62;
    struct s_144116c40_33 *v66;
    struct s_144116c40_34 *v69;
    struct s_144116c40_35 *v73;
    struct s_144116c40_36 *v77;
    uint8_t v84;
    int64_t v95, v97, v99, v100, v101;
    uint64_t local_60;

    if (a1->f0xe4_32 == 0) {
        sub_1402b5780(*(uint64_u *)&g_1499aad40, a1->f0xf2c_32, 0); return;
    }
    v1 = a1->f0xf08_32;
    for (;;) {
    continue_b2:
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0xf08_32;
            v3 = v1 == v2;
            a1->f0xf08_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xe4_32;
            v5 = (uint64_t)v4 << 2;
            if (a1->f0x688_32 < v4) {
                v6 = v5 - 4;
                v7 = (void *)a1 + 1680;
                v8 = concat256_128(ymm4h, xmm4);
                a1->f0x68c_32 = 0;
                v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v10 = 0;
                do {
                    v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
                    v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                    v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v8, v8));
                    v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
                    v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v7,   v10,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
                    __unknown("unlifted vpmaskmovd mem=rw",   v7,   v10,   trunc128_256(v15),   v17,   extract128_256(v15, 128),   v16);
                    v10 = v10 + 8;
                } while ((((v6 >> 2) + 8) & 0xfffffffffffffff8) != v10);
            } else {
                v18 = a1->f0x68c_32;
                if (v18 >= v4) {
                    if (v4 != 0) {
                        v19 = v5 - 4;
                        v20 = (void *)a1 + 1680;
                        v21 = concat256_128(ymm4h, xmm4);
                        v22 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v23 = 0;
                        do {
                            v24 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                            v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v_eq32x8(v21, v21));
                            v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
                            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v20,   v23,   trunc128_256(v28),   extract128_256(v28, 128),   &v29,   &v30);
                            __unknown("unlifted vpmaskmovd mem=rw",   v20,   v23,   trunc128_256(v28),   v30,   extract128_256(v28, 128),   v29);
                            v23 = v23 + 8;
                        } while ((((v19 >> 2) + 8) & 0xfffffffffffffff8) != v23);
                    }
                } else {
                    v31 = (void *)a1 + 1680;
                    if (v18 != 0) {
                        v32 = concat256_128(ymm4h, xmm4);
                        v33 = v_eq32x8(v32, v32);
                        v34 = (uint64_t)v18 + 0x3fffffffffffffff;
                        v35 = v34 & 0x3fffffffffffffff;
                        v36 = or256(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v37 = 0;
                        do {
                            v38 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
                            v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
                            v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v33);
                            v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
                            v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v31,   v37,   trunc128_256(v42),   extract128_256(v42, 128),   &v43,   &v44);
                            __unknown("unlifted vpmaskmovd mem=rw",   v31,   v37,   trunc128_256(v42),   v44,   extract128_256(v42, 128),   v43);
                            v37 = v37 + 8;
                        } while (v35 - ((uint32_t)v34 & 7) + 8 != v37);
                        v45 = a1->f0x68c_32;
                        xmm4 = trunc128_256(v33);
                        ymm4h = extract128_256(v33, 128);
                    } else {
                        v45 = 0;
                    }
                    v46 = v45 << 2;
                    if ((uint64_t)a1 + 232 + v46 != (uint64_t)a1 + v5 + 232) {
                        v47 = v31 + v46;
                        v48 = concat256_128(ymm4h, xmm4);
                        v49 = v5 - v46 - 4;
                        v50 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v51 = 0;
                        do {
                            v52 = v_shuffle64x4(zext256_64(v51), zext256_64(v51), 0, 0, 0, 0);
                            v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)));
                            v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v_eq32x8(v48, v48));
                            v55 = ((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54));
                            v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v47,   v51,   trunc128_256(v56),   extract128_256(v56, 128),   &v57,   &v58);
                            __unknown("unlifted vpmaskmovd mem=rw",   v47,   v51,   trunc128_256(v56),   v58,   extract128_256(v56, 128),   v57);
                            v51 = v51 + 8;
                        } while ((((v49 >> 2) + 8) & 0xfffffffffffffff8) != v51);
                    }
                }
            }
            a1->f0x68c_32 = v4;
            a1->f0xe4_32 = 0;
            if (a1->f0x48_16 != 0) {
                v59 = 40;
                v60 = 0;
                do {
                    v61 = a1->f0x40_64 + v59;
                    memset(*(uint64_u *)v61, 0, (uint64_t)*(uint32_u *)(v61 - 4) << 1);
                    v60 = v60 + 1;
                    v59 = v59 + 72;
                } while (v60 < a1->f0x48_16);
            }
            sub_140465670((void *)a1 + 3848);
            if (a1->f0x68c_32 == 0) {
                return;
            }
            v62 = *(ptr_u *)&g_14ab5cff8;
            v63 = 0;
            do {
                v64 = (uint64_t)a1 + (v63 << 2) + 1680;
                v65 = *(uint32_u *)v64;
                if (v65 != 0x1ffff) {
                    v66 = *(ptr_u *)&g_14ab5cff8;
                    v67 = v65 & 0x1ffff;
                    v68 = *(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2));
                    if ((v65 ^ v68) > 0x1ffff) {
                        v69 = NULL;
                    } else {
                        v70 = v66->f0x30_32;
                        if ((v68 & v70) != v70) {
                            v69 = NULL;
                        } else {
                            v69 = (struct s_144116c40_34 *)(v67 * v66->f0x8_32 + v66->f0x0_64);
                        }
                    }
                } else {
                    v69 = NULL;
                }
                v71 = v62->f0x28_64 + ((uint64_t)((uint32_t)(((uint64_t)v69 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff) << 2);
                *(uint32_u *)v71 = *(uint32_u *)v71 + 0x20000;
                if (v69 == NULL) {
                    v72 = 0x1ffff;
                } else {
                    v73 = *(ptr_u *)&g_14ab5cff8;
                    v74 = (uint32_t)(((uint64_t)v69 - v73->f0x0_64) / v73->f0x8_32) & 0x1ffff;
                    v72 = (*(uint32_u *)(v73->f0x28_64 + ((uint64_t)v74 << 2)) & 0xfffe0000) | v74;
                }
                *(uint32_u *)v64 = v72;
                if (v69->f0x9_8 == 0) goto continue_b51;
                v69->f0x9_8 = 2;
                v75 = v69->f0x0_32;
                v76 = (uint64_t)v75 & 0x1ffff;
                if (v76 == 0x1ffff) goto continue_b51;
                v77 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3));
                if (v77 == NULL) goto continue_b51;
                v78 = *(uint32_u *)(v77->f0x28_64 + (v76 << 2));
                v79 = (v78 >> 17) & 0x3ff;
                if (v79 != v75 >> 22) goto continue_b51;
                v80 = v77->f0x30_32;
                v81 = v78 & v80;
                if (v81 != v80) goto continue_b51;
                v82 = (void *)v77->f0x0_64;
                if (v82 == NULL) goto continue_b51;
                v83 = v82 + (uint32_t)v76 * v77->f0x8_32;
                if ((uint8_t)sub_145044930(*(uint8_t *)(v83 + 48), *(uint32_u *)(v83 + 156)) != 0) goto continue_b51;
                v84 = v69->f0x8_8;
                if (v84 <= 3) {
                    switch ((uint64_t)v84) {
                    case 0: case 2:
                        v85 = v69->f0x4_32;
                        v86 = (uint64_t)(uint32_t)(int16_t)v85 * 336;
                        v87 = (uint8_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v85 >> 16) * 72 + 16) + v86 + 88))(v83, v86, v81, v79)   == 0;
                        if (!v87) goto continue_b51;
                        break;
                    case 1: case 3:
                        v88 = v69->f0x4_32;
                        v89 = (uint64_t)(uint32_t)(int16_t)v88 * 336;
                        v90 = (uint8_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v88 >> 16) * 72 + 16) + v89 + 88))(v83, v89, v81, v79)   == 0;
                        if (v90) goto continue_b51;
                        break;
                    default:
                        __unreachable();
                    }
                }
                sub_143f30760(*(uint64_u *)&g_1499aad30, v83, v69);
            continue_b51:
                v63 = v63 + 1;
            } while (v63 < a1->f0x68c_32);
            return;
        }
        v91 = v1;
        v92 = a1->f0xf08_32;
        v93 = v1 == v92;
        a1->f0xf08_32 = v93 ? v1 + 0x10000 : v92;
        if (v1 != v92) {
            v1 = v93 ? v91 : (uint64_t)v92;
            continue;
        }
        v94 = ((uint32_t)a1->f0xf18_64 >> 7) & 0xffffff;
        v95 = a1->f0xf18_64;
        v96 = v94;
        while (v96 != 0) {
            if (v95 < 4294967296) {
                pause();
                v95 = a1->f0xf18_64;
            } else {
                v97 = a1->f0xf18_64;
                v98 = v95 == v97;
                a1->f0xf18_64 = v98 ? v95 + -4294967296 : v97;
                v99 = v98 ? v95 : v97;
                if (v95 == v99) {
                    v1 = v91;
                    goto continue_b2;
                }
                v95 = v99;
            }
            v96 = v96 - 1;
        }
        v100 = a1->f0xf18_64;
        do {
            local_60 = v100;
            for (; v100 <= 4294967295; v100 = local_60, xmm4 = __clobbered_xmm4, ymm4h = __clobbered_ymm4h) {
                if ((uint8_t)sub_140006180((void *)a1 + 3864, 1, &local_60) != 0) {
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                    v1 = v91;
                    goto continue_b2;
                }
            }
            v101 = a1->f0xf18_64;
            v102 = v100 == v101;
            a1->f0xf18_64 = v102 ? v100 + -4294967296 : v101;
            v100 = v102 ? v100 : v101;
        } while (local_60 != (uint64_t)v100);
        v1 = v91;
    }
}
