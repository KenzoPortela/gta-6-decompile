#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d05500.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fb430.h"
#include "unsorted/14011f640.h"
#include "unsorted/140301860.h"
#include "unsorted/1404a5f80.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140613d60.h"
#include "unsorted/1407a6400.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/140b2c820.h"
#include "unsorted/140ee7860.h"
#include "unsorted/1411a3ea0.h"
#include "unsorted/141d4bd50.h"
#include "unsorted/14231a3b0.h"
#include "unsorted/1427fb870.h"
#include "unsorted/1428296c0.h"
#include "unsorted/14282cd40.h"
#include "unsorted/14282cdf0.h"
#include "unsorted/14282ce90.h"
#include "unsorted/14282d550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451d0bc0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1453d8230.h"
#include "unsorted/145ebd090.h"
#include "unsorted/145ebd120.h"

int32_t sub_141d05500(struct s_141d05500_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v11, v16, v17, v18, v19, v29, v82, v86, v87;
    uint64_t v2, v23, v25, v28, v30, v41, v42, v44, v53, v54, v57, v58, v60, v61, v71, v77, v78, v81,
        v84, v89, v90;
    void *v3, *v8, *v10, *v12, *v13, *v14, *v15, *v22, *v24, *v26, *v31, *v32, *v33, *v35, *v36, *v43,
        *v45, *v46, *v47, *v48, *v62, *v70, *v83, *v88;
    struct s_141d05500_32 *v7;
    uint8_t v20;
    uint16_t v21, v37, v38, v39, v40, v49, v50, v51, v52, v73, v74;
    int64_t v27, v80;
    struct s_141d05500_33 *v34;
    v256_t v55, v56, v59, v63, v64, v65, v66, v67, v72;
    uint128_t v68, v69;
    struct s_141d06bf0_0 *v75;
    struct s_141d05500_34 *v76, *v79;
    struct s_141d05500_35 *v85;
    struct s_1450cb0e0_0 *v91;
    uint64_t local_1b0;
    uint8_t local_1a8[21];
    uint8_t local_190[111];
    uint8_t local_120[33];
    uint8_t local_f8[17];
    uint8_t local_e0[88];

    sub_140004b40(&g_1478afb28);
    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
        v4 = (uint32_t)sub_1407a7d90(v3);
        v5 = 0xffffffff;
        v6 = v4;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v8 = NULL;
            v4 = (uint32_t)sub_1407a7d90(v8);
            v5 = 0xffffffff;
            v6 = v4;
        } else {
            v9 = *(uint32_u *)(v7->f0x28_64 + (v2 << 2));
            if (((v9 >> 17) & 0x3ff) != v1 >> 22) {
                v10 = NULL;
                v4 = (uint32_t)sub_1407a7d90(v10);
                v5 = 0xffffffff;
                v6 = v4;
            } else {
                v11 = v7->f0x30_32;
                if ((v9 & v11) != v11) {
                    v12 = NULL;
                    v4 = (uint32_t)sub_1407a7d90(v12);
                    v5 = 0xffffffff;
                    v6 = v4;
                } else {
                    v13 = (void *)v7->f0x0_64;
                    if (v13 == NULL) {
                        v14 = NULL;
                        v4 = (uint32_t)sub_1407a7d90(v14);
                        v5 = 0xffffffff;
                        v6 = v4;
                    } else {
                        v15 = v13 + (uint32_t)v2 * v7->f0x8_32;
                        if (*(uint8_t *)(v15 + 48) != 3) {
                            v4 = (uint32_t)sub_1407a7d90(v15);
                            v5 = 0xffffffff;
                            v6 = v4;
                        } else {
                            v5 = (uint32_t)sub_1407a7d90(v15);
                            v4 = 0xffffffff;
                            v6 = v5;
                        }
                    }
                }
            }
        }
    }
    sub_140ee7860(local_1a8);
    v16 = *(uint32_u *)&local_1a8[4] ^ *(uint32_u *)local_1a8 ^ *(uint32_u *)&local_1a8[8];
    v17 = *(uint32_u *)&local_1a8[12];
    v18 = (v16 ^ v17) + (v16 == v17);
    sub_145072400(local_1a8, a1);
    v19 = *(uint32_u *)&g_14a943768;
    v20 = *(uint8_t *)&g_149e44d90;
    *(uint128_t *)&local_190[40] = *(uint128_t *)((void *)a1 + 64);
    *(uint128_u *)&local_190[55] = *(uint128_u *)((void *)a1 + 79);
    *(uint32_u *)&local_190[72] = v18;
    *(uint32_u *)&local_190[76] = v19;
    v21 = *(uint16_u *)&g_149e44da0;
    *(uint64_u *)&local_190[80] = 0;
    *(uint32_u *)&local_190[88] = v5;
    *(uint32_u *)&local_190[92] = v4;
    *(uint64_u *)&local_190[96] = 0;
    *(uint64_u *)&local_190[102] = 0;
    *(uint8_t *)&local_190[110] = 1;
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0;
    *(v256_u *)local_120 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_120[32] = 1;
    *(uint64_u *)local_e0 = 0;
    *(uint32_u *)&local_e0[8] = 0;
    *(uint8_t *)&local_f8[16] = 1;
    *(uint32_u *)&local_e0[24] = 0;
    *(uint64_u *)&local_e0[28] = 0x3f800000bf800000;
    *(uint32_u *)&local_e0[36] = 0;
    *(uint16_u *)&local_e0[40] = 1;
    *(v256_u *)&local_e0[56] = v256(0, 0, 0, 0);
    if (v20 == 0) {
        if (v21 == 0) goto L_b9;
        v22 = *(ptr_u *)&g_149e44d98;
        v23 = 0;
        while (*(uint32_u *)(v22 + v23) != v18) {
            v23 = v23 + 304;
            if ((uint64_t)v21 * 304 == v23) goto L_b9;
        }
    } else {
        if (v21 == 0) goto L_b9;
        v24 = *(ptr_u *)&g_149e44d98;
        v25 = v21;
        v26 = v24;
        v27 = v21;
        do {
            v25 = v25 >> 1;
            v28 = v25 * 304;
            if (*(uint32_u *)(v26 + v28) < v18) {
                v25 = ~v25 + v27;
                v26 = v26 + 304 + v28;
            }
            v27 = v25;
        } while (v27 > 0);
        if ((uint64_t)v26 == (uint64_t)v24 + (uint64_t)v21 * 304 || *(uint32_u *)v26 != v18) goto L_b9;
    }
    sub_1407a8a90(v6);
    v29 = 0;
    goto L_b48;
L_b9:
    *(uint8_t *)&g_149e44d90 = 0;
    local_1b0 = (uint64_t)a1;
    if (v21 == *(uint16_u *)&g_149e44da2) {
        sub_141d07a70((uint64_t)v21 + 16, v21);
        v30 = *(uint16_u *)&g_149e44da0;
    } else {
        v30 = v21;
    }
    v31 = *(ptr_u *)&g_149e44d98;
    *(uint16_u *)&g_149e44da0 = v30 + 1;
    v32 = v31 + (uint64_t)(uint16_t)v30 * 304;
    v33 = v32 + 16;
    *(uint32_u *)v32 = v18;
    *(uint128_t *)v33 = *(uint128_t *)local_1a8;
    *(uint64_u *)(v32 + 29) = *(uint64_u *)&local_1a8[13];
    sub_1453c60b0(v32 + 40, local_190);
    *(uint64_u *)(v32 + 64) = *(uint64_u *)&local_190[24];
    *(uint128_u *)(v32 + 95) = *(uint128_u *)&local_190[55];
    *(uint128_t *)(v32 + 80) = *(uint128_t *)&local_190[40];
    *(v256_u *)(v32 + 112) = *(v256_u *)&local_190[72];
    *(uint64_u *)(v32 + 143) = *(uint64_u *)&local_190[103];
    if ((void *)v33 != local_1a8) {
        sub_145302dc0(v32 + 152, *(uint64_u *)local_120);
    }
    v34 = (struct s_141d05500_33 *)local_1b0;
    v35 = v32 + 192;
    *(uint64_u *)(v32 + 176) = *(uint64_u *)&local_120[24];
    *(uint128_t *)(v32 + 160) = *(uint128_t *)&local_120[8];
    *(uint8_t *)(v32 + 184) = *(uint8_t *)&local_120[32];
    if ((void *)v35 != local_f8) {
        v36 = v32 + 200;
        v37 = *(uint16_u *)v36;
        v38 = *(uint16_u *)&local_f8[8];
        if (v37 == v38 || *(uint16_u *)(v32 + 202) == 0) {
            v39 = v37;
            v40 = v38;
        } else {
            v41 = *(uint64_u *)v35;
            if (v41 == 0) {
                v39 = v37;
                v40 = v38;
            } else {
                sub_144d9c130(v41);
                v39 = *(uint16_u *)v36;
                v40 = *(uint16_u *)&local_f8[8];
            }
        }
        if (v39 != v40) {
            *(uint16_u *)v36 = v40;
            *(uint16_u *)(v32 + 202) = v40;
            if (v40 == 0) {
                *(uint64_u *)v35 = 0;
                goto L_b20;
            }
            v42 = sub_141d07a20(v40);
            *(uint64_u *)v35 = v42;
            v40 = *(uint16_u *)v36;
        } else {
            v42 = *(uint64_u *)v35;
        }
        if (v40 != 0) {
            v43 = *(ptr_u *)local_f8;
            v44 = 0;
            for (;;) {
                v45 = v43 + v44;
                v46 = (void *)(v42 + v44);
                *(uint32_u *)(v46 + 16) = *(uint32_u *)(v45 + 16);
                *(uint128_u *)v46 = *(uint128_u *)v45;
                v44 = v44 + 20;
                if ((uint64_t)((uint32_t)v40 << 2) * 5 == v44) break;
            }
        }
    }
