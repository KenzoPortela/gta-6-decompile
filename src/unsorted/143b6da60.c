#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6da60.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400f2a60.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/143b4bcc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/145647140.h"

void sub_143b6da60(struct s_143b6da60_0 *a1)
{
    void *v1, *v6, *v20, *v23, *v36, *v39, *v56, *v69, *v72, *v78, *v82, *v83, *v90, *v92;
    uint128_t v2, v54;
    struct s_1400f70b0_0 *v3;
    uint64_t v4, v9, v10, v13, v28, v30, v35, v40, v43, v50, v58, v62, v67, v70, v76, v77, v85, v89, v94,
        v98;
    uint32_t v5, v7, v8, v11, v14, v15, v16, v17, v18, v19, v22, v24, v25, v26, v27, v29, v31, v33, v34,
        v37, v38, v41, v42, v57, v59, v60, v61, v63, v64, v65, v66, v68, v71, v73, v74, v75, v79, v80,
        v81, v84, v86, v87, v88, v91, v93, v95, v96, v97;
    struct s_143b6da60_33 *v12;
    bool v21;
    uint8_t v32;
    v256_t v44, v45, v46, v47, v48, v49, v51, v52, v53, v55;
    uint8_t local_4108[48];
    uint8_t local_40d8[80];
    uint128_t local_4088;
    uint8_t local_4078[16];
    uint8_t local_4068[16384];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_149273f90;
    v3 = *(ptr_u *)&g_14ab72e08;
    local_4088 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_4088, local_4078);
    v4 = sub_144f8d270(v3, local_4078, v2, local_4068, 1024, 0);
    v5 = a1->f0x14_32;
    v6 = (void *)a1->f0x18_64;
    v7 = v5;
    while (v7 != 0) {
        if (*(uint32_u *)v6 != 0x1ffff) {
            *(uint32_u *)v6 = 0x1ffff;
            v8 = a1->f0x14_32 - 1;
            a1->f0x14_32 = v8;
            v7 = v8;
        }
        v6 = v6 + 4;
    }
    a1->f0x24_32 = 0;
    if ((int32_t)v4 >= 1) {
        *(v256_u *)&local_40d8[48] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        *(v256_u *)&local_40d8[16] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v9 = 0;
        do {
            v10 = *(uint64_u *)(*(uint64_u *)(local_4108 + (v9 << 4) + 160) - 32) & 0xfffffffffffffff0;
            v11 = *(uint32_u *)(v10 + 156);
            if ((uint8_t)sub_144e238f0(v11) != 0) goto continue_b51;
            if ((uint8_t)sub_144ead9f0(*(uint32_u *)(*(uint64_u *)(v10 + 32) + 612)) != 0) goto continue_b51;
            if ((uint8_t)sub_144e3fa30(v11) != 0) goto continue_b51;
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = v12->f0x8_32;
            v14 = (uint32_t)((v10 - v12->f0x0_64) / v13) & 0x1ffff;
            v15 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            for (;;) {
                v19 = a1->f0x10_32;
                v20 = (void *)a1->f0x18_64;
                v21 = v19 == 0;
                if (!v21) {
                    v22 = v19 - 1;
                    v23 = v20 + ((uint64_t)(v18 & v22) << 2);
                    v24 = *(uint32_u *)v23;
                    v25 = v24;
                    while (v25 != v15) {
                        if (v25 != 0x1ffff) goto continue_143b6dc1f;
                        if (a1->f0x14_32 == v19 * 75 / 100) goto L_143b6dc52;
                        *(uint32_u *)v23 = v15;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        break;
                    continue_143b6dc1f:
                        v23 = v20 + ((uint64_t)((uint32_t)(((uint64_t)v23 - (uint64_t)v20 + 4) >> 2) & v22) << 2);
                        v26 = *(uint32_u *)v23;
                        v25 = v26;
                    }
                    v27 = a1->f0x0_32;
                    if (v27 != 0 && v15 != 0x1ffff) {
                        v28 = a1->f0x8_64;
                        v29 = v27 - 1;
                        v30 = v18 & v29;
                        v31 = *(uint32_u *)(v28 + (v30 << 2));
                        v32 = v31 != 0x1ffff;
                        if (v31 != 0x1ffff && v31 != v15) {
                            do {
                                v30 = (uint32_t)((v28 + 4 + (v30 << 2) - v28) >> 2) & v29;
                                v33 = *(uint32_u *)(v28 + (v30 << 2));
                                v32 = v33 != 0x1ffff;
                            } while (v33 != 0x1ffff && v33 != v15);
                        }
                        if (v32 != 0) break;
                    }
                    v34 = a1->f0x24_32;
                    if (v34 != a1->f0x20_32) {
                        v35 = v34;
                        v36 = (void *)a1->f0x28_64;
                    } else {
                        v37 = (v34 < 2 ? 1 : v34 >> 1) + v34;
                        v36 = (void *)sub_144d9c140(4, (uint64_t)v37 << 2);
                        v38 = a1->f0x24_32;
                        if (v38 != 0) {
                            v39 = (void *)a1->f0x28_64;
                            if (v38 != 1) {
                                if (v38 != 2) {
                                    memcpy(v36, v39, (uint64_t)v38 << 2);
                                } else {
                                    *(uint64_u *)v36 = *(uint64_u *)v39;
                                }
                            } else {
                                *(uint32_u *)v36 = *(uint32_u *)v39;
                            }
                        }
                        v40 = a1->f0x28_64;
                        if (v40 != 0) {
                            sub_144d9c130(v40);
                        }
                        a1->f0x28_64 = (uint64_t)v36;
                        a1->f0x20_32 = v37;
                        v35 = a1->f0x24_32;
                    }
                    a1->f0x24_32 = v35 + 1;
                    *(uint32_u *)(v36 + ((uint64_t)(uint32_t)v35 << 2)) = v15;
                    break;
                }
            L_143b6dc52:
                v41 = v19 << 1;
                v42 = v41 < 33 ? 32 : v41;
                v43 = sub_144d9c140(4, (uint64_t)v42 << 2);
                v44 = *(v256_u *)&local_40d8[48];
                v45 = *(v256_u *)&local_40d8[16];
                v46 = concat256_128(__clobbered_ymm6h, v2);
                v47 = v_eq32x8(v46, v46);
                a1->f0x18_64 = v43;
                a1->f0x10_32 = v42;
                v48 = zext256_64((uint64_t)v42 - 1);
                v49 = xor256(v_shuffle64x4(v48, v48, 0, 0, 0, 0), v44);
                v50 = 0;
                do {
                    v51 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
                    v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x7, 0x6, 0x5, 0x4)), v44), v49)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x3, 0x2, 0x1, 0x0)), v44), v49)));
                    v53 = xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v47);
                    v54 = ((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53));
                    v55 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v54, v54, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v43,   v50,   trunc128_256(v55),   trunc128_256(v45),   extract128_256(v55, 128),   extract128_256(v45, 128));
                    v50 = v50 + 8;
                } while ((((uint64_t)v42 + 7) & 0xfffffffffffffff8) != v50);
                if (v21) {
                    v13 = __clobbered_r8;
                } else {
                    v56 = v20;
                    v13 = __clobbered_r8;
                    do {
                        v57 = *(uint32_u *)v56;
                        if (v57 == 0x1ffff) goto continue_b27;
                        v58 = a1->f0x18_64;
                        v59 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                        v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                        v61 = a1->f0x10_32 - 1;
                        v62 = ((v60 >> 16) ^ v60) & v61;
                        while (*(uint32_u *)(v58 + (v62 << 2)) != 0x1ffff) {
                            v62 = (uint32_t)((v58 + 4 + (v62 << 2) - v58) >> 2) & v61;
                        }
                        v13 = v58 + (v62 << 2);
                        *(uint32_u *)v13 = v57;
                        *(uint32_u *)v56 = 0x1ffff;
                    continue_b27:
                        v56 = v56 + 4;
                    } while ((uint64_t)v56 != (uint64_t)v20 + ((uint64_t)v19 << 2));
                }
                if (v20 == NULL) {
                    v2 = trunc128_256(v47);
                } else {
                    sub_144d9c130(v20);
                    v13 = __clobbered_r8;
                    v2 = trunc128_256(v47);
                }
            }
        continue_b51:
            v9 = v9 + 1;
        } while (v9 != (uint32_t)v4);
    }
    v63 = a1->f0x0_32;
    v64 = a1->f0x4_32;
    if (v64 == 0 || v63 * 75 >= 100) {
        v65 = a1->f0x10_32;
        v66 = a1->f0x14_32;
        if (v66 != 0) {
            if (v65 * 75 <= 99) goto L_b56;
        }
        a1->f0x0_32 = v65;
        a1->f0x10_32 = v63;
        a1->f0x4_32 = v66;
        a1->f0x14_32 = v64;
        v67 = a1->f0x8_64;
        a1->f0x8_64 = a1->f0x18_64;
        a1->f0x18_64 = v67;
        return;
    }
