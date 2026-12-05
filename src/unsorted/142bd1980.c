#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bd1980.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140692440.h"
#include "unsorted/141db51a0.h"
#include "unsorted/141dc3700.h"
#include "unsorted/141fcb220.h"
#include "unsorted/142b93a00.h"
#include "unsorted/142b98300.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1451fb610.h"
#include "unsorted/145540ef0.h"
#include "unsorted/14554f280.h"

void sub_142bd1980(struct s_142bd1980_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_147be02b0;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147be02b8;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = (uint32_t)a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (uint64_t)v10 * 40) != a2) goto continue_142bd19e9;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    *(uint128_u *)a1 = 0;
                    return;
                }
                a1->f0x0_64 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24;
                a1->f0x8_32 = 3;
                return;
            continue_142bd19e9:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    *(uint128_u *)a1 = 0;
    return;
}

void sub_142bd1a40(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v9, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v54, v55, v60, v71,
        v74, v79, v80, v81, v82, v89, v93, v95, v96;
    uint8_t v2, v59;
    void *v5, *v7, *v8, *v12, *v18, *v26, *v47, *v49, *v50, *v61, *v62, *v63, *v65, *v67, *v68, *v72,
        *v73, *v75, *v76, *v78, *v83, *v84, *v87, *v90, *v91, *v92, *v94, *v97;
    uint32_t v6, v10, v11, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v37, v51, v52, v53, v57, v64, v66, v69, v70, v77, v85, v86, v88;
    uint128_t v19, v56;
    uint16_t v58;
    uint32_t local_110;
    uint8_t local_10c[60];
    uint8_t local_d0[32];
    uint8_t local_b0[56];

    if (a1 == 0) {
        return;
    }
    v1 = a3;
    *(uint32_u *)&local_10c[16] = a3;
    *(ptr_u *)&local_b0[8] = a2 + ((uint64_t)a1 << 3);
    *(uint32_u *)&local_10c[32] = a3 >> 7;
    v2 = (uint8_t)a3 & 0x7f;
    *(uint32_u *)&local_10c[28] = (v1 & 0xffffffffffffff00) | v2;
    do {
        v3 = *(uint64_u *)a2;
        *(ptr_u *)&local_b0[16] = a2;
        v4 = sub_140694620(v3, 1);
        *(uint64_u *)&local_10c[44] = v4;
        if (v4 == 0) goto continue_b4;
        v5 = *(ptr_u *)(*(uint64_u *)&local_10c[44] + 16);
        v6 = *(uint32_u *)v5;
        if (v6 <= 7) goto continue_b4;
        v7 = v5 + ((uint64_t)(v6 & 7) << 3);
        *(ptr_u *)&local_b0[32] = v7 + (v6 & 0xfffffff8) + 4;
        v8 = v7 + 4;
        do {
            v9 = *(uint64_u *)v8;
            sub_142b9ff20(local_10c, v9);
            v10 = *(uint32_u *)local_10c;
            if ((~v10 & 0x3fffff) == 0) goto continue_b74;
            if ((uint8_t)sub_141fcb220(local_10c) == 0) goto continue_b74;
            v11 = *(uint32_u *)&g_149251184;
            *(ptr_u *)&local_b0[24] = v8;
            local_110 = 0xfffffff;
            sub_1451d0a60(local_d0, v10, v11);
            sub_144fefc40(&local_110, *(uint32_u *)local_d0, (__clobbered_r8 & 0xffffffffffff0000) | 16);
            sub_144f16940(&local_110, local_d0);
            if ((~*(uint32_u *)local_d0 & 0xfffffff) != 0) {
                *(uint32_u *)&local_d0[16] = 0;
                *(uint64_u *)&local_d0[24] = 0;
                *(uint32_u *)local_b0 = 0xfffffff;
                sub_144fefc00(local_b0, &local_110);
                *(uint64_u *)&local_d0[8] = *(uint64_u *)(*(uint64_u *)&local_10c[44] + 8);
                *(uint64_u *)&local_d0[24] = v9;
                for (;;) {
                    v12 = *(ptr_u *)&g_149251230;
                    v13 = *(uint32_u *)&g_149251228;
                    *(ptr_u *)&local_10c[4] = v12;
                    if (v13 == 0) {
                        v14 = 0;
                        v15 = 0;
                    } else {
                        v16 = v13 - 1;
                        v17 = v16 & *(uint32_u *)&local_10c[32];
                        for (;;) {
                            v18 = v12 + (uint64_t)v17 * 400;
                            v19 = *(uint128_t *)v18;
                            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v20 != 0) {
                                v21 = (uint16_t)v20;
                                do {
                                    v22 = ctz32(v21);
                                    if (*(uint32_u *)(v18 + 16 + (uint64_t)v22 * 24) != (uint32_t)v1) goto continue_142bd1c57;
                                    v23 = v13 << 4;
                                    v24 = v22 | (v17 << 4);
                                    if (v24 == v23) {
                                        v25 = v23;
                                        v26 = *(ptr_u *)&local_10c[4];
                                        goto break_b68;
                                    }
                                    v26 = *(ptr_u *)&local_10c[4];
                                    v27 = v24;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                                            v25 = v27;
                                            goto break_b68;
                                        }
                                        v28 = v27 + 1;
                                        v27 = v28;
                                    } while (v23 != v27);
                                    v25 = v23;
                                    goto break_b68;
                                continue_142bd1c57:
                                    v29 = (v21 - 1) & v21;
                                    v21 = v29;
                                } while (v21 != 0);
                            }
                            v30 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                            if (v30 != 0) break;
                            v17 = (v17 + 1) & v16;
                            v12 = *(ptr_u *)&local_10c[4];
                        }
                        v31 = *(uint32_u *)&g_14925122c;
                        if (v31 != v13 * 1392 / 100) {
                            v32 = ctz32(v30);
                            *(uint8_t *)(v18 + v32) = *(uint32_u *)&local_10c[28];
                            *(uint32_u *)&g_14925122c = *(uint32_u *)&g_14925122c + 1;
                            v26 = *(ptr_u *)&g_149251230;
                            v33 = (v17 << 4) | v32;
                            v34 = *(uint32_u *)&g_149251228 << 4;
                            if (v33 == v34) {
                                v25 = v33;
                            } else {
                                v25 = v33;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) break;
                                    v35 = v25 + 1;
                                    if (v34 == v35) {
                                        v25 = v34;
                                        break;
                                    }
                                    v25 = v35;
                                }
                            }
                            v36 = (uint64_t)(v25 >> 4) * 400 + (uint64_t)v26 + (uint64_t)(v25 & 0xf) * 24;
                            *(uint32_u *)(v36 + 16) = v1;
                            *(uint128_u *)(v36 + 24) = 0;
                            break;
                        }
                        v14 = v31;
                        v15 = v13;
                    }
                    v37 = v14 << 1;
                    v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
                    v39 = (v38 >> 1) | v38;
                    v40 = (v39 >> 2) | v39;
                    v41 = (v40 >> 4) | v40;
                    v42 = (v41 >> 8) | v41;
                    v43 = ((v42 >> 16) | v42) + 1;
                    v44 = (v43 >> 4) * 400;
                    v45 = sub_144d9c140(16, v44);
                    *(uint64_u *)&g_149251230 = v45;
                    *(uint32_u *)&g_149251228 = (uint32_t)(v43 >> 4);
                    v46 = 0;
                    do {
                        *(uint64_u *)(v45 + v46) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v45 + v46) + 8) = 0x8080808080808080;
                        v46 = v46 + 400;
                    } while (v44 != v46);
                    if (v15 != 0) {
                        v47 = *(ptr_u *)&local_10c[4];
                        *(ptr_u *)&local_b0[40] = v47 + (uint64_t)v15 * 400;
                        do {
                            *(ptr_u *)&local_10c[20] = v47;
                            *(ptr_u *)&local_b0[48] = v47 + 16;
                            v48 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v47 + v48))) goto continue_b28;
                                v49 = *(ptr_u *)&local_b0[48];
                                *(uint64_u *)&local_10c[52] = v48;
                                v50 = v49 + v48 * 24;
                                v51 = *(uint32_u *)&g_149251228;
                                v52 = *(uint32_u *)v50;
                                *(uint32_u *)&local_10c[36] = ((uint64_t)v52 & 0xffffffffffffff00) | ((uint8_t)v52 & 0x7f);
                                v53 = (v51 - 1) & (v52 >> 7);
                                v54 = v51;
                                do {
                                    v55 = *(uint64_u *)&g_149251230 + (uint64_t)v53 * 400;
                                    v56 = *(uint128_t *)v55;
                                    v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                    if (v57 == 0) {
                                        v58 = v57;
                                        goto continue_b52;
                                    }
                                    v59 = *(uint32_u *)&local_10c[36];
                                    v60 = ctz32(v57);
                                    *(uint32_u *)&local_10c[40] = v57;
                                    v61 = (void *)(v55 + v60 * 24);
                                    *(uint8_t *)(v55 + v60) = v59;
                                    *(uint32_u *)(v61 + 16) = *(uint32_u *)v50;
                                    v62 = v61 + 24;
                                    *(uint128_u *)v62 = 0;
                                    v63 = v50 + 12;
                                    v64 = *(uint32_u *)v63;
                                    v65 = v50 + 8;
                                    v66 = *(uint32_u *)v65;
                                    if (((v66 != 0) | (v64 == 0)) != 1) {
                                        v67 = (void *)sub_144d9c140(8, ((uint64_t)v64 << 3) + ((uint64_t)v64 << 5));
                                        v68 = v61 + 32;
                                        *(ptr_u *)v68 = v67;
                                        if (v67 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v62 = v64;
                                        v69 = *(uint32_u *)v63;
                                        if (v69 == 0) {
                                            v70 = 0;
                                            v47 = *(ptr_u *)&local_10c[20];
                                        } else {
                                            v71 = ((uint64_t)v69 << 3) + ((uint64_t)v69 << 5);
                                            v72 = (void *)(*(uint64_u *)(v50 + 16) + 32);
                                            v73 = v72;
                                            v74 = v71;
                                            do {
                                                if (v67 != NULL) {
                                                    *(v256_u *)v67 = *(v256_u *)(v73 - 32);
                                                    sub_1451fb610(v67 + 32, v73);
                                                }
                                                v67 = v67 + 40;
                                                v73 = v73 + 40;
                                                v74 = v74 - 40;
                                            } while (v74 != 0);
                                            v47 = *(ptr_u *)&local_10c[20];
                                            do {
                                                sub_144fefc30(v72);
                                                v72 = v72 + 40;
                                                v71 = v71 - 40;
                                            } while (v71 != 0);
                                            v70 = *(uint32_u *)v63;
                                            v67 = *(ptr_u *)v68;
                                        }
                                        v48 = *(uint64_u *)&local_10c[52];
                                        *(uint32_u *)v62 = *(uint32_u *)v65;
                                        *(uint32_u *)v65 = 0;
                                        *(uint32_u *)(v61 + 28) = v70;
                                        *(uint32_u *)v63 = 0;
                                        if (v67 != NULL) {
                                            sub_144d9c130(v67);
                                        }
                                    } else {
                                        *(uint32_u *)v62 = v66;
                                        *(uint32_u *)(v61 + 28) = v64;
                                        v47 = *(ptr_u *)&local_10c[20];
                                        v48 = *(uint64_u *)&local_10c[52];
                                        *(uint32_u *)v63 = 0;
                                    }
                                    v75 = v61 + 32;
                                    *(uint64_u *)v75 = 0;
                                    v76 = v50 + 16;
                                    *(uint64_u *)v75 = *(uint64_u *)v76;
                                    *(uint64_u *)v76 = 0;
                                    *(uint32_u *)v65 = 0;
                                    *(uint8_t *)(v47 + v48) = 128;
                                    v77 = *(uint32_u *)v63;
                                    if (v77 != 0) {
                                        v78 = (void *)32;
                                        v79 = ((uint64_t)v77 << 3) + ((uint64_t)v77 << 5);
                                        do {
                                            sub_144fefc30(v78);
                                            v78 = v78 + 40;
                                            v79 = v79 - 40;
                                        } while (v79 != 0);
                                        v80 = *(uint64_u *)v76;
                                        *(uint32_u *)v63 = 0;
                                        if (v80 != 0) {
                                            sub_144d9c130(v80);
                                        }
                                    }
                                    *(uint32_u *)v65 = 0;
                                    *(uint64_u *)v76 = 0;
                                    v54 = *(uint32_u *)&g_149251228;
                                    v58 = *(uint32_u *)&local_10c[40];
                                continue_b52:
                                    v53 = (v53 + 1) & (uint32_t)(v54 - 1);
                                } while (v58 == 0);
                            continue_b28:
                                v48 = v48 + 1;
                            } while (v48 != 16);
                            v47 = v47 + 400;
                        } while ((uint64_t)v47 != *(uint64_u *)&local_b0[40]);
                    }
                    v81 = *(uint64_u *)&local_10c[4];
                    v1 = *(uint32_u *)&local_10c[16];
                    if (v81 != 0) {
                        sub_144d9c130(v81);
                    }
                }
            break_b68:
                v82 = (uint64_t)(v25 >> 4) * 400 + (uint64_t)v26 + (uint64_t)(v25 & 0xf) * 24;
                v83 = (void *)(v82 + 24);
                v84 = (void *)(v82 + 28);
                v85 = *(uint32_u *)v84;
                if (v85 == *(uint32_u *)v83) {
                    v86 = (v85 < 2 ? 1 : v85 >> 1) + v85;
                    v87 = (void *)sub_144d9c140(8, ((uint64_t)v86 << 3) + ((uint64_t)v86 << 5));
                    v88 = *(uint32_u *)v84;
                    if (v88 != 0) {
                        v89 = ((uint64_t)v88 << 3) + ((uint64_t)v88 << 5);
                        v90 = (void *)(*(uint64_u *)(v82 + 32) + 32);
                        v91 = v87;
                        v92 = v90;
                        v93 = v89;
                        do {
                            if (v91 != NULL) {
                                *(v256_u *)v91 = *(v256_u *)(v92 - 32);
                                sub_1451fb610(v91 + 32, v92);
                            }
                            v91 = v91 + 40;
                            v92 = v92 + 40;
                            v93 = v93 - 40;
                        } while (v93 != 0);
                        v1 = *(uint32_u *)&local_10c[16];
                        do {
                            sub_144fefc30(v90);
                            v90 = v90 + 40;
                            v89 = v89 - 40;
                        } while (v89 != 0);
                    }
                    v94 = (void *)(v82 + 32);
                    v95 = *(uint64_u *)v94;
                    if (v95 != 0) {
                        sub_144d9c130(v95);
                    }
                    *(ptr_u *)v94 = v87;
                    *(uint32_u *)v83 = v86;
                    v96 = *(uint32_u *)v84;
                } else {
                    v96 = v85;
                    v87 = *(ptr_u *)(v82 + 32);
                }
                *(uint32_u *)v84 = v96 + 1;
                if (v87 != NULL) {
                    v97 = v87 + (uint64_t)(uint32_t)v96 * 40;
                    *(v256_u *)v97 = *(v256_u *)local_d0;
                    sub_1451fb610(v97 + 32, local_b0);
                }
                sub_144fefc30(local_b0);
            }
            sub_144fefc30(&local_110);
            v8 = *(ptr_u *)&local_b0[24];
        continue_b74:
            v8 = v8 + 8;
        } while ((uint64_t)v8 != *(uint64_u *)&local_b0[32]);
    continue_b4:
        a2 = (void *)(*(uint64_u *)&local_b0[16] + 8);
    } while ((uint64_t)a2 != *(uint64_u *)&local_b0[8]);
    return;
}

