#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc1ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140059e60.h"
#include "unsorted/14068df40.h"
#include "unsorted/140787e30.h"
#include "unsorted/142277b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459fea00.h"
#include "unsorted/1459fea40.h"

void sub_142bc1ed0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_147bde278;
    if (v1 == NULL) {
        return;
    }
    sub_142bc1ef0(v1 + 64, a1); return;
}

void sub_142bc1ef0(struct s_142bc1ef0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v9, *v14, *v45, *v47, *v50, *v53, *v60, *v62, *v74, *v79, *v80, *v85, *v90, *v91;
    uint64_t v2, v24, v25, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v48, v52, v56, v57,
        v71, v72, v73, v78, v82, v83, v84, v89, v94;
    uint32_t v4, v6, v8, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29,
        v30, v31, v32, v33, v35, v49, v51, v55, v59, v61, v64, v65, v66, v67, v68, v69, v70, v76, v77,
        v81, v87, v88, v92, v93;
    uint8_t v5, v58;
    uint128_t v7, v15, v54, v63, v75, v86;
    struct s_140788ba0_0 *v95;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[20];
    uint32_t local_16c;
    uint8_t local_168[256];

    *(v256_u *)&local_168[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    sub_144e4cc20(local_168, "%s.%s", a2, "zmt");
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_16c = 8;
    v1 = (void *)sub_1459fea40(local_168, 1, &local_16c, 0);
    if (v1 == NULL) {
        return;
    }
    local_198 = (uint64_t)v1;
    *(uint64_u *)&local_188[8] = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint8_t *)local_188 = 1;
    if ((uint8_t)sub_1459fea00(v1, local_188) != 0 && *(uint16_u *)&local_188[16] != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)&local_188[8];
            local_190 = v2;
            v4 = *(uint32_u *)(v3 + (v2 << 3));
            v5 = (uint8_t)v4 & 0x7f;
            v6 = v4 >> 7;
            *(uint32_u *)local_1a0 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
            v7 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            for (;;) {
                v8 = a1->f0x10_32;
                v9 = (void *)a1->f0x18_64;
                if (v8 == 0) {
                    v10 = 0;
                    v11 = 0;
                } else {
                    v12 = v6;
                    for (;;) {
                        v13 = v12 & (v8 - 1);
                        v14 = v9 + (uint64_t)v13 * 144;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v7));
                        if (v16 != 0) {
                            v17 = (uint16_t)v16;
                            do {
                                v18 = ctz32(v17);
                                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v4) goto continue_142bc20ad;
                                v19 = v8 << 4;
                                v20 = v18 | (v13 << 4);
                                if (v20 == v19) {
                                    v21 = v19;
                                } else {
                                    v22 = v20;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) {
                                            v21 = v22;
                                            goto L_b39;
                                        }
                                        v23 = v22 + 1;
                                        v22 = v23;
                                    } while (v19 != v22);
                                    v21 = v19;
                                }
                            L_b39:
                                v24 = v21 >> 4;
                                v25 = v21 & 0xf;
                                goto break_b40;
                            continue_142bc20ad:
                                v26 = (v17 - 1) & v17;
                                v17 = v26;
                            } while (v17 != 0);
                        }
                        v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                        if (v27 != 0) break;
                        v12 = v13 + 1;
                    }
                    v28 = a1->f0x14_32;
                    if (v28 != v8 * 1392 / 100) {
                        v29 = ctz32(v27);
                        v30 = (v13 << 4) | v29;
                        *(uint8_t *)(v14 + v29) = *(uint32_u *)local_1a0;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        v9 = (void *)a1->f0x18_64;
                        v31 = a1->f0x10_32 << 4;
                        if (v30 == v31) {
                            v32 = v30;
                        } else {
                            v32 = v30;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v32 >> 4) * 144 + (v32 & 0xf)))) break;
                                v33 = v32 + 1;
                                if (v31 == v33) {
                                    v32 = v31;
                                    break;
                                }
                                v32 = v33;
                            }
                        }
                        v25 = v32 & 0xf;
                        v24 = v32 >> 4;
                        v34 = v24 * 144 + (uint64_t)v9 + (v25 << 3);
                        *(uint32_u *)(v34 + 16) = v4;
                        *(uint8_t *)(v34 + 20) = 0;
                        sub_14068df40(v34 + 21);
                        break;
                    }
                    v10 = v28;
                    v11 = v8;
                }
                v35 = v10 << 1;
                v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
                v37 = (v36 >> 1) | v36;
                v38 = (v37 >> 2) | v37;
                v39 = (v38 >> 4) | v38;
                v40 = (v39 >> 8) | v39;
                v41 = ((v40 >> 16) | v40) + 1;
                v42 = (v41 & 0xfffffffffffffff0) * 9;
                v43 = sub_144d9c140(16, v42);
                a1->f0x18_64 = v43;
                a1->f0x10_32 = (uint32_t)(v41 >> 4);
                v44 = 0;
                do {
                    *(uint64_u *)(v43 + v44) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v43 + v44) + 8) = 0x8080808080808080;
                    v44 = v44 + 144;
                } while (v42 != v44);
                if (v11 != 0) {
                    v45 = v9;
                    do {
                        v46 = 0;
                        do {
                            v47 = v45 + v46;
                            if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b30;
                            v48 = (uint64_t)v45 + (v46 << 3) + 16;
                            v49 = *(uint32_u *)v48;
                            v50 = (void *)a1->f0x18_64;
                            v51 = a1->f0x10_32 - 1;
                            v52 = (v49 >> 7) & v51;
                            for (;;) {
                                v53 = v50 + v52 * 144;
                                v54 = *(uint128_t *)v53;
                                v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                if (v55 != 0) break;
                                v52 = ((uint32_t)v52 + 1) & v51;
                            }
                            v56 = ctz32(v55);
                            *(uint8_t *)(v53 + v56) = (uint8_t)v49 & 0x7f;
                            *(uint64_u *)(v53 + (v56 << 3) + 16) = *(uint64_u *)v48;
                            *(uint8_t *)v47 = 128;
                        continue_b30:
                            v46 = v46 + 1;
                        } while (v46 != 16);
                        v45 = v45 + 144;
                    } while ((uint64_t)v45 != (uint64_t)v11 * 144 + (uint64_t)v9);
                }
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            }
        break_b40:
            v57 = v24 * 144 + (uint64_t)v9 + (v25 << 3) + 20;
            v58 = *(uint8_t *)v57;
            *(uint8_t *)v57 = v58 - 1;
            if (v58 != 1) goto L_b41;
            v59 = a1->f0x10_32;
            if (v59 == 0) goto L_b41;
            v60 = (void *)a1->f0x18_64;
            for (;;) {
                v61 = v6 & (v59 - 1);
                v62 = v60 + (uint64_t)v61 * 144;
                v63 = *(uint128_t *)v62;
                v64 = movemask8x16(v_eq8x16(v63, v7));
                if (v64 != 0) {
                    v65 = (uint16_t)v64;
                    do {
                        v66 = ctz32(v65);
                        if (*(uint32_u *)(v62 + ((uint64_t)v66 << 3) + 16) != v4) goto continue_142bc22d1;
                        v67 = (v61 << 4) | v66;
                        if (v67 == -1) goto L_b41;
                        v68 = v67 >> 4;
                        v69 = v68;
                        v70 = v66 & 0xf;
                        v71 = v59;
                        for (;;) {
                            v72 = v68;
                            v73 = v72 * 144;
                            v74 = v60 + v73;
                            v75 = *(uint128_t *)v74;
                            v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                            v77 = v76 == 0 ? 16 : ctz32(v76);
                            if (v68 != v69) {
                                if (v77 == 0) break;
                                *(ptr_u *)local_1a0 = v60;
                                v78 = 0;
                                for (;;) {
                                    v79 = v74 + (v78 << 3);
                                    v80 = v79 + 16;
                                    v81 = (*(uint32_u *)v80 >> 7) & (uint32_t)(v71 + 0x1ffffff);
                                    if ((v69 < v81 ? (uint32_t)v71 : 0) + (v69 - v81) <= (v68 < v81 ? (uint32_t)v71 : 0) + (v68 - v81)) break;
                                    v78 = v78 + 1;
                                    if (v77 == v78) {
                                        v82 = v77;
                                        v60 = *(ptr_u *)local_1a0;
                                        goto L_b64;
                                    }
                                }
                                v83 = v70;
                                v84 = *(uint64_u *)local_1a0 + (uint64_t)v69 * 144;
                                *(uint8_t *)(v83 + v84) = *(uint8_t *)(v74 + v78);
                                v85 = (void *)(v84 + (v83 << 3));
                                *(uint32_u *)(v85 + 16) = *(uint32_u *)v80;
                                *(uint16_u *)(v85 + 20) = *(uint16_u *)(v79 + 20);
                                v60 = (void *)a1->f0x18_64;
                                v74 = v60 + v73;
                                v86 = *(uint128_t *)v74;
                                v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                v82 = v87 == 0 ? 16 : ctz32(v87);
                            } else {
                                v82 = v77;
                                v78 = v70;
                            }
                            v88 = v82 - 1;
                            if (v88 != (uint32_t)v78) {
                                v89 = (uint32_t)v78;
                                *(uint8_t *)(v74 + v89) = *(uint8_t *)(v74 + v88);
                                v90 = v74 + ((uint64_t)v88 << 3);
                                v91 = v74 + (v89 << 3);
                                *(uint32_u *)(v91 + 16) = *(uint32_u *)(v90 + 16);
                                *(uint16_u *)(v91 + 20) = *(uint16_u *)(v90 + 20);
                                v60 = (void *)a1->f0x18_64;
                                v69 = v72;
                                v70 = v88;
                            } else {
                                v69 = v72;
                                v70 = v78;
                            }
                        L_b64:
                            if ((uint32_t)v82 != 16) break;
                            v92 = a1->f0x10_32;
                            v68 = (v68 + 1) & (v92 - 1);
                            v71 = v92;
                        }
                        *(uint8_t *)(v60 + (uint64_t)v69 * 144 + v70) = 128;
                        a1->f0x14_32 = a1->f0x14_32 - 1;
                        goto L_b41;
                    continue_142bc22d1:
                        v93 = (v65 - 1) & v65;
                        v65 = v93;
                    } while (v65 != 0);
                }
                if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
                v6 = v61 + 1;
            }
        L_b41:
            v2 = local_190 + 1;
        } while (v2 < *(uint16_u *)&local_188[16]);
    }
    if (*(uint16_u *)&local_188[18] != 0) {
        v94 = *(uint64_u *)&local_188[8];
        if (v94 != 0) {
            sub_144d9c130(v94);
        }
    }
    v95 = (struct s_140788ba0_0 *)local_198;
    sub_140788ba0(v95);
    sub_144d9c130(v95);
    return;
}
