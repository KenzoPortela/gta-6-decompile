#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14446e420.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140d95330.h"
#include "unsorted/1413a4c00.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141fba640.h"
#include "unsorted/14445c0b0.h"
#include "unsorted/14446da20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"

void sub_14446e420(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v21, v24, v25, v26, v27, v28, v30,
        v31, v37, v38, v41, v42, v43, v44, v51, v54, v63, v65, v68, v69, v73, v74, v75, v76, v82, v83,
        v88, v91, v92;
    void *v2, *v11, *v18, *v20, *v22, *v35, *v47, *v48, *v49, *v50, *v55, *v56, *v57, *v58, *v60, *v61,
        *v64, *v66, *v71, *v78, *v80, *v85, *v86, *v87;
    uint128_t v7, v8, v12, v23, v36, v81;
    uint64_t v17, v29, v32, v33, v34, v40, v45, v46, v53, v62, v72, v79, v84, v89, v90;
    struct s_14446e420_33 *v39;
    struct s_14446e420_34 *v52;
    uint16_t v59, v67, v70;
    int32_t v77;
    uint8_t local_6d;
    uint8_t local_6c[20];

    local_6d = a2;
    sub_140004b40(&g_149dd7cd8);
    v1 = *(uint32_u *)&g_149dd7cc8;
    if (v1 == 0) {
        sub_144d9dab0(&g_149dd7cd8);
        return;
    }
    v2 = *(ptr_u *)&g_149dd7cd0;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v2 + (uint64_t)v10 * 656;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 40) != a1) goto continue_14446e4f2;
                v16 = (v10 << 4) | v15;
                v17 = (uint64_t)v2 + (uint64_t)(v16 >> 4) * 656 + (uint64_t)(v15 & 0xf) * 40;
                if (v16 == -1) {
                    sub_144d9dab0(&g_149dd7cd8);
                    return;
                }
                if (*(uint8_t *)(v17 + 32) == 0) {
                    v18 = (void *)((v16 != -1 ? v17 + 16 : 0) + 8);
                    if ((uint8_t)sub_1413a4ce0(v18) == 0) {
                        sub_141fba640(v18, &local_6d);
                    }
                }
                v19 = *(uint32_u *)&g_149dd7cc8;
                if (v19 == 0) {
                    sub_144d9dab0(&g_149dd7cd8);
                    return;
                }
                v20 = *(ptr_u *)&g_149dd7cd0;
                for (;;) {
                    v21 = v6 & (v19 - 1);
                    v22 = v20 + (uint64_t)v21 * 656;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v8));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(v22 + 16 + (uint64_t)v26 * 40) != a1) goto continue_14446e5b2;
                            v27 = (v21 << 4) | v26;
                            if (v27 == -1) {
                                sub_144d9dab0(&g_149dd7cd8);
                                return;
                            }
                            v28 = v27 >> 4;
                            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                            *(uint64_u *)&local_6c[4] = v29 + 5232;
                            *(uint64_u *)&local_6c[12] = v29 + 5208;
                            v30 = v28;
                            v31 = v26 & 0xf;
                            v32 = v19;
                            for (;;) {
                                v33 = v28;
                                v34 = v33 * 656;
                                v35 = v20 + v34;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                v38 = v37 == 0 ? 16 : ctz32(v37);
                                if (v28 != v30) {
                                    if (v38 == 0) break;
                                    v39 = v35 + 16;
                                    v40 = 0;
                                    while ((v41 = v39->f0x0_32, v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b, v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35, v44 = ((v43 >> 7) ^ (v43 >> 23)) & (uint32_t)(v32 - 1), v30 - v44 + (v30 < v44 ? (uint32_t)v32 : 0) > (v28 < v44 ? (uint32_t)v32 : 0) + (v28 - v44))) {
                                        v40 = v40 + 1;
                                        if (v38 == v40) {
                                            v45 = v38;
                                            goto L_b66;
                                        }
                                        v39 = (void *)v39 + 40;
                                    }
                                    v46 = v31;
                                    v47 = v20 + (uint64_t)v30 * 656;
                                    *(uint8_t *)(v47 + v46) = *(uint8_t *)(v35 + v40);
                                    v48 = v47 + v46 * 40;
                                    v49 = v48 + 16;
                                    *(uint32_u *)v49 = v39->f0x0_32;
                                    v50 = v48 + 24;
                                    sub_1454bfed0(local_6c, *(uint32_u *)v50);
                                    v51 = *(uint32_u *)local_6c;
                                    if (v51 != 0) {
                                        v52 = (struct s_14446e420_34 *)sub_144f61f30(v51);
                                        if (v52 != NULL) {
                                            if (v52->f0x344_8 != 7) {
                                                v53 = sub_144f61f30(*(uint32_u *)local_6c) + 836;
                                                if (*(uint8_t *)v53 != 4 && *(uint8_t *)v53 != 5 && *(uint8_t *)v53 != 6) goto L_b44;
                                            }
                                        }
                                    }
                                    v54 = *(uint32_u *)(v48 + 28);
                                    if (v54 != 0) {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v55 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_6c[12] << 3)) + 136);
                                        sub_140004b40(v55);
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v56 = *(ptr_u *)*(uint64_u *)&local_6c[4];
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                        } else {
                                            v56 = *(ptr_u *)*(uint64_u *)&local_6c[4];
                                        }
                                        sub_140c18c80(v56 + 5512, v54, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_6c[12] << 3)) + 129) & 1);
                                        sub_144d9dab0(v55);
                                    }
                                L_b44:
                                    *(uint32_u *)(v48 + 28) = v39->f0xc_32;
                                    v39->f0xc_32 = 0;
                                    v57 = v48 + 50;
                                    if (*(uint16_u *)v57 != 0) {
                                        v58 = v48 + 48;
                                        v59 = *(uint16_u *)v58;
                                        if (v59 != 0) {
                                            v60 = v48 + 40;
                                            v61 = *(ptr_u *)v60;
                                            v62 = 0;
                                            for (;;) {
                                                v63 = *(uint32_u *)(v61 + (v62 << 2));
                                                if (v63 != 0) break;
                                                v62 = v62 + 1;
                                                if (v59 == v62) goto L_b58;
                                            }
                                            v64 = *(ptr_u *)&g_14aad4518;
                                            v65 = ((uint32_t)(uint16_t)v62 << 5) | ctz32(v63);
                                            do {
                                                do {
                                                    v66 = v64 + ((uint64_t)v65 << 1);
                                                    v67 = *(uint16_u *)v66;
                                                    v68 = (uint64_t)v67 - 1;
                                                    v69 = v68 & 0x7fff;
                                                    v70 = *(uint16_u *)v66;
                                                    *(uint16_u *)v66 = v67 == v70 ? (uint16_t)(v69 != 0 ? v68 : v69) : v70;
                                                } while (v67 != v70);
                                                v71 = *(ptr_u *)v60;
                                                v72 = (uint32_t)((int32_t)v65 / 32);
                                                v73 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v65 & 0x1f) + 1)) & *(uint32_u *)(v71 + (v72 << 2));
                                                if (v73 != 0) {
                                                    v74 = v73;
                                                    goto continue_b57;
                                                }
                                                v75 = (uint32_t)*(uint16_u *)v58 - 1;
                                                do {
                                                    if (v75 == (uint32_t)v72) goto L_b58;
                                                    v72 = (uint32_t)v72 + 1;
                                                    v76 = *(uint32_u *)(v71 + (v72 << 2));
                                                } while (v76 == 0);
                                                v74 = v76;
                                            continue_b57:
                                                v77 = ((uint32_t)v72 << 5) | ctz32(v74);
                                                v65 = v77;
                                            } while ((((int32_t)v65 < *(uint16_u *)v57) & (v65 != -1)) != 0);
                                        }
                                    }
                                L_b58:
                                    if (v49 != v39) {
                                        v78 = v48 + 40;
                                        v79 = *(uint64_u *)v78;
                                        if (v79 != 0) {
                                            sub_144d9c130(v79);
                                        }
                                        *(uint64_u *)v78 = 0;
                                        v80 = v48 + 48;
                                        *(uint32_u *)v80 = 0;
                                        *(uint64_u *)v78 = v39->f0x18_64;
                                        *(uint32_u *)v80 = v39->f0x20_32;
                                        v39->f0x18_64 = 0;
                                        v39->f0x20_32 = 0;
                                    }
                                    *(uint32_u *)v50 = v39->f0x8_32;
                                    v39->f0x8_32 = 0;
                                    *(uint8_t *)(v48 + 32) = v39->f0x10_8;
                                    v39->f0x10_8 = 0;
                                    v20 = *(ptr_u *)&g_149dd7cd0;
                                    v35 = v20 + v34;
                                    v81 = *(uint128_t *)v35;
                                    v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                    v45 = v82 == 0 ? 16 : ctz32(v82);
                                } else {
                                    v45 = v38;
                                    v40 = v31;
                                }
                                v83 = v45 - 1;
                                if (v83 != (uint32_t)v40) {
                                    v84 = (uint32_t)v40;
                                    v85 = v35 + (uint64_t)v83 * 40;
                                    *(uint8_t *)(v35 + v84) = *(uint8_t *)(v35 + v83);
                                    v86 = v35 + v84 * 40;
                                    v87 = v86 + 24;
                                    *(uint32_u *)(v86 + 16) = *(uint32_u *)(v85 + 16);
                                    sub_140d957a0(v87);
                                    sub_14192d780(v87, v85 + 24);
                                    v20 = *(ptr_u *)&g_149dd7cd0;
                                    v30 = v33;
                                    v31 = v83;
                                } else {
                                    v30 = v33;
                                    v31 = v40;
                                }
                            L_b66:
                                if ((uint32_t)v45 != 16) break;
                                v88 = *(uint32_u *)&g_149dd7cc8;
                                v28 = (v28 + 1) & (v88 - 1);
                                v32 = v88;
                            }
                            v89 = (uint64_t)v30 * 656 + (uint64_t)v20;
                            v90 = v31;
                            *(uint8_t *)(v90 + v89) = 128;
                            sub_140d95680(v89 + v90 * 40 + 24);
                            *(uint32_u *)&g_149dd7ccc = *(uint32_u *)&g_149dd7ccc - 1;
                            sub_144d9dab0(&g_149dd7cd8);
                            return;
                        continue_14446e5b2:
                            v91 = (v25 - 1) & v25;
                            v25 = v91;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                        sub_144d9dab0(&g_149dd7cd8);
                        return;
                    }
                    v6 = v21 + 1;
                }
            continue_14446e4f2:
                v92 = (v14 - 1) & v14;
                v14 = v92;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_149dd7cd8);
    return;
}
