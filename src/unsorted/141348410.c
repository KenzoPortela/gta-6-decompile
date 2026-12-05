#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141348410.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140013a90.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14038d440.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14041dea0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/141817330.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f474a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1451e9e00.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14525f2c0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1452e3580.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145311e80.h"
#include "unsorted/145338810.h"

int32_t sub_141348410(struct s_141348410_0 *a1)
{
    if ((a1->f0x12e8_8 & 1) == 0) {
        return 0;
    }
    a1->f0x1325_8 = 1;
    return sub_141348430(a1);
}

int32_t sub_141348430(struct s_141348430_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v8, v11, v16, v18, v19, v23, v25, v28, v33, v35, v56;
    struct s_1452dfd90_0 *v3;
    float v4, v14, v15, v43, v44, v48;
    struct s_141348430_38 *v5;
    uint128_t v6, v7, v32, v39, v40, v41, v42, v45, v46, v47;
    uint64_t v9, v21, v29, v31, v34, v38, v50, v52, v53, v54, v55, v66;
    struct s_1450a0e20_0 *v10, *v12, *v13, *v49, *v51, *v59, *v61, *v62;
    struct s_141348430_32 *v17;
    void *v20, *v22, *v57, *v58, *v60, *v63;
    struct s_141348430_33 *v24;
    struct s_141348430_34 *v26;
    struct s_141348430_35 *v27;
    uint8_t v30, v65;
    struct s_141348430_36 *v36;
    struct s_14041e210_0 *v37;
    struct s_141817330_1 *v64, *v67;
    uint32_t local_170;
    uint8_t local_16c[4];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_114[4];
    uint64_t local_110;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_140004b40(&g_1499fd148);
    if (a1->f0x12dc_8 == 1) {
        if (a1->f0x1325_8 == 0) {
            v1 = a1->f0x12d0_32;
            if (v1 != 0) {
                if ((uint32_t)sub_144dc06c0(v1) <= 999) {
                    v2 = (rdi & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(&g_1499fd148);
                    return v2;
                }
            }
        }
        a1->f0x1325_8 = 0;
        a1->f0x12d0_32 = *(uint32_u *)&g_14abbef40;
        sub_141348d50(a1);
        if (a1->f0x1280_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v3 = (struct s_1452dfd90_0 *)a1->f0x1280_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, (void *)a1 + 4736);
            }
            a1->f0x1280_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        v4 = a1->f0x12d4_f32;
        local_158 = (uint64_t)&a1->f0x1280_64;
        if (v4 == 3.4028235e38f) {
            v5 = (struct s_141348430_38 *)sub_144f3a220(a1->f0xe80_32);
            if (v5 != NULL) {
                v6 = sub_1451e9e50(v5->f0xf8_16, -1.0f, 1.0f, 0xbf254f15);
                a1->f0x12d4_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) == 0.0f), 0, 32) & 0x3f800000);
            }
        }
        a1->f0x12d8_32 = 0;
        *(ptr_u *)&local_108[24] = (void *)a1 + 32;
        sub_141348cf0(a1, &local_b8);
        v7 = local_b8;
        local_138 = 0;
        *(uint64_u *)local_128 = 0;
        local_120 = 0;
        local_130 = 0;
        *(uint64_u *)local_140 = 0;
        local_14c = 0;
        *(uint64_u *)local_148 = 0;
        *(uint32_u *)local_16c = 0;
        local_160 = (uint64_t)&a1->f0x1288_64;
        v8 = movemask32x4(v_fcmp_oeq32x4(v7, 0));
        *(uint32_u *)local_114 = ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 7);
        v9 = 64;
        v10 = NULL;
        v11 = 0;
        v12 = NULL;
        v13 = NULL;
        v14 = 0.0f;
        v15 = 3.4028235e38f;
        do {
            v16 = *(uint32_u *)((void *)a1 + v9);
            if (v16 == 0x1ffff) goto continue_b10;
            v17 = *(ptr_u *)&g_14abb6918;
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b10;
            v20 = (void *)v17->f0x0_64;
            if (v20 == NULL) goto continue_b10;
            v21 = v18 * v17->f0x8_32;
            local_168 = (uint64_t)v10;
            v10 = v20 + v21;
            v22 = (void *)v10 + 156;
            v23 = *(uint32_u *)v22;
            if ((uint8_t)sub_144db7b20(v23) != 0) {
                v10 = (struct s_1450a0e20_0 *)local_168;
            } else if ((uint8_t)sub_144eb1320(v23) != 0) {
                v10 = (struct s_1450a0e20_0 *)local_168;
            } else {
                if (a1->f0x12dd_8 == 0) {
                    v24 = (struct s_141348430_33 *)sub_144dd7540(v23);
                    if (v24 != NULL) {
                        local_14c = local_14c + ((v24->f0x898_64 != 0) & (v24->f0x10_8 >> 5));
                    }
                }
                v25 = v11 + 1;
                v26 = (struct s_141348430_34 *)sub_144da10f0(v23);
                if (v26 != NULL) {
                    v27 = (struct s_141348430_35 *)sub_1452e3580(v26->f0x650_64);
                    if (v27 != NULL) {
                        v28 = (int32_t)(v27->f0xd0_32 << 7) >> 25;
                        if (v28 <= 43 && ((uint64_t)0x8000000000f >> ((uint64_t)v28 & 0x3f)) & 1) {
                            v29 = local_120;
                            v30 = a1->f0x1288_64 == (uint64_t)v10;
                            a1->f0x12d8_32 = a1->f0x12d8_32 + 1;
                            local_120 = (v29 & 0xffffffffffffff00) | ((uint8_t)v29 | v30);
                            *(uint64_u *)local_148 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
                            v11 = v25;
                            v10 = (struct s_1450a0e20_0 *)local_168;
                            goto continue_b10;
                        }
                        v31 = sub_14041e240(v27->f0x328_32);
                        local_170 = v25;
                        if (v31 == 0) {
                            sub_144fa06a0((void *)v27 + 768, local_108);
                        } else {
                            local_c8 = *(uint128_t *)(v31 + 112);
                            sub_144dc3790(&local_c8, local_108);
                        }
                        v32 = *(uint128_t *)local_108;
                        v33 = movemask32x4(v_fcmp_oeq32x4(v32, 0));
                        if ((~(uint8_t)v33 & 7) != 0) {
                            if ((*(uint8_t *)local_16c & 1) == 0) {
                                v34 = v27->f0x10_64;
                                if (v34 == 0) {
                                    v35 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                                } else {
                                    v36 = (struct s_141348430_36 *)sub_14525f2c0(v27, v34);
                                    v35 = (v36->f0xf8_32 >> 8) & 1 ? (uint32_t)(uint8_t)*(uint32_u *)local_16c : 1;
                                }
                                *(uint32_u *)local_16c = v35;
                            }
                            v37 = (struct s_14041e210_0 *)v27->f0x10_64;
                            if ((uint8_t)sub_14041e210(v37) == 0) {
                                if (v37 != NULL) {
                                    if ((*(uint8_t *)(sub_14525f2c0(v27, v37) + 254) & 4) != 0) {
                                        a1->f0x12d8_32 = a1->f0x12d8_32 + 1;
                                        if (local_168 == 0 && (*(uint8_t *)local_140 & 1) == 0 && (*(uint8_t *)local_148 & 1) == 0 && (*(uint8_t *)local_16c & 1) == 0) {
                                            v11 = local_170;
                                            if (a1->f0x12dd_8 == 0 && (int8_t)v27->f0xa2a_8 >= 0) {
                                                v38 = sub_141348fa0(v27->f0x7f0_32, v27->f0xa30_64);
                                                local_110 = v38;
                                                if (v38 != 0) goto continue_b10;
                                                sub_141348ff0(*(uint32_u *)v22, &local_110);
                                                if (local_110 != 0) goto continue_b10;
                                            }
                                            v39 = *(uint128_t *)((void *)v10 + 112);
                                            local_d8 = v39;
                                            sub_144dc3790(&local_d8, local_108);
                                            v40 = v_fsub32x4(*(uint128_t *)local_108, v32);
                                            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                            v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                                            v44 = f32_max_x86(v43, v14);
                                            v13 = v43 > v14 ? v10 : v13;
                                            if (*(uint8_t *)local_114 == 7) {
                                                v10 = NULL;
                                                v14 = v44;
                                                goto continue_b10;
                                            }
                                            local_e8 = v39;
                                            sub_144dc3790(&local_e8, local_108);
                                            v45 = v_fsub32x4(*(uint128_t *)local_108, v7);
                                            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                            v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                                            v12 = v15 > v48 ? v10 : v12;
                                            v15 = f32_min_x86(v48, v15);
                                            v10 = NULL;
                                            v14 = v44;
                                            goto continue_b10;
                                        }
                                        v49 = (struct s_1450a0e20_0 *)local_130;
                                        local_130 = v49 == NULL ? (uint64_t)v10 : (uint64_t)v49;
                                    }
                                }
                            }
                        }
                        v11 = local_170;
                        v10 = (struct s_1450a0e20_0 *)local_168;
                        goto continue_b10;
                    }
                }
                v50 = sub_1450a0e20(v10, 0);
                v51 = (struct s_1450a0e20_0 *)local_168;
                if ((uint8_t)v50 == 0) {
                    if ((uint8_t)sub_144f474a0(*(uint32_u *)v22, 0) == 0) {
                        v52 = sub_144f3a220(a1->f0xe80_32);
                        v53 = *(uint64_u *)local_128;
                        a1->f0x12d8_32 = a1->f0x12d8_32 + 1;
                        *(uint64_u *)local_128 = (v53 & 0xffffffffffffff00) | ((uint8_t)v53 | (v52 == (uint64_t)v10));
                        *(uint64_u *)local_140 = (v52 & 0xffffffffffffff00) | 1;
                        v10 = v51;
                        v11 = v25;
                        goto continue_b10;
                    }
                }
                v54 = sub_144f3a220(a1->f0xe80_32);
                v55 = local_138;
                local_138 = (v55 & 0xffffffffffffff00) | ((uint8_t)v55 | (v54 == (uint64_t)v10));
                v10 = v51;
                v11 = v25;
            }
        continue_b10:
            v9 = v9 + 192;
        } while (v9 != 3904);
        v56 = local_14c;
        if ((~(uint8_t)*(uint64_u *)local_140 & (v56 != 0) & (v56 == v11)) != 0) {
            a1->f0x12dd_8 = 1;
        }
        if (((uint8_t)local_120 & *(uint8_t *)local_148 & 1) != 0) {
            v57 = (void *)local_160;
            v58 = (void *)local_158;
            v59 = *(ptr_u *)v57;
            v60 = v58;
            sub_145302dc0(v58, v59);
        } else if ((*(uint8_t *)local_140 & 1) != 0 || (((uint8_t)*(uint64_u *)local_148 | *(uint8_t *)local_16c) & 1) != 0) {
            v61 = (struct s_1450a0e20_0 *)sub_144f3a220(a1->f0xe80_32);
            v62 = (struct s_1450a0e20_0 *)local_130;
            if (v62 == NULL || v61 == v62 || (((uint8_t)local_138 | *(uint8_t *)local_128) & 1) == 0) {
                v60 = (void *)local_158;
                sub_145302dc0(v60, v61);
                v57 = (void *)local_160;
            } else {
                v60 = (void *)local_158;
                sub_145302dc0(v60, v62);
                v57 = (void *)local_160;
            }
        } else if (v10 != NULL) {
            v60 = (void *)local_158;
            sub_145302dc0(v60, v10);
            v57 = (void *)local_160;
        } else {
            v60 = (void *)local_158;
            v57 = (void *)local_160;
            if (v12 != NULL) {
                v63 = v60;
                sub_145302dc0(v60, v12);
                v60 = v63;
            }
        }
        v64 = *(ptr_u *)v60;
        if (v64 == NULL) {
            if (v13 == NULL) {
                v65 = 0;
            } else {
                sub_145302dc0(v60, v13);
                sub_141348d50(a1);
                v66 = sub_145311e80((void *)a1 + 4752);
                v65 = v66;
                if ((uint8_t)v66 == 0) {
                    if (*(uint64_u *)v60 == 0) {
                        v65 = 0;
                        goto L_b73;
                    }
                    sub_140004b40(&g_14abbf350);
                    v67 = *(ptr_u *)v60;
                    if (v67 != NULL) {
                        sub_1452dfd90(v67, v60);
                    }
                    *(uint64_u *)v60 = 0;
                    sub_144d9dab0(&g_14abbf350);
                }
                v64 = *(ptr_u *)v60;
                if (v64 != NULL) goto L_b58;
            }
        L_b73:
            sub_145302dc0(v60, *(uint64_u *)v57);
            v64 = *(ptr_u *)v60;
            if (v64 == NULL) {
                v2 = ((uint64_t)v60 & 0xffffffffffffff00) | a1->f0x12dc_8;
                sub_144d9dab0(&g_1499fd148);
                return v2;
            }
        } else {
            v65 = 0;
        }
    L_b58:
        if ((uint64_t)v64 != *(uint64_u *)v57) {
            sub_145302dc0(v57, v64);
            v64 = *(ptr_u *)v60;
        }
        if ((uint64_t)v64 != sub_144f3a220(a1->f0xe80_32)) {
            sub_141817330(*(uint64_u *)&local_108[24], v64, 0, 1);
        }
        if (v65 != 0) {
            v2 = ((uint64_t)v60 & 0xffffffffffffff00) | a1->f0x12dc_8;
            sub_144d9dab0(&g_1499fd148);
            return v2;
        }
        sub_141348d50(a1);
        v2 = ((uint64_t)v60 & 0xffffffffffffff00) | a1->f0x12dc_8;
        sub_144d9dab0(&g_1499fd148);
        return v2;
    }
    v2 = 0;
    sub_144d9dab0(&g_1499fd148);
    return v2;
}

