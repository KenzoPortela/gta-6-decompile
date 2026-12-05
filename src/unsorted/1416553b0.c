#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416553b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/140423a80.h"
#include "unsorted/140423c20.h"
#include "unsorted/1410a3130.h"
#include "unsorted/14171f5c0.h"
#include "unsorted/141a01960.h"
#include "unsorted/141b4bd90.h"
#include "unsorted/1425c7eb0.h"
#include "unsorted/142608700.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db65a0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1454868d0.h"

int32_t sub_1416553b0(struct s_1416553b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1, v32, v57, v58, v65, v66, v72, v81, v83, v84;
    struct s_1416553b0_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v15, v19, v21, v22, v25, v26, v27, v28, v29, v30, v34,
        v38, v40, v41, v44, v45, v46, v47, v48, v49, v53, v54, v59, v61, v70, v78;
    struct s_1416553b0_33 *v5;
    uint64_t v6, v13, v16, v17, v35, v36, v50, v56, v62, v63, v74, v77, v82;
    bool v14, v33;
    void *v18, *v23, *v37, *v42, *v64, *v67;
    uint128_t v20, v24, v39, v43;
    struct s_1416553b0_34 *v31;
    v256_t v51, v52, v75;
    struct s_1416553b0_36 *v55;
    struct s_1416553b0_38 *v60;
    uint16_t v68;
    int32_t v69, v71;
    struct s_1416553b0_35 *v73, *v76;
    struct s_1416553b0_37 *v79, *v80;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c0[122];

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0xffffffff;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
        return 0xffffffff;
    }
    v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    local_e8 = v13;
    sub_140004b40(&g_147663cc0);
    v14 = (uint8_t)a3 == 0;
    if (v14) {
        v15 = *(uint32_u *)&g_147661238;
        if (v15 != 0) {
            v16 = v13 * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = *(ptr_u *)&g_147661240;
            v19 = (v17 >> 33) ^ v17;
            v20 = (uint8_t)v19 & 0x7f;
            v21 = v19 >> 7;
            for (;;) {
                v22 = v21 & (v15 - 1);
                v23 = v18 + (uint64_t)v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    for (;;) {
                        v27 = ctz32(v26);
                        if (*(uint64_u *)(v23 + 16 + (v27 << 4)) == v13) {
                            v28 = (v22 << 4) | v27;
                            if (v28 == -1 || *(uint8_t *)(v18 + (uint64_t)(v28 >> 4) * 272 + ((v27 & 0xf) << 4) + 29) < 4) goto break_b7;
                            v29 = 0xffffffff;
                            sub_144d9dab0(&g_147663cc0);
                            return v29;
                        }
                        v30 = (v26 - 1) & v26;
                        if (v30 == 0) break;
                        v26 = v30;
                    }
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
    }
break_b7:
    v31 = (struct s_1416553b0_34 *)sub_1454868d0(a1, 0);
    if (v31 == NULL) {
        if (a2 == 0) {
            v29 = 0xffffffff;
            sub_144d9dab0(&g_147663cc0);
            return v29;
        }
    } else {
        v32 = v31->f0x6e_8;
        v33 = a2 == 0;
        if ((v33 & (v32 >> 5)) == 1) {
            if ((int8_t)v32 < 0) {
                v29 = 0xffffffff;
                sub_144d9dab0(&g_147663cc0);
                return v29;
            }
            v31->f0x6d_8 = v31->f0x6d_8 | 8;
            v31->f0x58_32 = (uint32_t)sub_144db65a0() + 3;
            v29 = 0xffffffff;
            sub_144d9dab0(&g_147663cc0);
            return v29;
        }
        if (v33) {
            v29 = 0xffffffff;
            sub_144d9dab0(&g_147663cc0);
            return v29;
        }
        if (((v32 & 0x30) | (v31->f0x6d_8 & 0x40)) == 0) {
            if (v31->f0x40_64 != 0) {
                if (v31->f0x50_64 != 0 && (v31->f0x60_64 != 0 || v31->f0x71_8 == 1)) {
                    v34 = *(uint32_u *)&g_147661228;
                    if (v34 != 0) {
                        v35 = v13 * 0xff51afd7ed558ccd;
                        v36 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
                        v37 = *(ptr_u *)&g_147661230;
                        v38 = (v36 >> 33) ^ v36;
                        v39 = (uint8_t)v38 & 0x7f;
                        v40 = v38 >> 7;
                        for (;;) {
                            v41 = v40 & (v34 - 1);
                            v42 = v37 + (uint64_t)v41 * 2192;
                            v43 = *(uint128_t *)v42;
                            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v44 != 0) {
                                v45 = (uint16_t)v44;
                                do {
                                    v46 = ctz32(v45);
                                    if (*(uint64_u *)(v42 + 16 + ((v46 << 7) + ((uint64_t)v46 << 3))) == v13) {
                                        if ((v46 | (v41 << 4)) == -1) goto break_b50;
                                        v29 = 0xffffffff;
                                        sub_144d9dab0(&g_147663cc0);
                                        return v29;
                                    }
                                    v47 = (v45 - 1) & v45;
                                    v45 = v47;
                                } while (v45 != 0);
                            }
                            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                            v40 = v41 + 1;
                        }
                    }
                break_b50:
                    local_f0 = (uint64_t)v31;
                    *(uint64_u *)&local_c0[24] = 0x800000000fffffff;
                    *(uint64_u *)local_c0 = 0;
                    *(v256_u *)&local_c0[56] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_c0[106] = 0xffff;
                    *(uint32_u *)&local_c0[88] = 0x80000000;
                    *(uint8_t *)&local_c0[113] = 0;
                    *(uint32_u *)&local_c0[8] = 0;
                    *(uint64_u *)&local_c0[48] = 0;
                    *(uint16_u *)&local_c0[110] = 0;
                    *(uint64_u *)&local_c0[16] = 0;
                    *(uint128_u *)&local_c0[32] = 0;
                    sub_144e3af50(&local_c0[28]);
                    sub_144fefc30(&local_c0[24]);
                    *(uint16_u *)&local_c0[114] = 0xffff;
                    *(uint32_u *)&local_c0[116] = 0;
                    *(uint8_t *)&local_c0[110] = *(uint8_t *)&local_c0[110] & 0x3f;
                    *(uint16_u *)&local_c0[120] = 0xffff;
                    *(uint8_t *)&local_c0[111] = (*(uint8_t *)&local_c0[111] & 0x80) + 1;
                    *(uint64_u *)&local_c0[96] = 0;
                    sub_141b4bd90(local_d8, &local_e8);
                    v48 = *(uint32_u *)&local_d8[12];
                    v49 = v48 & 0xf;
                    v50 = (v49 << 7) + ((uint64_t)v49 << 3) + ((uint64_t)(v48 >> 4) * 2192 + *(uint64_u *)local_d8);
                    *(uint64_u *)(v50 + 40) = *(uint64_u *)&local_c0[16];
                    *(uint128_u *)(v50 + 24) = *(uint128_u *)local_c0;
                    sub_1410a35f0(v50 + 48, &local_c0[24]);
                    sub_144e9e0a0(v50 + 52, &local_c0[28]);
                    v51 = *(v256_u *)&local_c0[32];
                    v52 = *(v256_u *)&local_c0[90];
                    *(v256_u *)(v50 + 88) = *(v256_u *)&local_c0[64];
                    *(v256_u *)(v50 + 56) = v51;
                    *(v256_u *)(v50 + 114) = v52;
                    sub_141b4bd90(local_d8, &local_e8);
                    v53 = *(uint32_u *)&local_d8[12];
                    v54 = v53 & 0xf;
                    sub_1426089e0((v54 << 7) + ((uint64_t)v54 << 3) + ((uint64_t)(v53 >> 4) * 2192 + *(uint64_u *)local_d8) + 24, local_f0);
                    v55 = (struct s_1416553b0_36 *)local_f0;
                    v56 = v55->f0x50_64 | v55->f0x40_64;
                    if (v56 == 0) {
                        v57 = v55->f0x6d_8;
                        if ((v57 & 0x40) != 0) {
                            v58 = (v57 & 0xf8) + 1;
                        } else {
                            v55->f0x40_64 = 0;
                            v55->f0x50_64 = 0;
                            v58 = v57 & 0xb8;
                        }
                        v55->f0x6d_8 = v58;
                        sub_141b4bd90(local_d8, &local_e8);
                        v59 = *(uint32_u *)&local_d8[12];
                        v60 = (struct s_1416553b0_38 *)local_f0;
                        v61 = v59 & 0xf;
                        v62 = (uint64_t)(v59 >> 4) * 2192 + *(uint64_u *)local_d8;
                        v63 = (v61 << 7) + ((uint64_t)v61 << 3) + v62;
                        *(uint8_t *)(v63 + 132) = v60->f0x6c_8;
                        *(uint128_u *)(v63 + 64) = *(uint128_u *)((void *)v60 + 40);
                        v64 = (void *)(v63 + 134);
                        v65 = (*(uint8_t *)v64 & 0xbf) | (v60->f0x6e_8 & 0x40);
                        v66 = v65;
                        *(uint8_t *)v64 = v65;
                        if ((v60->f0x6e_8 & 0x40) != 0) {
                            v67 = (void *)(v63 + 130);
                            v68 = *(uint16_u *)v67;
                            if (v68 != 0xffff) {
                                v69 = *(uint32_u *)&g_14765f9d4;
                                if (v69 <= 399) {
                                    v70 = *(uint32_u *)&g_14765f9cc;
                                    v71 = v70 != 399 ? v70 + 1 : 0;
                                    *(uint16_u *)(g_14765f6ac + ((int64_t)v71 << 1)) = v68;
                                    *(uint32_u *)&g_14765f9cc = v71;
                                    *(uint32_u *)&g_14765f9d4 = v69 + 1;
                                    v66 = *(uint8_t *)v64;
                                }
                                *(uint16_u *)v67 = 0xffff;
                            }
                        }
                        *(uint32_u *)(v63 + 32) = v60->f0x8_32;
                        *(uint64_u *)(v63 + 24) = v60->f0x0_64;
                        *(uint64_u *)(v63 + 80) = v60->f0x38_64;
                        *(uint8_t *)(v63 + 137) = v60->f0x71_8;
                        *(uint8_t *)v64 = (v66 & 0xf7) | (v60->f0x6e_8 & 8);
                    }
                    sub_144e3af50(&local_c0[28]);
                    sub_144fefc30(&local_c0[24]);
                }
            }
        }
    }
    local_dc = 0xffffffff;
    if (v14) {
        if ((uint8_t)sub_1401de5e0(a1, 0) != 0) {
            v29 = 0xffffffff;
            v72 = v29 == -1;
        } else {
            v73 = (struct s_1416553b0_35 *)a1->f0x20_64;
            if (v73 == NULL) {
                v74 = 0;
            } else {
                v74 = v73->f0x60_64;
            }
            if ((uint32_t)sub_14171f5c0(v74) == 0) {
                v29 = 0xffffffff;
            } else {
                v75 = *(v256_t *)&g_14615fc60;
                *(uint32_u *)&local_c0[8] = 0;
                *(v256_u *)&local_c0[16] = v75;
                v76 = (struct s_1416553b0_35 *)a1->f0x20_64;
                if (v76 == NULL) {
                    v77 = 0;
                } else {
                    v77 = v76->f0x60_64;
                }
                *(uint64_u *)local_c0 = v77;
                sub_14260ddb0(&local_c0[8], v77, 0);
                *(uint8_t *)&local_c0[44] = 1;
                *(uint8_t *)&local_c0[45] = a3;
                sub_14260e570(a1, local_c0, 1, 0xffff, 0, 0);
                v29 = *(int16_u *)&local_c0[46];
            }
            v72 = v29 == -1;
        }
    } else {
        sub_141a01960(a1, 0, 1, 0, 1, &local_dc, 1);
        v78 = local_dc;
        if (v78 == -1) {
            v29 = 0xffffffff;
            sub_144d9dab0(&g_147663cc0);
            return v29;
        }
        v29 = v78;
        v72 = 0;
    }
    v79 = (struct s_1416553b0_37 *)sub_1454868d0(a1, 0);
    if (v79 != NULL && (v79->f0x6d_8 & 7) == 0) {
        sub_1425c7eb0(v79);
    }
    v80 = (struct s_1416553b0_37 *)(v72 != 0 ? (uint64_t)v79 : ((uint64_t)v29 << 7) + 0x147662778);
    v81 = v80 == NULL;
    if (((a2 == 0) | v81) == 0) {
        if ((v80->f0x6e_8 & 0x10) == 0) {
            v82 = ((uint64_t)v79 & 0xffffffffffffff00) | v81;
        } else {
            v82 = sub_142608730(v80);
            if ((uint8_t)v82 == 0) {
                sub_144d9dab0(&g_147663cc0);
                return v29;
            }
        }
        if (v80->f0x20_64 == a2) {
            sub_144d9dab0(&g_147663cc0);
            return v29;
        }
        if ((v80->f0x1c_32 & 0x1fffffff) != 0) {
            v82 = sub_142608730(v80);
            if ((uint8_t)v82 == 0) {
                sub_144d9dab0(&g_147663cc0);
                return v29;
            }
        }
        v83 = v80->f0x6d_8;
        if ((v83 & 0x40) == 0) {
            v84 = v83;
        } else {
            v80->f0x40_64 = 0;
            v80->f0x50_64 = 0;
            v84 = v83 & 0xb8;
        }
        v80->f0x6d_8 = v84 & 0xbf;
        *(ptr_u *)local_c0 = local_d8;
        *(uint64_u *)local_d8 = a2;
        *(uint32_u *)&local_c0[8] = 1;
        sub_1402eaeb0((void *)v80 + 28, local_c0, 3, (__clobbered_r9 & 0xffffffffffffff00) | 5, 0);
        v80->f0x20_64 = a2;
        v80->f0x6e_8 = (v80->f0x6e_8 & 0xcf) | 0x20;
        sub_1425c7eb0(v80);
    }
    sub_144d9dab0(&g_147663cc0);
    return v29;
}