void sub_142bd2200(void)
{
    uint64_t v1, v4, v5;
    struct s_142bd2200_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_149251220 == 0) {
        v1 = *(uint64_u *)&g_149251190;
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = *(uint32_u *)&g_149251188;
        v4 = sub_144fc21d0(*(int8_t *)&g_14925119f > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_149251190, 0);
        v5 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(&g_1492511b0, (uint32_t)v5, 8);
        sub_14554f280(&g_1492511f8, (uint32_t)v5);
        *(uint32_u *)&g_149251188 = v5;
        *(uint8_t *)&g_149251220 = 1;
    }
    return;
}

void sub_142bd22a0(uint32_t a1)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v11;
    uint64_t v4, v6, v12;

    if (a1 != 4) {
        return;
    }
    v1 = *(uint32_u *)&g_149251228;
    if (v1 == 0) {
        *(uint32_u *)&g_14925122c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149251230;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b12;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 24;
            v7 = (void *)(v6 + 16);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 12);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = v8 + 32;
                v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
                do {
                    sub_144fefc30(v11);
                    v11 = v11 + 40;
                    v12 = v12 - 40;
                } while (v12 != 0);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)v9 = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v7 = 0;
        continue_b12:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 400;
    } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    *(uint32_u *)&g_14925122c = 0;
    return;
}

int8_t sub_142bd2380(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_140694620(a1, 0);
        v1 = v2 != 0;
    }
    return v1;
}

int8_t sub_142bd23a0(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9;
    void *v2, *v4;
    uint32_t local_14;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_149251208 + ((a1 % *(uint32_u *)&g_149251210) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492511f8;
    v3 = v1;
    for (;;) {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 12);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 8);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_149251180, &local_14, ((*(uint32_u *)&g_149251184 & 0x3f) << 22) | v7);
            v8 = local_14;
            *(uint32_u *)a2 = v8;
            v9 = ~v8;
            return (v9 & 0xfffffff) != 0;
        }
    }
    return 0;
}

void sub_142bd2450(struct s_142bd1980_0 *a1, uint64_t a2)
{
    sub_142bd1980(a1, a2); return;
}
