#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bdd9b0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/1400e9cb0.h"
#include "unsorted/1400e9dd0.h"
#include "unsorted/1400fcf00.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140196e10.h"
#include "unsorted/1401b2b00.h"
#include "unsorted/140465670.h"
#include "unsorted/141800b10.h"
#include "unsorted/141acd720.h"
#include "unsorted/141acd830.h"
#include "unsorted/142080860.h"
#include "unsorted/1420cf800.h"
#include "unsorted/143bdd340.h"
#include "unsorted/1443c4fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/145589860.h"

uint64_t sub_143bdd9b0(uint32_t a1)
{
    bool v1;

    v1 = a1 == 1;
    *(uint32_u *)&g_149c3e1c8 = v1 ? (uint32_t)0x100000 : 1024;
    *(uint32_u *)&g_149c3e1c4 = v1 ? (uint32_t)0x100000 : 512;
    *(uint32_u *)&g_149c3e1c0 = v1 ? (uint32_t)0x100000 : 128;
    return 0x100000;
}

void sub_143bdd9f0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v13, v16, v17, v18, v19, v24, v26, v28;
    bool v7, v25, v30, v34;
    uint64_t v9, v15, v21, v22, v23;
    struct s_143bdd9f0_32 *v12;
    void *v14;
    struct s_143bdd9f0_33 *v20;
    int64_t v27, v29, v31, v32, v33;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14929cf18;
    v2 = *(uint32_u *)&g_14929ff20;
    v3 = a1 >> 16;
    sub_1401b2b80();
    v4 = (uint16_t)a1;
    if (v1 > v4 || v2 > v3) {
        sub_1420cf800();
    }
    v5 = *(uint32_u *)&g_14929cf00;
    for (;;) {
        if ((v5 & 0x10000ff) == 0) {
            v6 = *(uint32_u *)&g_14929cf00;
            v7 = v5 == v6;
            *(uint32_u *)&g_14929cf00 = v7 ? v5 | 0x1000000 : v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = *(uint32_u *)&g_14929cf18;
            if (v8 > v4) {
                v9 = v8;
                v10 = 0;
                do {
                    v11 = v9 - 1;
                    v12 = *(ptr_u *)(g_14929cf20 + ((uint64_t)v11 << 3));
                    v13 = v12->f0x20_32;
                    if (v13 == 0) goto continue_b25;
                    v14 = (void *)v12->f0x0_64;
                    v15 = 0;
                    do {
                        v10 = v10 + 1 - (*(uint16_u *)(v14 + (v15 << 3) + 6) == 0);
                        v15 = v15 + 1;
                    } while (v13 != v15);
                continue_b25:
                    *(uint32_u *)&g_14929cf18 = v11;
                    *(uint64_u *)(g_1498d4b40 + ((uint64_t)(uint32_t)v9 << 3)) = 0;
                    sub_143bddc10(v12);
                    sub_144d9c130(v12);
                    v16 = *(uint32_u *)&g_14929cf18;
                    v9 = v16;
                } while (v16 > v4);
                if (v10 != 0) {
                    __trap("bp");
                }
            }
            v17 = *(uint32_u *)&g_14929ff20;
            v18 = v17;
            while (v18 > v3) {
                v19 = v18 - 1;
                v20 = *(ptr_u *)(g_14929d720 + ((uint64_t)v19 << 3));
                *(uint32_u *)&g_14929ff20 = v19;
                if (v20 == NULL) {
                    v18 = v19;
                    continue;
                }
                v21 = v20->f0x0_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                v22 = v20->f0x8_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                sub_144d9c130(v20);
                v18 = *(uint32_u *)&g_14929ff20;
            }
            *(uint8_t *)&g_14929df18 = 0;
            sub_145589860();
            sub_140465670(&g_14929cf00);
            sub_1401b2b90(); return;
        }
        v23 = v5;
        v24 = *(uint32_u *)&g_14929cf00;
        v25 = v5 == v24;
        *(uint32_u *)&g_14929cf00 = v25 ? v5 + 0x10000 : v24;
        if (v5 != v24) {
            v5 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_14929cf10 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_14929cf10;
            v28 = v26;
            for (;;) {
                if (v27 < 4294967296) {
                    pause();
                    v27 = *(uint64_u *)&g_14929cf10;
                } else {
                    v29 = *(uint64_u *)&g_14929cf10;
                    v30 = v27 == v29;
                    *(uint64_u *)&g_14929cf10 = v30 ? v27 + -4294967296 : v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b20;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = *(uint64_u *)&g_14929cf10;
        do {
            local_40 = v32;
            for (; v32 <= 4294967295; v32 = local_40) {
                if ((uint8_t)sub_140006180(&g_14929cf10, 1, &local_40) != 0) goto L_b20;
            }
            v33 = *(uint64_u *)&g_14929cf10;
            v34 = v32 == v33;
            *(uint64_u *)&g_14929cf10 = v34 ? v32 + -4294967296 : v33;
            v32 = v34 ? v32 : v33;
        } while (local_40 != (uint64_t)v32);
    L_b20:
        v5 = v23;
    }
}

void sub_143bddc10(struct s_143bddc10_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2;

    v1 = a1->f0x8_64;
    if (v1 != -1) {
        v2 = *(ptr_u *)&g_149c3e068;
        VCALL(v2, 18)(v2, v1);
        v1 = __clobbered_rdx;
    }
    memset(a1->f0x0_64, (v1 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x20_32 << 3);
    memset(a1->f0x10_64, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x20_32 << 3);
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = a1->f0x28_64;
    if (v6 == 0) {
        return;
    }
    sub_144d9c130(v6); return;
}

void sub_143bddca0(uint32_t a1)
{
    uint128_t xmm12;
    uint128_t xmm11;
    uint64_t v1, v10, v22, v23, v24, v30, v31, v32, v37, v45, v49, v50, v51, v54, v55, v56, v61, v68,
        v78;
    void *v2, *v13, *v73, *v76;
    uint32_t v3;
    uint128_t v4, v9, v11, v12, v14, v15, v16, v17, v18, v19, v29, v36, v39, v53, v60, v74, v75, v77,
        v79, v80, v81;
    v256_t v5, v6, v7, v8, v20, v21, v25, v26, v27, v28, v33, v34, v35, v38, v40, v41, v42, v43, v44,
        v46, v47, v48, v52, v57, v58, v59, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v82;
    uint128_t local_c8;

    sub_143bdd9b0(0);
    if (*(uint32_u *)&g_1492a7f4c == 0) {
        *(uint32_u *)&g_1492a7f4c = a1;
        *(uint64_u *)&g_149c3e1b8 = 1;
        v1 = (uint64_t)a1 << 4;
        v2 = (void *)sub_144f97130(v1);
        *(ptr_u *)&g_149c3e108 = v2;
        memset(v2, 0, v1);
        v3 = a1 - 1;
        if (v3 >= 2) {
            v4 = v_eq32x4(xmm11, xmm11);
            v5 = concat256_128(__clobbered_ymm12h, xmm12);
            v6 = v_eq32x8(v5, v5);
            v7 = zext256_64((uint64_t)v3 - 2);
            v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
            v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
            local_c8 = v9;
            v10 = 0;
            v11 = u128(0x2, 0x1);
            v12 = u128(0x4, 0x3);
            v13 = v2 + 266;
            v14 = u128(0x6, 0x5);
            v15 = u128(0x8, 0x7);
            v16 = u128(0xa, 0x9);
            v17 = u128(0xc, 0xb);
            v18 = u128(0xe, 0xd);
            v19 = u128(0x10, 0xf);
            do {
                v20 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
                v21 = or256(v20, *(v256_u *)&g_145f43780);
                v22 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
                v23 = v_truncsats32to16x4(v4 ^ (((uint128_t)v22 << 64) | v22));
                v24 = v_truncsats16to8x8(((uint128_t)v23 << 64) | v23);
                v25 = concat256_128(v12, v11);
                v26 = v_sub64x4(v25, v6);
                if (((uint8_t)v24 & 1) != 0) {
                    *(uint16_u *)(v13 - 240) = trunc16_256(v26);
                }
                if (((uint8_t)(v24 >> 8) & 1) != 0) {
                    *(uint16_u *)(v13 - 224) = extract16_256(v26, 64);
                }
                v27 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v28 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
                v29 = extract32_256(v_shuffle16x16(v28, v28, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v30 = v_truncsats32to16x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0) ^ v4);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v30 << 64) | v30) >> 16) & 1) != 0) {
                    *(uint16_u *)(v13 - 208) = extract16_256(v26, 128);
                }
                v31 = v_truncsats32to16x4(extract128_256(v28, 128));
                v32 = v_truncsats32to16x4(v4 ^ (((uint128_t)v31 << 64) | v31));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v32 << 64) | v32) >> 24) & 1) != 0) {
                    *(uint16_u *)(v13 - 192) = extract16_256(v26, 192);
                }
                v33 = or256(v20, *(v256_u *)&g_145f437a0);
                v34 = concat256_128(v15, v14);
                v35 = v_sub64x4(v34, v6);
                v36 = v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
                v37 = v_truncsats32to16x4(v36);
                v38 = zext256_128((((uint128_t)v37 << 64) | v37) ^ v4);
                v39 = v_truncsats32to16x8(v8);
                v40 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v13 - 176) = trunc16_256(v35);
                }
                v41 = zext256_128(v_shuffle16x8(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6) ^ v4);
                v42 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v41, v41, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v13 - 160) = extract16_256(v35, 64);
                }
                v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v39);
                v44 = concat256_128(v39, v_truncsats32to16x8(xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v6)));
                v45 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128));
                if (((uint8_t)(v45 >> 16) & 1) != 0) {
                    *(uint16_u *)(v13 - 144) = extract16_256(v35, 128);
                }
                if (((uint8_t)(v45 >> 24) & 1) != 0) {
                    *(uint16_u *)(v13 - 128) = extract16_256(v35, 192);
                }
                v46 = or256(v20, *(v256_u *)&g_145fc3d00);
                v47 = concat256_128(v17, v16);
                v48 = v_sub64x4(v47, v6);
                v49 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
                v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v4);
                v51 = v_truncsats16to8x8(((uint128_t)v50 << 64) | v50);
                if (((uint8_t)(v51 >> 32) & 1) != 0) {
                    *(uint16_u *)(v13 - 112) = trunc16_256(v48);
                }
                if (((uint8_t)(v51 >> 40) & 1) != 0) {
                    *(uint16_u *)(v13 - 96) = extract16_256(v48, 64);
                }
                v52 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
                v53 = extract32_256(v_shuffle16x16(v52, v52, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v54 = v_truncsats32to16x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0) ^ v4);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v54 << 64) | v54) >> 48) & 1) != 0) {
                    *(uint16_u *)(v13 - 80) = extract16_256(v48, 128);
                }
                v55 = v_truncsats32to16x4(extract128_256(v52, 128));
                v56 = v_truncsats32to16x4(v4 ^ (((uint128_t)v55 << 64) | v55));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v56 << 64) | v56) >> 56) & 1) != 0) {
                    *(uint16_u *)(v13 - 64) = extract16_256(v48, 192);
                }
                v57 = or256(v20, *(v256_u *)&g_145fc3ce0);
                v58 = concat256_128(v19, v18);
                v59 = v_sub64x4(v58, v6);
                v60 = v_sgt64x2(trunc128_256(v57) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
                v61 = v_truncsats32to16x4(v60);
                v62 = zext256_128(v4 ^ (((uint128_t)v61 << 64) | v61));
                v63 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)), v39);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v13 - 48) = trunc16_256(v59);
                }
                v64 = zext256_128(v4 ^ v_shuffle16x8(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6));
                v65 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v64, v64, 1, 1, 1, 1)), v39);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v13 - 32) = extract16_256(v59, 64);
                }
                v66 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v57, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v39);
                v67 = concat256_128(v_truncsats32to16x8(xor256(v6, v_shuffle64x4(v66, v66, 0, 2, 1, 3))), v39);
                v68 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128));
                if (((uint8_t)(v68 >> 48) & 1) != 0) {
                    *(uint16_u *)(v13 - 16) = extract16_256(v59, 128);
                }
                if (((uint8_t)(v68 >> 56) & 1) != 0) {
                    *(uint16_u *)v13 = extract16_256(v59, 192);
                }
                v10 = v10 + 16;
                v69 = v_add64x4(v25, v256(0x10, 0x10, 0x10, 0x10));
                v70 = v_add64x4(v34, v256(0x10, 0x10, 0x10, 0x10));
                v71 = v_add64x4(v47, v256(0x10, 0x10, 0x10, 0x10));
                v72 = v_add64x4(v58, v256(0x10, 0x10, 0x10, 0x10));
                v11 = trunc128_256(v69);
                v12 = extract128_256(v69, 128);
                v13 = v13 + 256;
                v14 = trunc128_256(v70);
                v15 = extract128_256(v70, 128);
                v16 = trunc128_256(v71);
                v17 = extract128_256(v71, 128);
                v18 = trunc128_256(v72);
                v19 = extract128_256(v72, 128);
            } while ((((uint64_t)v3 + 14) & 0xfffffffffffffff0) != v10);
        }
    }
    if (*(uint64_u *)&g_149c3e110 != 0) {
        if (*(uint32_u *)&g_14929cf18 == 0) {
            return;
        }
        __trap("bp");
    }
    v73 = (void *)sub_144f97130(9728);
    *(ptr_u *)&g_1492a7f50 = v73;
    memset(v73, 0, 9728);
    *(ptr_u *)&g_149c3e110 = v73;
    v74 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v75 = u128(0x1, 0x0);
    v76 = v73 + 304;
    v77 = u128(0x3, 0x2);
    v78 = 64;
    do {
        v79 = v_sgt64x2(v75 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000003e, 0x800000000000003e));
        if (((uint8_t)~(uint32_t)v79 & 1) != 0) {
            *(ptr_u *)(v76 - 304) = v76 - 152;
        }
        if (((uint8_t)((v_shuffle32x4(v79, v79, 2, 2, 2, 2) ^ v74) >> 32) & 1) != 0) {
            *(ptr_u *)(v76 - 152) = v76;
        }
        v80 = (uint64_t)v77;
        if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v80, v80, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000003e, 0x800000000000003e)) ^ v74) >> 64) & 1) != 0) {
            *(ptr_u *)v76 = v76 + 152;
        }
        v81 = v_sgt64x2(v77 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000003e, 0x800000000000003e));
        if (((uint8_t)((v_shuffle32x4(v81, v81, 2, 2, 2, 2) ^ v74) >> 96) & 1) != 0) {
            *(ptr_u *)(v76 + 152) = v76 + 304;
        }
        v82 = v_add64x4(concat256_128(v77, v75), v256(0x4, 0x4, 0x4, 0x4));
        v75 = trunc128_256(v82);
        v76 = v76 + 608;
        v77 = extract128_256(v82, 128);
        v78 = v78 - 4;
    } while (v78 != 0);
    *(uint32_u *)&g_149c3e1b0 = 0x8000;
    *(uint64_u *)&g_149c3e1a0 = sub_144f97130(0x80000);
    *(uint64_u *)&g_149c3e1a8 = 0;
    if (*(uint32_u *)&g_14929cf18 == 0) {
        return;
    }
    __trap("bp");
}