L_b20:
    v47 = v32 + 216;
    *(uint8_t *)(v32 + 208) = *(uint8_t *)&local_f8[16];
    if ((void *)v47 != local_e0) {
        v48 = v32 + 224;
        v49 = *(uint16_u *)v48;
        v50 = *(uint16_u *)&local_e0[8];
        if (v49 == v50 || *(uint16_u *)(v32 + 226) == 0) {
            v51 = v49;
            v52 = v50;
        } else {
            v53 = *(uint64_u *)v47;
            if (v53 == 0) {
                v51 = v49;
                v52 = v50;
            } else {
                sub_144d9c130(v53);
                v51 = *(uint16_u *)v48;
                v52 = *(uint16_u *)&local_e0[8];
            }
        }
        if (v51 != v52) {
            *(uint16_u *)v48 = v52;
            *(uint16_u *)(v32 + 226) = v52;
            if (v52 == 0) {
                *(uint64_u *)v47 = 0;
                goto L_b30;
            }
            v54 = sub_144d9c140(4, (uint32_t)v52 << 3);
            v55 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v56 = v_eq32x8(v55, v55);
            v57 = (uint64_t)v52 + 0x1fffffffffffffff;
            v58 = v57 & 0x1fffffffffffffff;
            v59 = or256(v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v60 = 0;
            v61 = 0;
            do {
                v62 = (void *)(v54 + v60);
                v63 = v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0);
                v64 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v62 + 48), (uint128_t)((uint64_t)v62 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v62 + 32), (uint128_t)((uint64_t)v62 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v62 + 16), (uint128_t)((uint64_t)v62 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)((uint64_t)v62 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v65 = xor256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), v56);
                v66 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v63, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v59)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v63, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v59)));
                v67 = xor256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), v56);
                v68 = (((uint128_t)v_truncsats32to16x4(extract128_256(v67, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v67))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v65, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v65)));
                if (((uint8_t)v68 & 1) != 0) {
                    *(uint32_u *)(v54 + (v61 << 3)) = 0;
                }
                v69 = v_shuffle32x4(v68, v68, 0, 2, 1, 3);
                if (((uint8_t)(v69 >> 16) & 1) != 0) {
                    *(uint32_u *)(v54 + (v61 << 3) + 8) = 0;
                }
                if (((uint8_t)(v69 >> 32) & 1) != 0) {
                    *(uint32_u *)(v54 + (v61 << 3) + 16) = 0;
                }
                if (((uint8_t)(v69 >> 48) & 1) != 0) {
                    *(uint32_u *)(v54 + (v61 << 3) + 24) = 0;
                }
                if (((uint8_t)(v69 >> 64) & 1) != 0) {
                    *(uint32_u *)(v54 + (v61 << 3) + 32) = 0;
                }
                if (((uint8_t)(v69 >> 80) & 1) != 0) {
                    *(uint32_u *)(v54 + (v61 << 3) + 40) = 0;
                }
                if (((uint8_t)(v69 >> 96) & 1) != 0) {
                    *(uint32_u *)(v54 + (v61 << 3) + 48) = 0;
                }
                if (((uint8_t)(v69 >> 112) & 1) != 0) {
                    *(uint32_u *)(v54 + (v61 << 3) + 56) = 0;
                }
                v61 = v61 + 8;
                v60 = v60 + 64;
            } while (v58 - ((uint32_t)v57 & 7) + 8 != v61);
            *(uint64_u *)v47 = v54;
            v52 = *(uint16_u *)v48;
            v34 = (struct s_141d05500_33 *)local_1b0;
        } else {
            v54 = *(uint64_u *)v47;
        }
        if (v52 != 0) {
            v70 = *(ptr_u *)local_e0;
            v71 = 0;
            do {
                *(uint64_u *)(v54 + v71) = *(uint64_u *)(v70 + v71);
                v71 = v71 + 8;
            } while ((uint32_t)v52 << 3 != v71);
        }
    }
L_b30:
    v72 = *(v256_u *)&local_e0[24];
    *(v256_u *)(v32 + 272) = *(v256_u *)&local_e0[56];
    *(v256_u *)(v32 + 240) = v72;
    v73 = *(uint16_u *)&g_149e44da0;
    if (*(uint8_t *)&g_149e44d90 != 0) {
        v74 = v73;
    } else {
        if (v73 == 0) {
            v74 = 0;
        } else {
            v75 = *(ptr_u *)&g_149e44d98;
            sub_141d06bf0(v75, (void *)v75 + (uint64_t)v73 * 304, v73);
            v74 = *(uint16_u *)&g_149e44da0;
        }
        *(uint8_t *)&g_149e44d90 = 1;
    }
    if (v74 == 0) {
        v29 = v18;
    } else {
        v76 = *(ptr_u *)&g_149e44d98;
        v77 = v74;
        v78 = v77;
        v79 = v76;
        v80 = v77;
        do {
            v78 = v78 >> 1;
            v81 = v78 * 304;
            if (*(uint32_u *)((void *)v79 + v81) < v18) {
                v78 = ~v78 + v80;
                v79 = (void *)v79 + 304 + v81;
            }
            v80 = v78;
        } while (v80 > 0);
        if ((uint64_t)v79 == (uint64_t)v76 + v77 * 304 || v79->f0x0_32 != v18) {
            v29 = v18;
        } else {
            v82 = v34->f0x28_32;
            v83 = (void *)v79 + 16;
            v84 = (uint64_t)v82 & 0x1ffff;
            if (v84 != 0x1ffff) {
                v85 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v82 >> 17) & 0x1f) << 3));
                if (v85 != NULL) {
                    v86 = *(uint32_u *)(v85->f0x28_64 + (v84 << 2));
                    if (((v86 >> 17) & 0x3ff) == v82 >> 22) {
                        v87 = v85->f0x30_32;
                        if ((v86 & v87) == v87) {
                            v88 = (void *)v85->f0x0_64;
                            if (v88 != NULL) {
                                sub_141d05e80(v83, v88 + (uint32_t)v84 * v85->f0x8_32);
                            }
                        }
                    }
                }
            }
            sub_141d06660(v79->f0xb4_32 != 0 ? (uint64_t)&v79->f0xb4_32 : (uint64_t)&g_1462f9c60, 1);
            sub_1407a8c00(v83, 1);
            v29 = v18;
        }
    }
L_b48:
    if (*(uint16_u *)&local_e0[10] != 0) {
        v89 = *(uint64_u *)local_e0;
        if (v89 != 0) {
            sub_144d9c130(v89);
        }
    }
    if (*(uint16_u *)&local_f8[10] != 0) {
        v90 = *(uint64_u *)local_f8;
        if (v90 != 0) {
            sub_144d9c130(v90);
        }
    }
    v91 = *(ptr_u *)local_120;
    if (v91 != NULL) {
        sub_1450cb0e0(v91, local_120);
    }
    sub_144d9dab0(&g_1478afb28);
    return v29;
}

