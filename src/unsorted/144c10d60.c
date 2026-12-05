#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c10d60.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140006180.h"
#include "unsorted/140575a70.h"
#include "unsorted/141b223d0.h"
#include "unsorted/142146900.h"

int32_t sub_144c10d60(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v27, v28, v34, v40, v41,
        v45, v48, v49, v50, v52, v53, v54, v56, v57, v62, v69, v71, v73;
    bool v3, v51, v55, v60, v63, v64, v67, v70, v75, v79;
    void *v5, *v12, *v25, *v29, *v43, *v44;
    uint64_t v6, v7, v22, v23, v24, v30, v31, v32, v33, v35, v36, v37, v38, v42, v46, v47, v61, v68;
    uint128_t v9, v13, v26, v39;
    int64_t v58, v59, v65, v66, v72, v74, v76, v77, v78;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14aad3d68;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14aad3d68;
            v3 = v1 == v2;
            *(uint32_u *)&g_14aad3d68 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14aad3d80;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14aad3d88;
                v6 = (a1 ^ 0x7ffffff8) * 0xff51afd7ed558ccd;
                v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
                v8 = (v7 >> 33) ^ v7;
                v9 = (uint8_t)v8 & 0x7f;
                v10 = v8 >> 7;
                for (;;) {
                    v11 = v10 & (v4 - 1);
                    v12 = v5 + (uint64_t)v11 * 784;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint64_u *)(v12 + 16 + v16 * 48) != a1) goto continue_144c10eff;
                            v17 = (v11 << 4) | v16;
                            if (v17 == -1) {
                                v18 = 0;
                                goto L_b40;
                            }
                            v19 = v17 >> 4;
                            v20 = v19;
                            v21 = v16 & 0xf;
                            v22 = v4;
                            for (;;) {
                                v23 = v19;
                                v24 = v23 * 784;
                                v25 = v5 + v24;
                                v26 = *(uint128_t *)v25;
                                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                                v28 = v27 == 0 ? 16 : ctz32(v27);
                                if (v19 != v20) {
                                    if (v28 == 0) break;
                                    *(ptr_u *)&local_50[8] = v5;
                                    v29 = v25 + 16;
                                    v30 = 0;
                                    while ((v31 = *(uint64_u *)v29, v32 = ((v31 >> 33) ^ v31) * 0xff51afd7ed558ccd, v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53, v34 = (((uint32_t)(v33 >> 33) ^ (uint32_t)v33) >> 7) & (uint32_t)(v22 - 1), (v20 < v34 ? (uint32_t)v22 : 0) + (v20 - v34) > (v19 < v34 ? (uint32_t)v22 : 0) + (v19 - v34))) {
                                        v30 = v30 + 1;
                                        if (v28 == v30) {
                                            v35 = v28;
                                            v5 = *(ptr_u *)&local_50[8];
                                            goto L_b37;
                                        }
                                        v29 = v29 + 48;
                                    }
                                    v36 = v21;
                                    v37 = *(uint64_u *)&local_50[8] + (uint64_t)v20 * 784;
                                    *(uint8_t *)(v36 + v37) = *(uint8_t *)(v25 + v30);
                                    v38 = v36 * 48 + v37;
                                    *(uint64_u *)(v38 + 16) = *(uint64_u *)v29;
                                    sub_142146900(v38 + 24, v29 + 8);
                                    v5 = *(ptr_u *)&g_14aad3d88;
                                    v25 = v5 + v24;
                                    v39 = *(uint128_t *)v25;
                                    v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                    v35 = v40 == 0 ? 16 : ctz32(v40);
                                } else {
                                    v35 = v28;
                                    v30 = v21;
                                }
                                v41 = v35 - 1;
                                if (v41 != (uint32_t)v30) {
                                    v42 = (uint32_t)v30;
                                    *(uint8_t *)(v25 + v42) = *(uint8_t *)(v25 + v41);
                                    v43 = v25 + (uint64_t)v41 * 48;
                                    v44 = v25 + v42 * 48;
                                    *(uint64_u *)(v44 + 16) = *(uint64_u *)(v43 + 16);
                                    sub_142146900(v44 + 24, v43 + 24);
                                    v5 = *(ptr_u *)&g_14aad3d88;
                                    v20 = v23;
                                    v21 = v41;
                                } else {
                                    v20 = v23;
                                    v21 = v30;
                                }
                            L_b37:
                                if ((uint32_t)v35 != 16) break;
                                v45 = *(uint32_u *)&g_14aad3d80;
                                v19 = (v19 + 1) & (v45 - 1);
                                v22 = v45;
                            }
                            v46 = v21;
                            v47 = (uint64_t)v20 * 784 + (uint64_t)v5;
                            *(uint8_t *)(v46 + v47) = 128;
                            sub_141b223d0(v46 * 48 + v47 + 24);
                            *(uint32_u *)&g_14aad3d84 = *(uint32_u *)&g_14aad3d84 - 1;
                            v18 = (v24 & 0xffffffffffffff00) | 1;
                            goto L_b40;
                        continue_144c10eff:
                            v48 = (v15 - 1) & v15;
                            v15 = v48;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
            v18 = 0;
        L_b40:
            v49 = *(uint32_u *)&g_14aad3d68;
            for (;;) {
                v50 = *(uint32_u *)&g_14aad3d68;
                v51 = v49 == v50;
                *(uint32_u *)&g_14aad3d68 = v51 ? v49 & 0xfeffffff : v50;
                v52 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                if (v49 != v50) {
                    v49 = v52;
                } else {
                    break;
                }
            }
            if ((v52 & 0xff0000) == 0) {
                if ((v52 & 0xff00) == 0) {
                    return v18;
                }
                v53 = *(uint32_u *)&g_14aad3d68;
                for (;;) {
                    v54 = *(uint32_u *)&g_14aad3d68;
                    v55 = v53 == v54;
                    *(uint32_u *)&g_14aad3d68 = v55 ? v53 & 0xffff00ff : v54;
                    v56 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                    if (v53 != v54) {
                        v53 = v56;
                    } else {
                        break;
                    }
                }
                v57 = (v56 >> 8) & 0xff;
                if (v57 == 0) {
                    return v18;
                }
                v58 = *(uint64_u *)&g_14aad3d70;
                *(uint64_u *)local_50 = v58;
                for (;;) {
                    if (v58 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_14aad3d70, v57, local_50) != 0) break;
                        v58 = *(uint64_u *)local_50;
                    } else {
                        v59 = *(uint64_u *)&g_14aad3d70;
                        v60 = v58 == v59;
                        *(uint64_u *)&g_14aad3d70 = v60 ? v58 + ((uint64_t)v57 << 32) : (uint64_t)v59;
                        v58 = v60 ? v58 : v59;
                        if (*(uint64_u *)local_50 == (uint64_t)v58) break;
                        *(uint64_u *)local_50 = v58;
                    }
                }
            } else {
                v61 = v52 & 0xfeffffff;
                do {
                    if (((uint32_t)v61 & 0xff0000) == 0) {
                        return v18;
                    }
                    v62 = *(uint32_u *)&g_14aad3d68;
                    v63 = (uint32_t)v61 == v62;
                    *(uint32_u *)&g_14aad3d68 = v63 ? (uint32_t)(v61 - 0x10000) : v62;
                    v64 = (uint32_t)v61 != v62;
                    if (v64) {
                        v61 = v63 ? (uint64_t)(uint32_t)v61 : (uint64_t)v62;
                    } else {
                        v65 = *(uint64_u *)&g_14aad3d78;
                        for (;;) {
                            *(uint64_u *)local_50 = v65;
                            for (;;) {
                                if (v65 > -1) {
                                    v66 = *(uint64_u *)&g_14aad3d78;
                                    v67 = v65 == v66;
                                    *(uint64_u *)&g_14aad3d78 = v67 ? v65 + 4294967296 : v66;
                                    v65 = v67 ? v65 : v66;
                                    if (*(uint64_u *)local_50 == (uint64_t)v65) goto break_b54;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14aad3d78, 1, local_50) != 0) goto break_b54;
                                v65 = *(uint64_u *)local_50;
                            }
                        }
                    }
                break_b54:;
                } while (v64);
            }
            return v18;
        }
        v68 = v1;
        v69 = *(uint32_u *)&g_14aad3d68;
        v70 = v1 == v69;
        *(uint32_u *)&g_14aad3d68 = v70 ? v1 + 0x10000 : v69;
        if (v1 != v69) {
            v1 = v70 ? v68 : (uint64_t)v69;
            continue;
        }
        v71 = ((uint32_t)*(uint64_u *)&g_14aad3d78 >> 7) & 0xffffff;
        v72 = *(uint64_u *)&g_14aad3d78;
        v73 = v71;
        while (v73 != 0) {
            if (v72 < 4294967296) {
                pause();
                v72 = *(uint64_u *)&g_14aad3d78;
            } else {
                v74 = *(uint64_u *)&g_14aad3d78;
                v75 = v72 == v74;
                *(uint64_u *)&g_14aad3d78 = v75 ? v72 + -4294967296 : v74;
                v76 = v75 ? v72 : v74;
                if (v72 == v76) goto L_b16;
                v72 = v76;
            }
            v73 = v73 - 1;
        }
        v77 = *(uint64_u *)&g_14aad3d78;
        do {
            *(uint64_u *)local_50 = v77;
            for (; v77 <= 4294967295; v77 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_14aad3d78, 1, local_50) != 0) goto L_b16;
            }
            v78 = *(uint64_u *)&g_14aad3d78;
            v79 = v77 == v78;
            *(uint64_u *)&g_14aad3d78 = v79 ? v77 + -4294967296 : v78;
            v77 = v79 ? v77 : v78;
        } while (*(uint64_u *)local_50 != (uint64_t)v77);
    L_b16:
        v1 = v68;
    }
}
