#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141390b00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057970.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1402eb290.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/140865e00.h"
#include "unsorted/1408861f0.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140ddc380.h"
#include "unsorted/141dc7840.h"
#include "unsorted/141dc7ea0.h"
#include "unsorted/141e25070.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"
#include "unsorted/145351a80.h"

int8_t sub_141390b00(void)
{
    sub_141390b10();
    return 1;
}

void sub_141390b10(void)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14, v17, v18, v21;
    void *v2, *v12, *v19, *v20;
    uint64_t v6, v7, v8, v13, v15;
    struct s_141390b10_32 *v10;
    struct s_141390b10_33 *v16;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14a9e8b38;
    v2 = *(ptr_u *)&g_14a9e8b40;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    local_58 = v6;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    local_58 = local_58 + 16;
    v8 = v7 + 16;
    do {
        v9 = *(uint32_u *)(v2 + v8);
        sub_140865e00(local_50, v9);
        v10 = *(ptr_u *)&local_50[8];
        if (v10 != NULL) {
            v11 = v10->f0x4_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x8_64;
                v13 = 0;
                do {
                    v14 = *(uint32_u *)(v12 + v13);
                    v15 = (uint64_t)v14 & 0x1ffff;
                    if (v15 == 0x1ffff) goto continue_b15;
                    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                    if (v16 == NULL) goto continue_b15;
                    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_b15;
                    v18 = v16->f0x30_32;
                    if ((v17 & v18) != v18) goto continue_b15;
                    v19 = (void *)v16->f0x0_64;
                    if (v19 == NULL) goto continue_b15;
                    v20 = v19 + (uint32_t)v15 * v16->f0x8_32;
                    if (((uint32_t)28 >> (*(uint32_u *)(v20 + 48) & 0x1f)) & 1) {
                        sub_141390d00(v20, v9);
                    }
                continue_b15:
                    v13 = v13 + 4;
                } while ((uint64_t)v11 << 2 != v13);
            }
        }
        if (*(uint8_t *)local_50 == 1) {
            sub_144d9dab0(&g_14ab565a8);
        }
        if (v4 == v3) {
            v21 = v3;
            goto continue_b23;
        }
        v21 = v4 + 1;
        for (;;) {
            if (v21 >= v3) {
                if (v21 == v3) {
                    v21 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) break;
            v21 = v21 + 1;
        }
    continue_b23:
        v8 = (uint64_t)(v21 >> 4) * 528 + ((v21 & 0xf) << 5) + 16;
        v4 = v21;
    } while (v8 != local_58);
    return;
}