void sub_141d05e80(struct s_141d05e80_0 *a1, struct s_141d05e80_1 *a2)
{
    uint8_t v1, v2, v7;
    uint64_t v3, v4, v11, v13, v14, v15, v18;
    uint32_t v5, v6, v9, v17;
    uint16_t v8, v21;
    void *v10, *v12, *v16, *v19, *v20, *v22;
    uint32_t local_13c;
    uint8_t local_138[128];
    uint8_t local_b8[64];
    uint8_t local_78[72];

    sub_140004b40(&g_1478afb28);
    sub_141d06110(a1, a2);
    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a2) {
        sub_144d9dab0(&g_1478afb28);
        return;
    }
    sub_145224aa0(local_78, a2);
    sub_140ae4a50(local_138);
    sub_145072400(local_b8, local_78);
    *(uint32_u *)&local_138[8] = 1;
    *(uint8_t *)&local_138[127] = *(uint8_t *)&local_138[127] | 2;
    *(uint8_t *)&local_138[125] = *(uint8_t *)&local_138[125] | 8;
    v1 = a2->f0x30_8;
    if (v1 != 3) {
        v2 = v1;
    } else {
        v3 = sub_1404a60b0(a2->f0x9c_32, 0, 1);
        if ((uint8_t)v3 != 0) {
            *(uint32_u *)local_138 = 0x74527629;
            goto L_141d05f42;
        }
        v2 = a2->f0x30_8;
    }
    if (v2 == 2) {
        if ((uint8_t)sub_140613d60(a2->f0x20_64, a2->f0x9c_32) != 0) {
            *(uint32_u *)local_138 = 0x74527629;
            goto L_141d05f42;
        }
    }
    v4 = sub_1451d0bc0(a2);
    if ((uint8_t)v4 != 0) {
        sub_1428023f0(&local_13c, (uint8_t)v4);
        *(uint32_u *)local_138 = local_13c;
    } else {
        *(uint32_u *)local_138 = 0xff04c143;
    }
L_141d05f42:
    v5 = (uint32_t)sub_1400b9980(local_138);
    if (v5 == 0) {
        sub_144d9dab0(&g_1478afb28);
        return;
    }
    v6 = a2->f0x9c_32;
    if (a2->f0x30_8 != 3) {
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_1453d8230(v6);
    }
    v8 = a1->f0xb8_16;
    v9 = *(uint32_u *)&g_14a943768;
    if (a1->f0xa8_8 == 0) {
        if (v8 != 0) {
            v10 = (void *)a1->f0xb0_64;
            v11 = 0;
            do {
                if (*(uint32_u *)(v10 + v11) == v6) {
                    sub_144d9dab0(&g_1478afb28);
                    return;
                }
                v11 = v11 + 20;
            } while (((uint64_t)v8 << 2) + ((uint64_t)v8 << 4) != v11);
        }
    } else if (v8 != 0) {
        v12 = (void *)a1->f0xb0_64;
        v13 = v8;
        v14 = (uint64_t)v12;
        do {
            v15 = v13 >> 1;
            v16 = (void *)(v14 + v15 * 20);
            v17 = *(uint32_u *)v16;
            v13 = v17 >= v6 ? v15 : ~v15 + v13;
            v14 = v17 < v6 ? (uint64_t)v16 + 20 : v14;
        } while ((int64_t)v13 > 0);
        if (v14 != (uint64_t)v12 + (uint64_t)v8 * 20 && *(uint32_u *)v14 == v6) {
            sub_144d9dab0(&g_1478afb28);
            return;
        }
    }
    a1->f0xa8_8 = 0;
    if (v8 != a1->f0xba_16) {
        v18 = v8;
    } else {
        sub_141d061d0((void *)a1 + 176, (uint64_t)v8 + 16, v8);
        v18 = a1->f0xb8_16;
    }
    v19 = (void *)a1->f0xb0_64;
    a1->f0xb8_16 = v18 + 1;
    v20 = v19 + (uint64_t)(uint16_t)v18 * 20;
    *(uint32_u *)v20 = v6;
    *(uint32_u *)(v20 + 4) = v5;
    *(uint32_u *)(v20 + 8) = 0x1ffff;
    *(uint32_u *)(v20 + 12) = v9;
    *(uint8_t *)(v20 + 16) = v7;
    if (a1->f0xa8_8 == 0) {
        v21 = a1->f0xb8_16;
        if (v21 != 0) {
            v22 = (void *)a1->f0xb0_64;
            sub_141d06270(v22, v22 + (uint64_t)v21 * 20, v21);
        }
        a1->f0xa8_8 = 1;
    }
    sub_144d9dab0(&g_1478afb28);
    return;
}

void sub_141d06110(struct s_141d06110_0 *a1, struct s_141d06110_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint32_t v3, v9;
    uint64_t v5, v6, v7, v10;

    sub_140004b40(&g_1478afb28);
    v1 = a1->f0xb8_16;
    if (v1 == 0) {
        sub_144d9dab0(&g_1478afb28); return;
    }
    v2 = (void *)a1->f0xb0_64;
    v3 = a2->f0x9c_32;
    v4 = (void *)a1 + 168;
    v5 = v1;
    v6 = (uint64_t)v2;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + v7 * 20);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v3 ? v7 : ~v7 + v5;
        v6 = v9 < v3 ? (uint64_t)v8 + 20 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 != (uint64_t)v2 + (uint64_t)v1 * 20 && *(uint32_u *)v6 == v3) {
        sub_1411a3ea0(v6 + 4, 0);
        v10 = sub_14282cd40(v4, v3);
        if ((int32_t)v10 >= 0) {
            sub_14282cdf0(v4, (uint32_t)v10);
        }
    }
    sub_144d9dab0(&g_1478afb28); return;
}

void sub_141d061d0(struct s_141d061d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4, *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 2) + (v1 << 4);
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = a3;
    v6 = (v5 << 2) + (v5 << 4);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                *(uint64_u *)v7 = 0x1ffff;
                *(uint64_u *)(v7 + 8) = 0x1ffff;
                *(uint8_t *)(v7 + 16) = 0;
            }
            v7 = v7 + 20;
            v8 = v8 - 20;
        } while (v8 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}