void sub_143bde340(void)
{
    uint64_t v1, v4, v8, v13, v14, v15, v16, v17, v18, v19;
    struct s_143bde340_32 *v2;
    uint32_t v3, v6, v9, v10, v11;
    void *v5;
    struct s_143bde340_33 *v7;
    struct s_143bde340_34 *v12;

    sub_1443c4fc0();
    if (*(uint32_u *)&g_14929cf18 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(g_14929cf20 + (v1 << 3));
            v3 = v2->f0x20_32;
            if (v3 == 0) goto continue_b7;
            v4 = 0;
            v5 = *(ptr_u *)&g_149c3e108;
            v6 = v3;
            do {
                v7 = *(ptr_u *)(v5 + ((uint32_t)*(uint16_u *)(v2->f0x0_64 + (v4 << 3) + 6) << 4));
                if (v7 != NULL) {
                    v7->f0x18_64 = 0;
                    sub_144fb0380(v7);
                    v6 = v2->f0x20_32;
                    v5 = *(ptr_u *)&g_149c3e108;
                }
                v4 = v4 + 1;
            } while (v4 < v6);
        continue_b7:
            sub_143bddc10(v2);
            sub_144d9c130(v2);
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_14929cf18);
    }
    v8 = *(uint64_u *)&g_149c3e108;
    *(uint32_u *)&g_14929cf18 = 0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(uint32_u *)&g_14929ff20;
    *(uint64_u *)&g_149c3e108 = 0;
    v10 = v9;
    while (v10 != 0) {
        v11 = v10 - 1;
        v12 = *(ptr_u *)(g_14929d720 + ((uint64_t)v11 << 3));
        *(uint32_u *)&g_14929ff20 = v11;
        if (v12 == NULL) {
            v10 = v11;
            continue;
        }
        v13 = v12->f0x0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v14 = v12->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        sub_144d9c130(v12);
        v10 = *(uint32_u *)&g_14929ff20;
    }
    v15 = *(uint64_u *)&g_1492a7f50;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = *(uint64_u *)&g_149c3e1a0;
    *(uint64_u *)&g_1492a7f50 = 0;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint64_u *)&g_149c3e1a0 = 0;
    v17 = 0;
    do {
        v18 = v17 + (uint64_t)g_14929ff30;
        v19 = *(uint64_u *)v18;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(uint64_u *)v18 = 0;
        v17 = v17 + 8;
    } while (v17 != 0x8000);
    return;
}