uint64_t sub_141348cf0(void *a1, void *a2)
{
    void *v1;

    sub_140004b40(&g_1499fd148);
    v1 = a1 + 4752;
    if ((uint8_t)sub_145311e80(v1) == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_144fa06a0(v1, a2);
    }
    return sub_144d9dab0(&g_1499fd148);
}

void sub_141348d50(struct s_141348d50_0 *a1)
{
    struct s_141348d50_32 *v1;
    void *v2, *v10, *v14;
    uint32_t v3, v5, v9;
    struct s_141348d50_33 *v4;
    uint8_t v6;
    struct s_141348d50_34 *v7;
    struct s_144f3ea40_0 *v8;
    uint128_t v11, v15, v20;
    uint64_t v12, v13;
    struct s_145224ba0_1 *v16;
    struct s_141348d50_35 *v17;
    struct s_141348d50_36 *v18;
    int32_t v19;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    sub_140004b40(&g_1499fd148);
    v1 = (struct s_141348d50_32 *)a1->f0x1280_64;
    if (v1 == NULL) {
        sub_144d9dab0(&g_1499fd148); return;
    }
    v2 = (void *)a1 + 4752;
    if ((a1->f0x12a0_8 & 0x7f) == 0) {
        sub_145224ba0(v2, 0, 0);
        v1 = (struct s_141348d50_32 *)a1->f0x1280_64;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_141348d50_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        v5 = v3;
        v6 = 1;
        v7 = NULL;
    } else {
        v8 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        v7 = (struct s_141348d50_34 *)sub_1452e3580(v8);
        if (v7 == NULL) {
            v5 = v3;
            v6 = 1;
            v7 = NULL;
        } else {
            v9 = (int32_t)(v7->f0xd0_32 << 7) >> 25;
            if (v9 == 21 || v9 == 19) {
                v10 = (void *)v7 + 1248;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) != 0) {
                    v11 = *(uint128_t *)v10;
                    v12 = (uint64_t)local_48;
                    *(uint128_t *)v12 = v11;
                    sub_145338810(v2, v12);
                    sub_144d9dab0(&g_1499fd148); return;
                }
            }
            v13 = sub_144f3ea40(v8, 208);
            if (v13 != 0) {
                v14 = (void *)(v13 + 368);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) != 0) {
                    v15 = *(uint128_t *)v14;
                    v12 = (uint64_t)local_58;
                    *(uint128_t *)v12 = v15;
                    sub_145338810(v2, v12);
                    sub_144d9dab0(&g_1499fd148); return;
                }
            }
            if (a1->f0x12dd_8 != 0 || (int8_t)v7->f0xa2a_8 < 0) {
                v5 = v3;
            } else {
                v16 = (struct s_145224ba0_1 *)sub_141348fa0(v7->f0x7f0_32, v7->f0xa30_64);
                local_70 = (uint64_t)v16;
                if (v16 != NULL) {
                    sub_145224ba0(v2, v16, 0);
                    sub_144d9dab0(&g_1499fd148); return;
                }
                sub_141348ff0(v3, &local_70);
                v16 = (struct s_145224ba0_1 *)local_70;
                if (v16 != NULL) {
                    sub_145224ba0(v2, v16, 0);
                    sub_144d9dab0(&g_1499fd148); return;
                }
                v5 = v1->f0x9c_32;
            }
            v6 = 0;
        }
    }
    v17 = (struct s_141348d50_35 *)sub_144dd79f0(v5);
    if (v17 == NULL) {
        sub_144d9dab0(&g_1499fd148); return;
    }
    if ((uint8_t)sub_1405a6740(v17) == 0) {
        sub_144d9dab0(&g_1499fd148); return;
    }
    if (v6 == 0) {
        if (sub_141348fa0(v7->f0x7f0_32, v7->f0xa30_64) != 0) {
            sub_144d9dab0(&g_1499fd148); return;
        }
    }
    if ((uint8_t)sub_141348ff0(*(uint32_u *)(a1->f0x1280_64 + 156), &local_70) != 0) {
        sub_144d9dab0(&g_1499fd148); return;
    }
    v18 = (struct s_141348d50_36 *)v17->f0x13b0_64;
    if (v18 != NULL && (v18->f0x2031_8 & 0x40) != 0) {
        v19 = v18->f0x14_32;
        if (v19 >= 1) {
            v20 = *(uint128_t *)((void *)v18 + ((int64_t)v19 << 6) - 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) != 0) {
                local_68 = v20;
                v12 = (uint64_t)&local_68;
                sub_145338810(v2, v12);
            }
        }
    }
    sub_144d9dab0(&g_1499fd148); return;
}