uint64_t sub_141d06270(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v11, v16, v17, v28, v33, v39;
    void *v4, *v8, *v9, *v12, *v18, *v19, *v21, *v22, *v23, *v24, *v25, *v35, *v36, *v37, *v38, *v41,
        *v42, *v43, *v44, *v45, *v47, *v48, *v49;
    int64_t v7, v10, v14, v15, v20, v27, v29, v30, v31, v32, v34, v40;
    uint32_t v13, v26, v46;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 659) {
        local_60 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_60;
            do {
                sub_14282ce90(local_58, a1, local_60);
                v3 = *(uint64_u *)local_58;
                v4 = *(ptr_u *)&local_58[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141d06270(v4, local_60, a3);
                    local_60 = v3;
                    v2 = v3;
                } else {
                    sub_141d06270(a1, v3, a3);
                    v2 = local_60;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 659) {
                    a2 = (void *)local_60;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0xcccccccccccccccd;
        v6 = v5 - 1;
        v7 = v6 >> 1;
        v8 = a1 + v6 * 20;
        v9 = a1 + v7 * 20;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = a1 + v11 * 20;
            v13 = *(uint32_u *)v12;
            *(uint128_t *)local_58 = *(uint128_u *)(v12 + 4);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)(a1 + v17 * 20) >= *(uint32_u *)(a1 + v14 * 20)) {
                        v14 = v17;
                    }
                    v18 = a1 + v14 * 20;
                    v19 = a1 + v15 * 20;
                    *(uint32_u *)(v19 + 16) = *(uint32_u *)(v18 + 16);
                    *(uint128_u *)v19 = *(uint128_u *)v18;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                *(uint32_u *)(v9 + 16) = *(uint32_u *)(v8 + 16);
                *(uint128_u *)v9 = *(uint128_u *)v8;
                v14 = v6;
            }
            if (v14 >= v10) {
                for (;;) {
                    v20 = (v14 - 1) >> 1;
                    v21 = a1 + v20 * 20;
                    if (*(uint32_u *)v21 >= v13) break;
                    v22 = a1 + v14 * 20;
                    *(uint32_u *)(v22 + 16) = *(uint32_u *)(v21 + 16);
                    *(uint128_u *)v22 = *(uint128_u *)v21;
                    if (v20 < v10) {
                        v14 = v20;
                        goto continue_b30;
                    }
                    v14 = v20;
                }
            }
        continue_b30:
            v23 = a1 + v14 * 20;
            *(uint32_u *)v23 = v13;
            *(uint128_u *)(v23 + 4) = *(uint128_t *)local_58;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        v24 = (void *)local_60;
        if ((int64_t)((uint64_t)v24 - (uint64_t)a1) < 21) {
            return v14 * 5;
        }
        do {
            v25 = v24 - 20;
            v26 = *(uint32_u *)v25;
            *(uint128_t *)local_58 = *(uint128_u *)(v24 - 16);
            *(uint32_u *)(v24 - 4) = *(uint32_u *)(a1 + 16);
            v27 = (uint64_t)v25 - (uint64_t)a1;
            v28 = (v27 >> 2) * -3689348814741910323;
            v29 = v28 - 1;
            v30 = v29 >> 1;
            *(uint128_u *)v25 = *(uint128_u *)a1;
            if (v30 < 1) {
                v31 = 0;
            } else {
                v32 = 0;
                do {
                    v33 = v32 << 1;
                    v34 = v33 + 2;
                    v31 = v33 + 1;
                    if (*(uint32_u *)(a1 + v34 * 20) >= *(uint32_u *)(a1 + v31 * 20)) {
                        v31 = v34;
                    }
                    v35 = a1 + v31 * 20;
                    v36 = a1 + v32 * 20;
                    *(uint32_u *)(v36 + 16) = *(uint32_u *)(v35 + 16);
                    *(uint128_u *)v36 = *(uint128_u *)v35;
                    v32 = v31;
                } while (v32 < v30);
            }
            if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                v37 = a1 + v29 * 20;
                v38 = a1 + v30 * 20;
                *(uint32_u *)(v38 + 16) = *(uint32_u *)(v37 + 16);
                *(uint128_u *)v38 = *(uint128_u *)v37;
                v31 = v29;
            }
            if (v31 < 1) goto continue_b48;
            for (;;) {
                v39 = v31 - 1;
                v40 = v39 >> 1;
                v41 = a1 + v40 * 20;
                if (*(uint32_u *)v41 >= v26) break;
                v42 = a1 + v31 * 20;
                *(uint32_u *)(v42 + 16) = *(uint32_u *)(v41 + 16);
                *(uint128_u *)v42 = *(uint128_u *)v41;
                if (v39 <= 1) {
                    v31 = 0;
                    break;
                }
                v31 = v40;
            }
        continue_b48:
            v43 = a1 + v31 * 20;
            *(uint32_u *)v43 = v26;
            *(uint128_u *)(v43 + 4) = *(uint128_t *)local_58;
            v24 = v25;
        } while (v27 > 20);
        return v31 * 5;
    }