void sub_141390d00(struct s_141390d00_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v16, v18, v19, v20, v25, v27, v29, v30, v34, v35, v36, v37,
        v38, v43, v47, v53, v54, v57, v58, v59, v61, v62, v63, v65;
    void *v2, *v6, *v17, *v26, *v31, *v33;
    uint128_t v3, v7;
    bool v12;
    struct s_141390d00_32 *v13;
    uint64_t v14, v21, v22, v23, v39, v40, v41, v45, v48, v52, v56, v60;
    struct s_141390d00_33 *v15;
    uint8_t v24, v55;
    struct s_141390d00_34 *v28;
    struct s_141390d00_35 *v32;
    uint16_t v42;
    struct s_141390d00_36 *v44;
    struct s_141390d00_37 *v46;
    struct s_141390d00_38 *v49;
    struct s_141390d00_39 *v50;
    struct class_146600350 *v51;
    struct s_1406e5090_0 *v64;
    uint8_t local_18c[4];
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = *(uint32_u *)&g_14a9e8b38;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e8b40;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 528;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (v10 << 5)) != a2) goto continue_141390d7e;
                v11 = (v5 << 4) | v10;
                v12 = v11 == -1;
                v13 = (struct s_141390d00_32 *)(v12 ? 0 : (v12 ? 0 : ((v10 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 528) + 16) + 8);
                if (v12) {
                    return;
                }
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, a1);
                v14 = sub_140c7ff90(a1->f0x9c_32);
                if (v14 == 0) {
                    return;
                }
                sub_140004b40(&g_1492c73e8);
                v15 = (struct s_141390d00_33 *)sub_140ddc560(v14);
                v16 = v15->f0x0_32;
                v17 = (void *)v15->f0x8_64;
                v18 = v16 << 4;
                if (v18 == 0) {
                    v19 = 0;
                } else {
                    v19 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                        v20 = v19 + 1;
                        if (v18 == v20) {
                            v19 = v18;
                            break;
                        }
                        v19 = v20;
                    }
                }
                v21 = (uint64_t)(v16 & 0xfffffff) * 272;
                v22 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
                if (v22 == v21) {
                    sub_144d9dab0(&g_1492c73e8);
                    return;
                }
                local_188 = a2;
                *(uint32_u *)local_18c = 0;
                local_150 = (uint64_t)v13;
                local_16c = v18;
                local_158 = (uint64_t)v17;
                local_160 = v21 + 16;
                v23 = v22 + 16;
                v24 = 0;
                v25 = v18;
                do {
                    v26 = v17 + v23;
                    v27 = *(uint32_u *)v26;
                    if (v27 != 0x1ffff) {
                        v28 = *(ptr_u *)&g_14abb6918;
                        v29 = v27 & 0x1ffff;
                        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                        if ((~v30 & v28->f0x30_32) == 0) {
                            if ((v30 & 0x7fe0000) == (v27 & 0xfffe0000)) {
                                v31 = (void *)v28->f0x0_64;
                                if (v31 != NULL) {
                                    v32 = *(ptr_u *)(v26 + 8);
                                    if (v32 != NULL) {
                                        v33 = v31 + v29 * v28->f0x8_32;
                                        sub_144ed0120(local_148, 1, v33);
                                        v34 = v32->f0x0_32;
                                        local_178 = (uint64_t)v32;
                                        v35 = v34 << 4;
                                        local_180 = v32->f0x8_64;
                                        if (v35 == 0) {
                                            v36 = 0;
                                        } else {
                                            v37 = 0;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)((v37 & 0xf) + ((uint64_t)(v37 >> 4) * 272 + local_180)))) {
                                                    v36 = v37;
                                                    goto L_b29;
                                                }
                                                v38 = v37 + 1;
                                                v37 = v38;
                                            } while (v35 != v37);
                                            v36 = v35;
                                        }
                                    L_b29:
                                        local_184 = v36;
                                        v39 = (uint64_t)(v34 & 0xfffffff) * 272;
                                        v40 = (uint64_t)(v36 >> 4) * 272 + (uint8_t)(v36 << 4);
                                        if (v40 != v39) {
                                            local_170 = v19;
                                            local_168 = v39 + 16;
                                            v41 = v40 + 16;
                                            do {
                                                v42 = v13->f0x10_16;
                                                if (v42 != 0) {
                                                    v43 = *(uint32_u *)(local_180 + v41);
                                                    v44 = (struct s_141390d00_36 *)v13->f0x8_64;
                                                    v45 = (uint64_t)v42 * 120;
                                                    do {
                                                        if ((uint8_t)sub_142af6820(v44, v43, v33, a1) == 0) {
                                                            if ((int8_t)v44->f0x68_8 > -1) goto continue_b46;
                                                            v46 = (struct s_141390d00_37 *)sub_140493a30(v33, v43, 0);
                                                            if (v46 == NULL) goto continue_b46;
                                                            v47 = v46->f0x2b50_32;
                                                            if (v43 == v47) goto continue_b46;
                                                            if ((uint8_t)sub_142af03d0(v47, v43) != 0) goto continue_b46;
                                                            v48 = sub_141dc7ea0(v33, v43, v44->f0x0_32, 1);
                                                            v49 = (struct s_141390d00_38 *)local_178;
                                                            v50 = (struct s_141390d00_39 *)sub_141dc7840(v49->f0x0_32, v49->f0x8_64, v43, v48);
                                                            if (v50 != NULL) {
                                                                sub_142aed210(a1, v33, v43, v50);
                                                                v50->f0xd0_32 = 0;
                                                                v50->f0x125_8 = 1;
                                                                v50->f0xf4_32 = 0;
                                                                v50->f0xe8_32 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
                                                                v24 = 1;
                                                            }
                                                        } else {
                                                            v51 = (struct class_146600350 *)v44->f0x40_64;
                                                            if (v51 == NULL) {
                                                                v52 = sub_142aee5f0(local_178, a1, v33, v43, v44, 1);
                                                                v53 = (v52 & 0xffffffffffffff00) | ((uint8_t)v52 | v24);
                                                                v54 = *(uint32_u *)local_18c;
                                                                *(uint32_u *)local_18c = ((uint64_t)v54 & 0xffffffffffffff00) | ((uint8_t)v54 | ((v44->f0x68_8 & 0x20) >> 5));
                                                            } else {
                                                                v55 = (uint8_t)sub_14519fae0(v51, local_148);
                                                                v56 = sub_142aee5f0(local_178, a1, v33, v43, v44, v55);
                                                                v53 = (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v24);
                                                                if (v55 != 0) {
                                                                    v57 = *(uint32_u *)local_18c;
                                                                    *(uint32_u *)local_18c = ((uint64_t)v57 & 0xffffffffffffff00) | ((uint8_t)v57 | ((v44->f0x68_8 & 0x20) >> 5));
                                                                    v24 = v53;
                                                                    goto continue_b46;
                                                                }
                                                            }
                                                            v24 = v53;
                                                        }
                                                    continue_b46:
                                                        v44 = (void *)v44 + 120;
                                                        v45 = v45 - 120;
                                                    } while (v45 != 0);
                                                }
                                                v58 = local_184;
                                                v13 = (struct s_141390d00_32 *)local_150;
                                                v25 = local_16c;
                                                v17 = (void *)local_158;
                                                v19 = local_170;
                                                if (v58 == v35) {
                                                    v59 = v35;
                                                    goto continue_b55;
                                                }
                                                v59 = v58 + 1;
                                                for (;;) {
                                                    if (v59 >= v35) {
                                                        if (v59 == v35) break;
                                                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v59 & 0xf) + ((uint64_t)(v59 >> 4) * 272 + local_180)))) goto continue_b55;
                                                    v59 = v59 + 1;
                                                }
                                                v59 = v35;
                                            continue_b55:
                                                local_184 = v59;
                                                v41 = (uint64_t)(v59 >> 4) * 272 + (uint8_t)(v59 << 4) + 16;
                                            } while (v41 != local_168);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v60 = local_160;
                    v61 = v25;
                    if (v19 == v25) goto continue_b64;
                    v62 = v19 + 1;
                    for (;;) {
                        if (v62 >= v25) {
                            if (v62 == v25) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v62 >> 4) * 272 + (v62 & 0xf)))) {
                            v61 = v62;
                            goto continue_b64;
                        }
                        v62 = v62 + 1;
                    }
                continue_b64:
                    v23 = (uint64_t)(v61 >> 4) * 272 + (uint8_t)(v61 << 4) + 16;
                    v19 = v61;
                } while (v23 != v60);
                if ((v24 & 1) != 0) {
                    sub_141e25070(a1);
                }
                v63 = local_188;
                if ((*(uint8_t *)local_18c & 1) != 0) {
                    v64 = (struct s_1406e5090_0 *)sub_1406e43d0(a1->f0x9c_32);
                    if (v64 != NULL) {
                        sub_1406e5090(v64, v63, 1);
                    }
                }
                sub_144d9dab0(&g_1492c73e8);
                return;
            continue_141390d7e:
                v65 = (v9 - 1) & v9;
                v9 = v65;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