L_b56:
    *(uint128_t *)local_40d8 = 0;
    sub_143b6e160(local_40d8, v64);
    v68 = a1->f0x0_32;
    if (v68 != 0) {
        v69 = (void *)a1->f0x8_64;
        v70 = *(uint64_u *)&local_40d8[8];
        v71 = *(uint32_u *)local_40d8 - 1;
        v72 = v69;
        do {
            v73 = *(uint32_u *)v72;
            if (v73 == 0x1ffff) goto continue_143b6df90;
            v74 = ((v73 >> 16) ^ v73) * 0x85ebca6b;
            v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
            v76 = ((v75 >> 16) ^ v75) & v71;
            for (;;) {
                v77 = v76 << 2;
                v78 = (void *)(v70 + v77);
                if (*(uint32_u *)v78 == 0x1ffff) break;
                v76 = v71 & (uint32_t)((v70 + 4 + v77 - v70) >> 2);
            }
            *(uint32_u *)v78 = v73;
            *(uint32_u *)v72 = 0x1ffff;
        continue_143b6df90:
            v72 = v72 + 4;
        } while ((uint64_t)v72 != (uint64_t)v69 + ((uint64_t)v68 << 2));
    }
    v79 = a1->f0x14_32;
    v80 = a1->f0x4_32;
    a1->f0x4_32 = 0;
    sub_143b6e160(a1, v79);
    v81 = a1->f0x10_32;
    if (v81 != 0) {
        v82 = (void *)a1->f0x18_64;
        v83 = v82;
        do {
            v84 = *(uint32_u *)v83;
            if (v84 == 0x1ffff) goto continue_b71;
            v85 = a1->f0x8_64;
            v86 = ((v84 >> 16) ^ v84) * 0x85ebca6b;
            v87 = ((v86 >> 13) ^ v86) * 0xc2b2ae35;
            v88 = a1->f0x0_32 - 1;
            v89 = ((v87 >> 16) ^ v87) & v88;
            while (*(uint32_u *)(v85 + (v89 << 2)) != 0x1ffff) {
                v89 = (uint32_t)((v85 + 4 + (v89 << 2) - v85) >> 2) & v88;
            }
            *(uint32_u *)(v85 + (v89 << 2)) = v84;
            *(uint32_u *)v83 = 0x1ffff;
        continue_b71:
            v83 = v83 + 4;
        } while ((uint64_t)v83 != (uint64_t)v82 + ((uint64_t)v81 << 2));
    }
    a1->f0x4_32 = a1->f0x14_32;
    a1->f0x14_32 = 0;
    sub_143b6e160((void *)a1 + 16, v80);
    v90 = *(ptr_u *)&local_40d8[8];
    v91 = *(uint32_u *)local_40d8;
    if (v91 != 0) {
        v92 = v90;
        do {
            v93 = *(uint32_u *)v92;
            if (v93 == 0x1ffff) goto continue_b79;
            v94 = a1->f0x18_64;
            v95 = ((v93 >> 16) ^ v93) * 0x85ebca6b;
            v96 = ((v95 >> 13) ^ v95) * 0xc2b2ae35;
            v97 = a1->f0x10_32 - 1;
            v98 = ((v96 >> 16) ^ v96) & v97;
            while (*(uint32_u *)(v94 + (v98 << 2)) != 0x1ffff) {
                v98 = (uint32_t)((v94 + 4 + (v98 << 2) - v94) >> 2) & v97;
            }
            *(uint32_u *)(v94 + (v98 << 2)) = v93;
            *(uint32_u *)v92 = 0x1ffff;
        continue_b79:
            v92 = v92 + 4;
        } while ((uint64_t)v92 != (uint64_t)v90 + ((uint64_t)v91 << 2));
    }
    a1->f0x14_32 = v80;
    if (v90 != NULL) {
        sub_144d9c130(v90);
    }
    return;
}