L_b1:
    v44 = a1 + 20;
    if (((v44 == a2) | (a1 == a2)) != 0) {
        return (uint64_t)v44;
    }
    v45 = a1;
    for (;;) {
        v46 = *(uint32_u *)(v45 + 20);
        *(uint128_t *)local_58 = *(uint128_u *)(v44 + 4);
        if (v46 >= *(uint32_u *)a1) {
            if (v46 >= *(uint32_u *)(v44 - 20)) {
                v47 = v44;
            } else {
                v48 = v44;
                for (;;) {
                    v47 = v48 - 20;
                    *(uint32_u *)(v48 + 16) = *(uint32_u *)(v48 - 4);
                    *(uint128_u *)v48 = *(uint128_u *)v47;
                    if (v46 < *(uint32_u *)(v48 - 40)) {
                        v48 = v47;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v44, v45 + 40);
            v47 = a1;
        }
        *(uint32_u *)v47 = v46;
        v49 = v44 + 20;
        *(uint128_u *)(v47 + 4) = *(uint128_t *)local_58;
        if (v49 == a2) {
            return (uint64_t)v49;
        }
        v45 = v44;
        v44 = v49;
    }
}

uint64_t sub_141d06660(void *a1, uint8_t a2)
{
    uint32_t v1, v8, v11, v12, v20, v21, v31, v40, v48, v51;
    uint16_t v2, v24, v30, v55;
    void *v3, *v7, *v10, *v14, *v19, *v33, *v39, *v47, *v50, *v54, *v56;
    uint64_t v4, v5, v6, v9, v15, v16, v17, v18, v26, v28, v36, v38, v41, v43, v44, v45, v46, v49, v52,
        v53;
    bool v13, v32;
    int32_t v22, v23, v25, v27, v29;
    uint128_t v34;
    struct s_141d06660_32 *v35, *v37;
    uint8_t v42;
    uint128_t local_48;

    sub_140004b40(&g_1478afb28);
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return sub_144d9dab0(&g_1478afb28);
    }
    if (a2 == 0) {
        v2 = *(uint16_u *)&g_149e44dc0;
        if (v2 == 0) {
            return sub_144d9dab0(&g_1478afb28);
        }
        v3 = *(ptr_u *)&g_149e44db8;
        v4 = v2;
        v5 = (uint64_t)v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)(v5 + (v6 << 5));
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v1 ? v6 : ~v6 + v4;
            v5 = v8 < v1 ? (uint64_t)v7 + 32 : v5;
        } while ((int64_t)v4 > 0);
        v9 = (uint32_t)v2 << 5;
        if (v5 == v9 + (uint64_t)v3 || *(uint32_u *)v5 != v1) {
            return sub_144d9dab0(&g_1478afb28);
        }
        v10 = (void *)(v5 + 24);
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 - 1;
        if (v11 != 1) {
            return sub_144d9dab0(&g_1478afb28);
        }
        v12 = *(uint32_u *)a1;
        v13 = *(uint8_t *)&g_149e44db0 == 0;
        if (v13) {
            v14 = v3;
            v15 = 0;
            while (*(uint32_u *)v14 != v12) {
                v15 = v15 + 1;
                if (v2 == v15) {
                    sub_140b2c820(*(uint32_u *)a1, 0);
                    return sub_144d9dab0(&g_1478afb28);
                }
                v14 = v14 + 32;
            }
        } else {
            v3 = *(ptr_u *)&g_149e44db8;
            v16 = v2;
            v17 = (uint64_t)v3;
            do {
                v18 = v16 >> 1;
                v19 = (void *)(v17 + (v18 << 5));
                v20 = *(uint32_u *)v19;
                v16 = v20 >= v12 ? v18 : ~v18 + v16;
                v17 = v20 < v12 ? (uint64_t)v19 + 32 : v17;
            } while ((int64_t)v16 > 0);
            if (v17 == v9 + (uint64_t)v3 || *(uint32_u *)v17 != v12) {
                sub_140b2c820(*(uint32_u *)a1, 0);
                return sub_144d9dab0(&g_1478afb28);
            }
            v15 = (v17 - (uint64_t)v3) >> 5;
        }
        if ((int32_t)v15 >= 0) {
            if (v13) {
                v21 = (uint32_t)v2 - 1;
                *(uint16_u *)&g_149e44dc0 = v21;
                *(v256_u *)(v3 + (((uint32_t)v15 & 0xffff) << 5)) = *(v256_u *)(v3 + ((v21 & 0xffff) << 5));
            } else {
                v22 = (uint16_t)v15;
                v23 = (uint32_t)v2 - 1;
                if (v23 <= v22) {
                    v24 = v23;
                } else {
                    v25 = (uint16_t)v15;
                    v26 = (uint64_t)(uint32_t)(v22 << 5) + 32;
                    do {
                        v27 = v25 + 1;
                        v28 = *(uint64_u *)&g_149e44db8 + v26;
                        *(v256_u *)(v28 - 32) = *(v256_u *)v28;
                        v29 = (uint32_t)*(uint16_u *)&g_149e44dc0 - 1;
                        v25 = v27;
                        v26 = v26 + 32;
                    } while (v29 > v25);
                    v24 = v29;
                }
                *(uint16_u *)&g_149e44dc0 = v24;
            }
        }
        sub_140b2c820(*(uint32_u *)a1, 0);
    } else {
        if ((uint8_t)sub_1407a6f40(v1) == 0) {
            if ((uint8_t)sub_1400fb430(*(uint32_u *)a1) == 0) {
                sub_141d4bd50(*(uint32_u *)a1, 0);
            }
        }
        v30 = *(uint16_u *)&g_149e44dc0;
        v31 = *(uint32_u *)a1;
        v32 = v30 == 0;
        if (v32) {
            v33 = *(ptr_u *)&g_149e44db8;
            local_48 = 0;
            v34 = 0;
        } else {
            v35 = *(ptr_u *)&g_149e44db8;
            v36 = v30;
            v37 = v35;
            do {
                v38 = v36 >> 1;
                v39 = (void *)v37 + (v38 << 5);
                v40 = *(uint32_u *)v39;
                v36 = v40 >= v31 ? v38 : ~v38 + v36;
                v37 = (struct s_141d06660_32 *)(v40 < v31 ? (uint64_t)v39 + 32 : (uint64_t)v37);
            } while ((int64_t)v36 > 0);
            v41 = (uint32_t)v30 << 5;
            if ((uint64_t)v37 != (uint64_t)v35 + v41 && v37->f0x0_32 == v31) {
                v37->f0x18_32 = v37->f0x18_32 + 1;
                return sub_144d9dab0(&g_1478afb28);
            }
            v42 = *(uint8_t *)&g_149e44db0;
            v33 = *(ptr_u *)&g_149e44db8;
            local_48 = 0;
            if (v42 == 0) {
                if (v32) {
                    v34 = 0;
                } else {
                    v43 = 0;
                    do {
                        if (*(uint32_u *)(v33 + v43) == v31) {
                            return sub_144d9dab0(&g_1478afb28);
                        }
                        v43 = v43 + 32;
                    } while (v41 != v43);
                    v34 = 0;
                }
            } else if (v32) {
                v34 = 0;
            } else {
                v44 = v30;
                v45 = (uint64_t)v33;
                do {
                    v46 = v44 >> 1;
                    v47 = (void *)(v45 + (v46 << 5));
                    v48 = *(uint32_u *)v47;
                    v44 = v48 >= v31 ? v46 : ~v46 + v44;
                    v45 = v48 < v31 ? (uint64_t)v47 + 32 : v45;
                } while ((int64_t)v44 > 0);
                if (v45 != v41 + (uint64_t)v33 && *(uint32_u *)v45 == v31) {
                    return sub_144d9dab0(&g_1478afb28);
                }
                v34 = 0;
            }
        }
        *(uint8_t *)&g_149e44db0 = 0;
        if (v30 != *(uint16_u *)&g_149e44dc2) {
            v49 = v30;
            v50 = v33;
        } else {
            v51 = (uint64_t)v30 + 16;
            v50 = (void *)sub_144d9c140(4, v51 << 5);
            v52 = (uint32_t)v30 << 5;
            memcpy(v50, v33, v52);
            v53 = v52 + (uint64_t)v50;
            if (v50 != NULL) {
                *(uint64_u *)(v53 + 16) = 0;
                *(uint128_u *)v53 = 0;
                *(uint32_u *)(v53 + 24) = 1;
                *(uint8_t *)(v53 + 28) = 0;
            }
            *(uint128_u *)(v53 + 32) = 0;
            *(uint64_u *)(v53 + 48) = 0;
            *(uint32_u *)(v53 + 56) = 1;
            *(uint8_t *)(v53 + 60) = 0;
            *(uint128_u *)(v53 + 64) = 0;
            *(uint64_u *)(v53 + 80) = 0;
            *(uint32_u *)(v53 + 88) = 1;
            *(uint8_t *)(v53 + 92) = 0;
            *(uint128_u *)(v53 + 96) = 0;
            *(uint64_u *)(v53 + 112) = 0;
            *(uint32_u *)(v53 + 120) = 1;
            *(uint8_t *)(v53 + 124) = 0;
            *(uint128_u *)(v53 + 128) = 0;
            *(uint64_u *)(v53 + 144) = 0;
            *(uint32_u *)(v53 + 152) = 1;
            *(uint8_t *)(v53 + 156) = 0;
            *(uint128_u *)(v53 + 160) = 0;
            *(uint64_u *)(v53 + 176) = 0;
            *(uint32_u *)(v53 + 184) = 1;
            *(uint8_t *)(v53 + 188) = 0;
            *(uint128_u *)(v53 + 192) = 0;
            *(uint64_u *)(v53 + 208) = 0;
            *(uint32_u *)(v53 + 216) = 1;
            *(uint8_t *)(v53 + 220) = 0;
            *(uint128_u *)(v53 + 224) = 0;
            *(uint64_u *)(v53 + 240) = 0;
            *(uint32_u *)(v53 + 248) = 1;
            *(uint8_t *)(v53 + 252) = 0;
            *(uint128_u *)(v53 + 256) = 0;
            *(uint64_u *)(v53 + 272) = 0;
            *(uint32_u *)(v53 + 280) = 1;
            *(uint8_t *)(v53 + 284) = 0;
            *(uint128_u *)(v53 + 288) = 0;
            *(uint64_u *)(v53 + 304) = 0;
            *(uint32_u *)(v53 + 312) = 1;
            *(uint8_t *)(v53 + 316) = 0;
            *(uint64_u *)(v53 + 336) = 0;
            *(uint128_u *)(v53 + 320) = 0;
            *(uint32_u *)(v53 + 344) = 1;
            *(uint8_t *)(v53 + 348) = 0;
            *(uint128_u *)(v53 + 352) = 0;
            *(uint64_u *)(v53 + 368) = 0;
            *(uint32_u *)(v53 + 376) = 1;
            *(uint8_t *)(v53 + 380) = 0;
            *(uint128_u *)(v53 + 384) = 0;
            *(uint64_u *)(v53 + 400) = 0;
            *(uint32_u *)(v53 + 408) = 1;
            *(uint8_t *)(v53 + 412) = 0;
            *(uint128_u *)(v53 + 416) = 0;
            *(uint64_u *)(v53 + 432) = 0;
            *(uint32_u *)(v53 + 440) = 1;
            *(uint8_t *)(v53 + 444) = 0;
            *(uint128_u *)(v53 + 448) = 0;
            *(uint64_u *)(v53 + 464) = 0;
            *(uint32_u *)(v53 + 472) = 1;
            *(uint8_t *)(v53 + 476) = 0;
            *(uint64_u *)(v53 + 496) = 0;
            *(uint128_u *)(v53 + 480) = 0;
            *(uint32_u *)(v53 + 504) = 1;
            *(uint8_t *)(v53 + 508) = 0;
            if (v33 != NULL) {
                sub_144d9c130(v33);
            }
            *(uint16_u *)&g_149e44dc2 = v51;
            *(ptr_u *)&g_149e44db8 = v50;
            v49 = *(uint16_u *)&g_149e44dc0;
        }
        *(uint16_u *)&g_149e44dc0 = v49 + 1;
        v54 = v50 + ((uint32_t)(uint16_t)v49 << 5);
        *(uint32_u *)v54 = *(uint32_u *)a1;
        *(uint32_u *)(v54 + 4) = v31;
        *(uint128_u *)(v54 + 8) = v34;
        *(uint32_u *)(v54 + 24) = 1;
        *(uint8_t *)(v54 + 28) = 0;
        *(uint8_t *)(v54 + 31) = __undef8();
        *(uint16_u *)(v54 + 29) = __undef16();
        if (*(uint8_t *)&g_149e44db0 == 0) {
            v55 = *(uint16_u *)&g_149e44dc0;
            if (v55 != 0) {
                v56 = *(ptr_u *)&g_149e44db8;
                sub_14231b040(v56, v56 + ((uint32_t)v55 << 5), v55);
            }
            *(uint8_t *)&g_149e44db0 = 1;
        }
    }
    return sub_144d9dab0(&g_1478afb28);
}