void *sub_141348fa0(uint32_t a1, uint32_t a2)
{
    struct s_141348fa0_32 *v1;
    uint32_t v2, v3;

    if (((a1 == 0x1ffff) | !((a2 >> 18) & 1)) == 0) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

int32_t sub_141348ff0(uint32_t a1, void *a2)
{
    struct s_141348ff0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141348ff0_33 *v4;
    struct s_141348ff0_34 *v5;

    v1 = (struct s_141348ff0_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_14501bf10(v1) != 0) {
            if ((v1->f0x10_8 & 0x20) == 0) {
                v2 = 0;
                v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                *(uint64_u *)a2 = v2;
                return v3;
            }
            v2 = v1->f0x898_64;
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            *(uint64_u *)a2 = v2;
            return v3;
        }
    }
    v4 = (struct s_141348ff0_33 *)sub_144da10f0(a1);
    if (v4 != NULL) {
        v5 = (struct s_141348ff0_34 *)sub_144f3ea40(v4->f0x650_64, 157);
        if (v5 != NULL && v5->f0x170_32 == 9) {
            v2 = sub_1411d14d0(v5->f0x140_32);
            v1 = (struct s_141348ff0_32 *)__clobbered_rcx;
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            *(uint64_u *)a2 = v2;
            return v3;
        }
    }
    v2 = 0;
    v3 = 0;
    *(uint64_u *)a2 = v2;
    return v3;
}
