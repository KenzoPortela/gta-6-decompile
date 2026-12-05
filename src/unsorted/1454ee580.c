#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ee580.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/141063fe0.h"
#include "unsorted/141065fa0.h"
#include "unsorted/141065fb0.h"
#include "unsorted/143253de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14572bf60.h"

void sub_1454ee580(void)
{
    void *rbx;
    uint128_t xmm11;
    uint128_t xmm7;
    uint32_t v1, v56, v59, v65, v72, v83, v88, v92, v97, v103;
    void *v2, *v54, *v64, *v66, *v67, *v70, *v79, *v81, *v90, *v93, *v94, *v99, *v110;
    uint64_t v3, v4, v8, v9, v15, v16, v17, v20, v21, v22, v25, v33, v35, v36, v37, v40, v41, v42, v45,
        v52, v53, v60, v61, v62, v63, v75, v76, v77, v86, v87, v89, v98, v101, v102, v104, v105, v107,
        v109;
    uint128_t v5, v11, v19, v24, v27, v39, v44;
    v256_t v6, v7, v10, v12, v13, v14, v18, v23, v26, v28, v29, v30, v31, v32, v34, v38, v43, v46, v47,
        v48, v49, v50, v51, v69, v78, v80, v108;
    uint16_t v55, v58, v71, v74, v82, v85, v91, v95, v96, v100, v106;
    bool v57, v73, v84;
    struct s_1454ee580_33 *v68;
    uint8_t local_198[176];

    v1 = *(uint32_u *)&g_1484a3494 << 1;
    if (v1 == 0) {
        if ((uint8_t)sub_141065fa0(0) != 0) {
            v2 = NULL;
            v3 = 0;
            sub_141065fb0(v2, v3);
            v4 = __clobbered_rcx;
        } else {
            v4 = 0;
            v2 = NULL;
        }
    } else {
        v2 = (void *)sub_144d9c140(2, (uint64_t)v1 << 1);
        if ((uint8_t)sub_141065fa0(0) == 0) {
            v5 = v_eq32x4(xmm7, xmm7);
            v6 = concat256_128(__clobbered_ymm11h, xmm11);
            v7 = v_eq32x8(v6, v6);
            v8 = (uint64_t)v1 + 0x7fffffffffffffff;
            v9 = v8 & 0x7fffffffffffffff;
            v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v11 = trunc128_256(v10) | u128(0x8000000000000000, 0x8000000000000000);
            v12 = or256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v4 = 0;
            do {
                v13 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
                v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
                v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
                v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
                v17 = v_truncsats16to8x8(((uint128_t)v16 << 64) | v16);
                if (((uint8_t)v17 & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1)) = 0;
                }
                if (((uint8_t)(v17 >> 8) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 2) = 0;
                }
                v18 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
                v19 = extract32_256(v_shuffle16x16(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v20 = v_truncsats32to16x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0) ^ v5);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 16) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 4) = 0;
                }
                v21 = v_truncsats32to16x4(extract128_256(v18, 128));
                v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v5);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 24) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 6) = 0;
                }
                v23 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
                v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
                v25 = v_truncsats32to16x4(v24);
                v26 = zext256_128((((uint128_t)v25 << 64) | v25) ^ v5);
                v27 = v_truncsats32to16x8(v10);
                v28 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v26, v26, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 8) = 0;
                }
                v29 = zext256_128(v_shuffle16x8(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6) ^ v5);
                v30 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 10) = 0;
                }
                v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v27);
                v32 = concat256_128(v27, v_truncsats32to16x8(xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v7)));
                v33 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128));
                if (((uint8_t)(v33 >> 16) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 12) = 0;
                }
                if (((uint8_t)(v33 >> 24) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 14) = 0;
                }
                v34 = or256(v13, v256(0xb, 0xa, 0x9, 0x8));
                v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
                v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v5);
                v37 = v_truncsats16to8x8(((uint128_t)v36 << 64) | v36);
                if (((uint8_t)(v37 >> 32) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 16) = 0;
                }
                if (((uint8_t)(v37 >> 40) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 18) = 0;
                }
                v38 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
                v39 = extract32_256(v_shuffle16x16(v38, v38, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v40 = v_truncsats32to16x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0) ^ v5);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v40 << 64) | v40) >> 48) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 20) = 0;
                }
                v41 = v_truncsats32to16x4(extract128_256(v38, 128));
                v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v5);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 56) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 22) = 0;
                }
                v43 = or256(v13, v256(0xf, 0xe, 0xd, 0xc));
                v44 = v_sgt64x2(trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
                v45 = v_truncsats32to16x4(v44);
                v46 = zext256_128((((uint128_t)v45 << 64) | v45) ^ v5);
                v47 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v46, v46, 1, 1, 1, 1)), v27);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 24) = 0;
                }
                v48 = zext256_128(v_shuffle16x8(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6) ^ v5);
                v49 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v48, v48, 1, 1, 1, 1)), v27);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 26) = 0;
                }
                v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v27);
                v51 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v7)), v27);
                v52 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128));
                if (((uint8_t)(v52 >> 48) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 28) = 0;
                }
                if (((uint8_t)(v52 >> 56) & 1) != 0) {
                    *(uint16_u *)(v2 + (v4 << 1) + 30) = 0;
                }
                v4 = v4 + 16;
            } while (v9 - ((uint32_t)v8 & 0xf) + 16 != v4);
        } else {
            v53 = v1;
            sub_141065fb0(v2, v53);
            v4 = __clobbered_rcx;
        }
    }
    v54 = v2 + ((uint64_t)*(uint32_u *)&g_1484a3494 << 1);
    v55 = 0xffff;
    for (;;) {
        v56 = v55;
        v57 = (int16_t)v55 < 0;
        v58 = v57 ? v56 : v56 & 0x3f;
        v59 = v57 ? 0 : v56 >> 6;
        v60 = (v58 != 63 ? (uint64_t)0xffffffffffffffff << (((uint8_t)v58 + 1) & 0x3f) : 0) & *(uint64_u *)(g_1484a34a0 + ((uint64_t)v59 << 3));
        if (v60 == 0) {
            if (v59 != 7) {
                v61 = v59;
                for (;;) {
                    v62 = *(uint64_u *)(g_1484a34a8 + (v61 << 3));
                    v63 = v61 + 1;
                    if (v62 != 0) break;
                    if (v61 == 6) goto L_b10;
                    v61 = v63;
                }
                v55 = (v63 << 6) | ctz64(v62);
                v64 = v2 + ((uint64_t)(uint32_t)(int16_t)v55 << 1);
                *(uint16_u *)v64 = *(uint16_u *)v64 + 1;
                continue;
            }
        L_b10:
            v65 = *(uint32_u *)&g_1484a3484;
            if (v65 == 0) {
                if (v2 == NULL) {
                    return;
                }
                sub_144d9c130(v2); return;
            }
            v66 = *(ptr_u *)&g_1484a3488;
            v67 = v66 + (uint64_t)v65 * 440;
            do {
                v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v68->f0x8_8 == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &v68);
                    rbx = v67;
                }
                v69 = *(v256_u *)v66;
                v70 = v66 + 32;
                *(v256_u *)&local_198[144] = *(v256_u *)v70;
                *(v256_u *)&local_198[112] = v69;
                v71 = 0xffff;
                for (;;) {
                    v72 = v71;
                    v73 = (int16_t)v71 < 0;
                    v74 = v73 ? v72 : v72 & 0x3f;
                    v75 = v73 ? 0 : v72 >> 6;
                    v76 = (v74 != 63 ? (uint64_t)0xffffffffffffffff << (((uint8_t)v74 + 1) & 0x3f) : 0) & *(uint64_u *)(v66 + (v75 << 3));
                    if (v76 == 0) {
                        for (;;) {
                            v77 = v75 + 1;
                            if (v75 != 7) goto continue_1454ee75b;
                            v78 = *(v256_u *)&local_198[112];
                            *(v256_u *)v70 = *(v256_u *)&local_198[144];
                            *(v256_u *)v66 = v78;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                rbx = v67;
                            }
                            v79 = v66 + 64;
                            v80 = *(v256_u *)v79;
                            v81 = v66 + 96;
                            *(v256_u *)&local_198[80] = *(v256_u *)v81;
                            *(v256_u *)&local_198[48] = v80;
                            v82 = 0xffff;
                            for (;;) {
                                v83 = v82;
                                v84 = (int16_t)v82 < 0;
                                v85 = v84 ? v83 : v83 & 0x3f;
                                v86 = v84 ? 0 : v83 >> 6;
                                v87 = (v85 != 63 ? (uint64_t)0xffffffffffffffff << (((uint8_t)v85 + 1) & 0x3f) : 0) & *(uint64_u *)(v79 + (v86 << 3));
                                if (v87 == 0) {
                                    for (;;) {
                                        rbx = (void *)(v86 + 1);
                                        if (v86 == 7) goto break_1454ee8dd;
                                        v87 = *(uint64_u *)(v66 + ((uint64_t)rbx << 3) + 64);
                                        if (v87 == 0) {
                                            v86 = (uint64_t)rbx;
                                        } else {
                                            v86 = (uint64_t)rbx;
                                            break;
                                        }
                                    }
                                }
                                v82 = (v86 << 6) | ctz64(v87);
                                v88 = (int16_t)v82;
                                v89 = (uint64_t)v88 << 1;
                                v90 = v2 + v89;
                                v91 = *(uint16_u *)v90;
                                if (v91 == 0) {
                                    v92 = 0;
                                } else {
                                    v93 = *(ptr_u *)&g_1484a3498;
                                    v94 = v93 + (uint64_t)v82 * 6;
                                    v95 = *(uint16_u *)v94;
                                    v96 = *(uint16_u *)(v94 + 4);
                                    v97 = *(uint32_u *)&g_1484a3494;
                                    if (v97 == *(uint32_u *)&g_1484a3490) {
                                        *(ptr_u *)&local_198[40] = v54;
                                        *(ptr_u *)&local_198[32] = v67;
                                        sub_14572bf60(&g_1484a3490, (v97 < 2 ? 1 : v97 >> 1) + v97);
                                        v98 = *(uint32_u *)&g_1484a3494;
                                        v93 = *(ptr_u *)&g_1484a3498;
                                        v54 = *(ptr_u *)&local_198[40];
                                        v67 = *(ptr_u *)&local_198[32];
                                    } else {
                                        v98 = v97;
                                    }
                                    *(uint32_u *)&g_1484a3494 = v98 + 1;
                                    v99 = v93 + (uint64_t)(uint32_t)v98 * 6;
                                    *(uint16_u *)v99 = v95;
                                    *(uint16_u *)(v99 + 2) = v91;
                                    *(uint16_u *)(v99 + 4) = v96;
                                    v100 = *(uint32_u *)&g_1484a3494 - 1;
                                    *(uint16_u *)(v54 + v89) = v100;
                                    v101 = (uint64_t)local_198 + ((uint64_t)(v88 >> 6) << 3) + 48;
                                    *(uint64_u *)v101 = *(uint64_u *)v101 & rol64(0xfffffffffffffffe, (uint8_t)v82 & 0x3f);
                                    v102 = (uint64_t)local_198 + ((uint64_t)((uint32_t)v100 >> 6) << 3) + 48;
                                    *(uint64_u *)v102 = *(uint64_u *)v102 | ((uint64_t)1 << ((uint8_t)v100 & 0x3f));
                                    v92 = *(uint16_u *)v90;
                                }
                                *(uint16_u *)v90 = v92 + 1;
                            }
                        continue_1454ee75b:
                            v76 = *(uint64_u *)(v66 + (v77 << 3));
                            if (v76 == 0) {
                                v75 = v77;
                            } else {
                                v75 = v77;
                                break;
                            }
                        }
                    }
                    v71 = (v75 << 6) | ctz64(v76);
                    v103 = (int16_t)v71;
                    v104 = (uint64_t)v103 << 1;
                    if (*(uint16_u *)(v2 + v104) >= 2) {
                        v105 = (uint64_t)local_198 + ((uint64_t)(v103 >> 6) << 3) + 112;
                        *(uint64_u *)v105 = *(uint64_u *)v105 & rol64(0xfffffffffffffffe, (uint8_t)v71 & 0x3f);
                        v106 = *(uint16_u *)(v54 + v104);
                        v107 = (uint64_t)local_198 + ((uint64_t)((uint32_t)v106 >> 6) << 3) + 112;
                        *(uint64_u *)v107 = *(uint64_u *)v107 | ((uint64_t)1 << ((uint8_t)v106 & 0x3f));
                    }
                }
            break_1454ee8dd:
                v108 = *(v256_u *)&local_198[48];
                v66 = v66 + 440;
                *(v256_u *)v81 = *(v256_u *)&local_198[80];
                *(v256_u *)v79 = v108;
            } while (v66 != v67);
            if (v2 == NULL) {
                return;
            }
            sub_144d9c130(v2); return;
        }
        v109 = v59;
        v55 = (v109 << 6) | ctz64(v60);
        v110 = v2 + ((uint64_t)(uint32_t)(int16_t)v55 << 1);
        *(uint16_u *)v110 = *(uint16_u *)v110 + 1;
    }
}