void sub_141d06bf0(struct s_141d06bf0_0 *a1, void *a2, uint64_t a3)
{
    uint128_t xmm8;
    void *v1, *v3, *v6, *v13, *v15, *v16, *v28, *v37, *v42, *v60, *v62, *v63, *v78, *v86;
    int64_t v2;
    struct s_141d06bf0_0 *v4, *v5, *v47, *v50;
    uint64_t v7, v11, v14, v19, v23, v24, v26, v27, v38, v41, v58, v59, v61, v68, v69, v73, v74, v76,
        v77, v87, v89, v90;
    uint32_t v8, v40, v48, v49, v51, v52, v53;
    struct s_1450caf90_0 *v9;
    uint16_t v10, v12, v18, v36, v54, v55, v56, v57, v64, v65, v66, v67;
    uint8_t v17;
    v256_t v20, v21, v22, v25, v29, v30, v31, v32, v33, v39, v43, v70, v71, v72, v75, v79, v80, v81, v82,
        v83, v88;
    uint128_t v34, v35, v84, v85;
    struct s_1453c60b0_0 *v44;
    struct s_1407a8f50_0 *v45;
    struct s_1407a9160_0 *v46;
    struct s_1450cb0e0_0 *v91;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint8_t local_1c8[21];
    uint8_t local_1b0[111];
    uint8_t local_140[33];
    uint8_t local_118[17];
    uint8_t local_100[120];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) > 10031) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_1428296c0(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 305) {
                    return;
                }
                for (;;) {
                    sub_142829c00(a1, a2);
                    v2 = v2 - 304;
                    if (v2 <= 304) {
                        return;
                    }
                    a2 = a2 - 304;
                }
            }
            sub_14282a550(local_1d8, a1, a2);
            v3 = *(ptr_u *)local_1d8;
            v4 = *(ptr_u *)&local_1d8[8];
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v4)) {
                sub_141d06bf0(v4, a2, a3);
                v1 = v3;
                a2 = v3;
                v4 = a1;
            } else {
                sub_141d06bf0(a1, v3, a3);
                v1 = a2;
                a1 = v4;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 10032) {
                a1 = v4;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x130_32 == a2) {
        return;
    }
    local_200 = (uint64_t)a2;
    local_1e0 = (uint64_t)a1 + 40;
    local_1e8 = (uint64_t)&a1->f0xc0_64;
    local_1f0 = (uint64_t)&a1->f0xd8_64;
    local_1f8 = (uint64_t)&a1->f0x98_64;
    *(v256_u *)&local_100[88] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v5 = a1;
    v6 = (void *)a1 + 304;
    v7 = 304;
    for (;;) {
        v8 = v5->f0x130_32;
        local_210 = (uint64_t)v6;
        *(uint32_u *)local_1d8 = v8;
        sub_145072400(local_1c8, (void *)v5 + 320);
        *(uint128_u *)&local_1b0[55] = *(uint128_u *)((void *)v5 + 399);
        *(uint128_t *)&local_1b0[40] = *(uint128_t *)((void *)v5 + 384);
        *(v256_u *)&local_1b0[72] = *(v256_u *)((void *)v5 + 416);
        *(uint64_u *)&local_1b0[103] = v5->f0x1bf_64;
        v9 = (struct s_1450caf90_0 *)v5->f0x1c8_64;
        *(ptr_u *)local_140 = v9;
        if (v9 != NULL) {
            sub_1450caf90(v9, local_140);
        }
        *(uint64_u *)&local_140[24] = v5->f0x1e0_64;
        *(uint128_t *)&local_140[8] = *(uint128_t *)((void *)v5 + 464);
        *(uint8_t *)&local_140[32] = v5->f0x1e8_8;
        *(uint64_u *)local_118 = 0;
        *(uint32_u *)&local_118[8] = 0;
        v10 = v5->f0x1f8_16;
        if (v10 != 0) {
            *(uint16_u *)&local_118[8] = v10;
            *(uint16_u *)&local_118[10] = v10;
            v11 = sub_141d07a20(v10);
            *(uint64_u *)local_118 = v11;
            v12 = *(uint16_u *)&local_118[8];
            if (v12 != 0) {
                v13 = (void *)v5->f0x1f0_64;
                v14 = 0;
                do {
                    v15 = v13 + v14;
                    v16 = (void *)(v11 + v14);
                    *(uint32_u *)(v16 + 16) = *(uint32_u *)(v15 + 16);
                    *(uint128_u *)v16 = *(uint128_u *)v15;
                    v14 = v14 + 20;
                } while ((uint64_t)((uint32_t)v12 << 2) * 5 != v14);
            }
        }
        v17 = v5->f0x200_8;
        local_208 = v7;
        *(uint8_t *)&local_118[16] = v17;
        *(uint64_u *)local_100 = 0;
        *(uint32_u *)&local_100[8] = 0;
        v18 = v5->f0x210_16;
        if (v18 != 0) {
            *(uint16_u *)&local_100[8] = v18;
            *(uint16_u *)&local_100[10] = v18;
            v19 = sub_144d9c140(4, (uint64_t)v18 << 3);
            v20 = *(v256_u *)&local_100[88];
            v21 = concat256_128(__clobbered_ymm8h, xmm8);
            v22 = v_eq32x8(v21, v21);
            v23 = (uint64_t)v18 + 0x1fffffffffffffff;
            v24 = v23 & 0x1fffffffffffffff;
            v25 = or256(v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0), v20);
            v26 = 0;
            v27 = 0;
            do {
                v28 = (void *)(v19 + v26);
                v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 48), (uint128_t)((uint64_t)v28 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 32), (uint128_t)((uint64_t)v28 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 16), (uint128_t)((uint64_t)v28 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v28 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v31 = xor256(v22, v_shuffle64x4(v30, v30, 0, 2, 1, 3));
                v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v20), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v20), v25)));
                v33 = xor256(v22, v_shuffle64x4(v32, v32, 0, 2, 1, 3));
                v34 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
                if (((uint8_t)v34 & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3)) = 0;
                }
                v35 = v_shuffle32x4(v34, v34, 0, 2, 1, 3);
                if (((uint8_t)(v35 >> 16) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 8) = 0;
                }
                if (((uint8_t)(v35 >> 32) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 16) = 0;
                }
                if (((uint8_t)(v35 >> 48) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 24) = 0;
                }
                if (((uint8_t)(v35 >> 64) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 32) = 0;
                }
                if (((uint8_t)(v35 >> 80) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 40) = 0;
                }
                if (((uint8_t)(v35 >> 96) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 48) = 0;
                }
                if (((uint8_t)(v35 >> 112) & 1) != 0) {
                    *(uint32_u *)(v19 + (v27 << 3) + 56) = 0;
                }
                v27 = v27 + 8;
                v26 = v26 + 64;
            } while (v24 - ((uint32_t)v23 & 7) + 8 != v27);
            *(uint64_u *)local_100 = v19;
            a2 = (void *)local_200;
            v7 = local_208;
            v36 = *(uint16_u *)&local_100[8];
            if (v36 == 0) {
                xmm8 = trunc128_256(v22);
            } else {
                v37 = (void *)v5->f0x208_64;
                v38 = 0;
                do {
                    *(uint64_u *)(v19 + v38) = *(uint64_u *)(v37 + v38);
                    v38 = v38 + 8;
                } while ((uint32_t)v36 << 3 != v38);
                xmm8 = trunc128_256(v22);
            }
        }
        v39 = *(v256_u *)((void *)v5 + 544);
        *(v256_u *)&local_100[56] = *(v256_u *)((void *)v5 + 576);
        *(v256_u *)&local_100[24] = v39;
        v40 = *(uint32_u *)local_1d8;
        if (v40 < a1->f0x0_32) {
            v41 = v7;
            do {
                v42 = (void *)a1 + v41;
                *(uint32_u *)v42 = *(uint32_u *)(v42 - 304);
                *(uint128_t *)(v42 + 16) = *(uint128_t *)(v42 - 288);
                *(uint64_u *)(v42 + 29) = *(uint64_u *)(v42 - 275);
                sub_1453c60b0(v42 + 40, v42 - 264);
                *(uint64_u *)(v42 + 64) = *(uint64_u *)(v42 - 240);
                *(uint128_t *)(v42 + 80) = *(uint128_t *)(v42 - 224);
                *(uint128_u *)(v42 + 95) = *(uint128_u *)(v42 - 209);
                *(v256_u *)(v42 + 112) = *(v256_u *)(v42 - 192);
                *(uint64_u *)(v42 + 143) = *(uint64_u *)(v42 - 161);
                sub_145302dc0(v42 + 152, *(uint64_u *)(v42 - 152));
                *(uint64_u *)(v42 + 176) = *(uint64_u *)(v42 - 128);
                *(uint128_t *)(v42 + 160) = *(uint128_t *)(v42 - 144);
                *(uint8_t *)(v42 + 184) = *(uint8_t *)(v42 - 120);
                sub_1407a8f50(v42 + 192, v42 - 112);
                *(uint8_t *)(v42 + 208) = *(uint8_t *)(v42 - 96);
                sub_1407a9160(v42 + 216, v42 - 88);
                v43 = *(v256_u *)(v42 - 32);
                *(v256_u *)(v42 + 240) = *(v256_u *)(v42 - 64);
                *(v256_u *)(v42 + 272) = v43;
                v41 = v41 - 304;
            } while (v41 != 0);
            v44 = (struct s_1453c60b0_0 *)local_1e0;
            a1->f0x0_32 = *(uint32_u *)local_1d8;
            *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)local_1c8;
            a1->f0x1d_64 = *(uint64_u *)&local_1c8[13];
            sub_1453c60b0(v44, local_1b0);
            a1->f0x40_64 = *(uint64_u *)&local_1b0[24];
            *(uint128_u *)((void *)a1 + 95) = *(uint128_u *)&local_1b0[55];
            *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)&local_1b0[40];
            *(v256_u *)((void *)a1 + 112) = *(v256_u *)&local_1b0[72];
            a1->f0x8f_64 = *(uint64_u *)&local_1b0[103];
            if ((void *)local_1d8 != a1) {
                sub_145302dc0(local_1f8, *(uint64_u *)local_140);
            }
            v45 = (struct s_1407a8f50_0 *)local_1e8;
            a1->f0xb0_64 = *(uint64_u *)&local_140[24];
            *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)&local_140[8];
            a1->f0xb8_8 = *(uint8_t *)&local_140[32];
            sub_1407a8f50(v45, local_118);
            v46 = (struct s_1407a9160_0 *)local_1f0;
            a1->f0xd0_8 = *(uint8_t *)&local_118[16];
            sub_1407a9160(v46, local_100);
            v47 = a1;
        } else {
            v47 = (struct s_141d06bf0_0 *)local_210;
            v48 = *(uint32_u *)((void *)v47 - 304);
            if (v40 < v48) {
                v49 = v48;
                v47 = (struct s_141d06bf0_0 *)(local_210 - 304);
                for (;;) {
                    v47->f0x130_32 = v49;
                    *(uint128_t *)((void *)v47 + 320) = *(uint128_t *)((void *)v47 + 16);
                    v47->f0x14d_64 = v47->f0x1d_64;
                    sub_1453c60b0((void *)v47 + 344, (void *)v47 + 40);
                    v47->f0x170_64 = v47->f0x40_64;
                    *(uint128_t *)((void *)v47 + 384) = *(uint128_t *)((void *)v47 + 80);
                    *(uint128_u *)((void *)v47 + 399) = *(uint128_u *)((void *)v47 + 95);
                    *(v256_u *)((void *)v47 + 416) = *(v256_u *)((void *)v47 + 112);
                    v47->f0x1bf_64 = v47->f0x8f_64;
                    sub_145302dc0((void *)v47 + 456, v47->f0x98_64);
                    v47->f0x1e0_64 = v47->f0xb0_64;
                    *(uint128_t *)((void *)v47 + 464) = *(uint128_t *)((void *)v47 + 160);
                    v47->f0x1e8_8 = v47->f0xb8_8;
                    sub_1407a8f50((void *)v47 + 496, (void *)v47 + 192);
                    v47->f0x200_8 = v47->f0xd0_8;
                    sub_1407a9160((void *)v47 + 520, (void *)v47 + 216);
                    *(v256_u *)((void *)v47 + 576) = *(v256_u *)((void *)v47 + 272);
                    *(v256_u *)((void *)v47 + 544) = *(v256_u *)((void *)v47 + 240);
                    v50 = (void *)v47 - 304;
                    v51 = v50->f0x0_32;
                    v52 = *(uint32_u *)local_1d8;
                    if (v52 < v51) {
                        v49 = v51;
                        v47 = v50;
                    } else {
                        break;
                    }
                }
                v53 = v52;
            } else {
                v53 = v40;
            }
            v47->f0x0_32 = v53;
            *(uint128_t *)((void *)v47 + 16) = *(uint128_t *)local_1c8;
            v47->f0x1d_64 = *(uint64_u *)&local_1c8[13];
            sub_1453c60b0((void *)v47 + 40, local_1b0);
            v47->f0x40_64 = *(uint64_u *)&local_1b0[24];
            *(uint128_u *)((void *)v47 + 95) = *(uint128_u *)&local_1b0[55];
            *(uint128_t *)((void *)v47 + 80) = *(uint128_t *)&local_1b0[40];
            *(v256_u *)((void *)v47 + 112) = *(v256_u *)&local_1b0[72];
            v47->f0x8f_64 = *(uint64_u *)&local_1b0[103];
            if ((void *)v47 == local_1d8) {
                v47->f0xb0_64 = *(uint64_u *)&local_140[24];
                *(uint128_t *)((void *)v47 + 160) = *(uint128_t *)&local_140[8];
                v47->f0xb8_8 = *(uint8_t *)&local_140[32];
                v47->f0xd0_8 = *(uint8_t *)&local_118[16];
            } else {
                sub_145302dc0((void *)v47 + 152, *(uint64_u *)local_140);
                v47->f0xb0_64 = *(uint64_u *)&local_140[24];
                *(uint128_t *)((void *)v47 + 160) = *(uint128_t *)&local_140[8];
                v47->f0xb8_8 = *(uint8_t *)&local_140[32];
                v54 = v47->f0xc8_16;
                v55 = *(uint16_u *)&local_118[8];
                if (v54 == v55 || v47->f0xca_16 == 0) {
                    v56 = v54;
                    v57 = v55;
                } else {
                    v58 = v47->f0xc0_64;
                    if (v58 == 0) {
                        v56 = v54;
                        v57 = v55;
                    } else {
                        sub_144d9c130(v58);
                        v56 = v47->f0xc8_16;
                        v57 = *(uint16_u *)&local_118[8];
                    }
                }
                if (v56 != v57) {
                    v47->f0xc8_16 = v57;
                    v47->f0xca_16 = v57;
                    if (v57 == 0) {
                        v47->f0xc0_64 = 0;
                        goto L_b41;
                    }
                    v59 = sub_141d07a20(v57);
                    v47->f0xc0_64 = v59;
                    v57 = v47->f0xc8_16;
                } else {
                    v59 = v47->f0xc0_64;
                }
                if (v57 != 0) {
                    v60 = *(ptr_u *)local_118;
                    v61 = 0;
                    for (;;) {
                        v62 = v60 + v61;
                        v63 = (void *)(v59 + v61);
                        *(uint32_u *)(v63 + 16) = *(uint32_u *)(v62 + 16);
                        *(uint128_u *)v63 = *(uint128_u *)v62;
                        v61 = v61 + 20;
                        if ((uint64_t)((uint32_t)v57 << 2) * 5 == v61) break;
                    }
                }
            L_b41:
                v47->f0xd0_8 = *(uint8_t *)&local_118[16];
                v64 = v47->f0xe0_16;
                v65 = *(uint16_u *)&local_100[8];
                if (v64 == v65 || v47->f0xe2_16 == 0) {
                    v66 = v64;
                    v67 = v65;
                } else {
                    v68 = v47->f0xd8_64;
                    if (v68 == 0) {
                        v66 = v64;
                        v67 = v65;
                    } else {
                        sub_144d9c130(v68);
                        v66 = v47->f0xe0_16;
                        v67 = *(uint16_u *)&local_100[8];
                    }
                }
                if (v66 != v67) {
                    v47->f0xe0_16 = v67;
                    v47->f0xe2_16 = v67;
                    if (v67 == 0) {
                        v47->f0xd8_64 = 0;
                        goto L_b50;
                    }
                    v69 = sub_144d9c140(4, (uint32_t)v67 << 3);
                    v70 = *(v256_u *)&local_100[88];
                    v71 = concat256_128(__clobbered_ymm8h, xmm8);
                    v72 = v_eq32x8(v71, v71);
                    v73 = (uint64_t)v67 + 0x1fffffffffffffff;
                    v74 = v73 & 0x1fffffffffffffff;
                    v75 = or256(v_shuffle64x4(zext256_64(v74), zext256_64(v74), 0, 0, 0, 0), v70);
                    v76 = 0;
                    v77 = 0;
                    do {
                        v78 = (void *)(v69 + v76);
                        v79 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
                        v80 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v78 + 48), (uint128_t)((uint64_t)v78 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v78 + 32), (uint128_t)((uint64_t)v78 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v78 + 16), (uint128_t)((uint64_t)v78 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v78, (uint128_t)((uint64_t)v78 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v81 = xor256(v72, v_shuffle64x4(v80, v80, 0, 2, 1, 3));
                        v82 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v79, v256(0x7, 0x6, 0x5, 0x4)), v70), v75)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v79, v256(0x3, 0x2, 0x1, 0x0)), v70), v75)));
                        v83 = xor256(v72, v_shuffle64x4(v82, v82, 0, 2, 1, 3));
                        v84 = (((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v81, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v81)));
                        if (((uint8_t)v84 & 1) != 0) {
                            *(uint32_u *)(v69 + (v77 << 3)) = 0;
                        }
                        v85 = v_shuffle32x4(v84, v84, 0, 2, 1, 3);
                        if (((uint8_t)(v85 >> 16) & 1) != 0) {
                            *(uint32_u *)(v69 + (v77 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v85 >> 32) & 1) != 0) {
                            *(uint32_u *)(v69 + (v77 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v85 >> 48) & 1) != 0) {
                            *(uint32_u *)(v69 + (v77 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v85 >> 64) & 1) != 0) {
                            *(uint32_u *)(v69 + (v77 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v85 >> 80) & 1) != 0) {
                            *(uint32_u *)(v69 + (v77 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v85 >> 96) & 1) != 0) {
                            *(uint32_u *)(v69 + (v77 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v85 >> 112) & 1) != 0) {
                            *(uint32_u *)(v69 + (v77 << 3) + 56) = 0;
                        }
                        v77 = v77 + 8;
                        v76 = v76 + 64;
                    } while (v74 - ((uint32_t)v73 & 7) + 8 != v77);
                    v47->f0xd8_64 = v69;
                    v67 = v47->f0xe0_16;
                    v7 = local_208;
                    a2 = (void *)local_200;
                    xmm8 = trunc128_256(v72);
                } else {
                    v69 = v47->f0xd8_64;
                }
                if (v67 != 0) {
                    v86 = *(ptr_u *)local_100;
                    v87 = 0;
                    do {
                        *(uint64_u *)(v69 + v87) = *(uint64_u *)(v86 + v87);
                        v87 = v87 + 8;
                    } while ((uint32_t)v67 << 3 != v87);
                }
            }
        }
    L_b50:
        v88 = *(v256_u *)&local_100[24];
        *(v256_u *)((void *)v47 + 272) = *(v256_u *)&local_100[56];
        *(v256_u *)((void *)v47 + 240) = v88;
        if (*(uint16_u *)&local_100[10] != 0) {
            v89 = *(uint64_u *)local_100;
            if (v89 != 0) {
                sub_144d9c130(v89);
            }
        }
        if (*(uint16_u *)&local_118[10] != 0) {
            v90 = *(uint64_u *)local_118;
            if (v90 != 0) {
                sub_144d9c130(v90);
            }
        }
        v91 = *(ptr_u *)local_140;
        if (v91 != NULL) {
            sub_1450cb0e0(v91, local_140);
        }
        v5 = (struct s_141d06bf0_0 *)local_210;
        if ((void *)&v5->f0x130_32 == a2) {
            return;
        }
        v6 = (void *)v5 + 304;
        v7 = v7 + 304;
    }
}