void sub_143b6e160(struct s_143b6e160_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v10, v22, v24, v25, v26;
    uint64_t v2, v3, v4, v5, v6, v7, v11, v15, v23, v27;
    void *v9, *v21;
    v256_t v12, v13, v14, v16, v17, v18, v20;
    uint128_t v19;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = mulhi_u64((uint64_t)a2 * 100 + 74, 0x369d0369d0369d1) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (v6 >> 16) | v6;
    v8 = ((uint32_t)(v7 >> 32) | (uint32_t)v7) + 1;
    if (v8 <= v1) {
        return;
    }
    v9 = (void *)a1->f0x8_64;
    v10 = v8 > 32 ? v8 : 32;
    v11 = sub_144d9c140(4, (uint64_t)v10 << 2);
    v12 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = v10;
    v13 = zext256_64((uint64_t)v10 - 1);
    v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v15 = 0;
    do {
        v16 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
        v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v_eq32x8(v12, v12));
        v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
        v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   v15,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v20),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v20, 128));
        v15 = v15 + 8;
    } while ((((uint64_t)v10 + 7) & 0xfffffffffffffff8) != v15);
    if (v1 == 0) {
        if (v9 == NULL) {
            return;
        }
        sub_144d9c130(v9); return;
    }
    v21 = v9;
    do {
        v22 = *(uint32_u *)v21;
        if (v22 == 0x1ffff) goto continue_b11;
        v23 = a1->f0x8_64;
        v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = a1->f0x0_32 - 1;
        v27 = ((v25 >> 16) ^ v25) & v26;
        while (*(uint32_u *)(v23 + (v27 << 2)) != 0x1ffff) {
            v27 = (uint32_t)((v23 + 4 + (v27 << 2) - v23) >> 2) & v26;
        }
        *(uint32_u *)(v23 + (v27 << 2)) = v22;
        *(uint32_u *)v21 = 0x1ffff;
    continue_b11:
        v21 = v21 + 4;
    } while ((uint64_t)v21 != (uint64_t)v9 + ((uint64_t)v1 << 2));
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}