void *sub_141d07a20(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 4);
        v3 = (void *)sub_144d9c140(4, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0x1ffff;
                *(uint64_u *)(v5 + 8) = 0x1ffff;
                *(uint8_t *)(v5 + 16) = 0;
            }
            v4 = v4 + 20;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return NULL;
}

void sub_141d07a70(uint32_t a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v10, *v12, *v13;
    uint64_t v2, v3, v4, v5, v6, v11, v15, v17, v20;
    struct s_1450caf90_0 *v9;
    v256_t v14;
    struct s_141d07a70_32 *v16;
    uint16_t v18;
    struct s_145ebd090_0 *v19;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = *(ptr_u *)&g_149e44d98;
    v2 = (uint64_t)a1 * 304;
    v3 = sub_144d9c140(16, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = v4 * 304;
        local_80 = v5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            local_88 = (uint64_t)v7;
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                sub_145072400(v7 + 16, v8 + 16);
                *(uint128_t *)(v7 + 80) = *(uint128_t *)(v8 + 80);
                *(uint128_u *)(v7 + 95) = *(uint128_u *)(v8 + 95);
                *(v256_u *)(v7 + 112) = *(v256_u *)(v8 + 112);
                *(uint64_u *)(v7 + 143) = *(uint64_u *)(v8 + 143);
                v9 = *(ptr_u *)(v8 + 152);
                v10 = v7 + 152;
                *(ptr_u *)v10 = v9;
                if (v9 != NULL) {
                    sub_1450caf90(v9, v10);
                }
                v11 = *(uint64_u *)(v8 + 176);
                local_90 = (uint64_t)v8;
                *(uint64_u *)(v7 + 176) = v11;
                *(uint128_t *)(v7 + 160) = *(uint128_t *)(v8 + 160);
                *(uint8_t *)(v7 + 184) = *(uint8_t *)(v8 + 184);
                v12 = v7 + 192;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)(v7 + 200) = 0;
                sub_145ebd120(v12, v8 + 192);
                *(uint8_t *)(v7 + 208) = *(uint8_t *)(v8 + 208);
                v13 = v7 + 216;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)(v7 + 224) = 0;
                sub_14282d550(v13, v8 + 216);
                v14 = *(v256_u *)(v8 + 240);
                *(v256_u *)(v7 + 272) = *(v256_u *)(v8 + 272);
                *(v256_u *)(v7 + 240) = v14;
            }
            v6 = v6 + 304;
            if (v5 == v6) break;
        }
    }
    if (a2 != a1) {
        v15 = v4 * 304;
        v16 = (struct s_141d07a70_32 *)(v3 + v15);
        v17 = v2 - v15;
        do {
            if (v16 != NULL) {
                sub_145071840((void *)v16 + 16);
                *(uint64_u *)((void *)v16 + 80) = 0;
                *(uint64_u *)((void *)v16 + 88) = 0xbf80000000000000;
                v16->f0x60_64 = 0x3f800000;
                v16->f0x68_32 = 0;
                v16->f0x6c_16 = 1;
                v16->f0x6e_8 = 0;
                *(uint128_t *)((void *)v16 + 112) = 0;
                v16->f0x80_64 = 0xffffffffffffffff;
                v16->f0x88_64 = 0;
                v16->f0x8e_64 = 0;
                v16->f0x96_8 = 1;
                v16->f0xc0_64 = 0;
                v16->f0xc8_32 = 0;
                *(v256_u *)((void *)v16 + 152) = v256(0, 0, 0, 0);
                v16->f0xb8_8 = 1;
                v16->f0xd8_64 = 0;
                v16->f0xe0_32 = 0;
                v16->f0xd0_8 = 1;
                v16->f0xf0_32 = 0;
                v16->f0xf4_64 = 0x3f800000bf800000;
                v16->f0xfc_32 = 0;
                v16->f0x100_16 = 1;
                *(v256_u *)((void *)v16 + 272) = v256(0, 0, 0, 0);
            }
            v16 = (void *)v16 + 304;
            v17 = v17 - 304;
        } while (v17 != 0);
    }
    v18 = *(uint16_u *)&g_149e44da2;
    if (v18 != 0) {
        v19 = v1 + 16;
        v20 = (uint64_t)v18 * 304;
        for (;;) {
            sub_145ebd090(v19);
            if (v20 == 304) break;
            v19 = (void *)v19 + 304;
            v20 = v20 - 304;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149e44da2 = a1;
    *(uint64_u *)&g_149e44d98 = v3;
    return;
}
