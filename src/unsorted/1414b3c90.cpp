#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b3c90.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400959d0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/140f5c870.h"
#include "unsorted/141221c70.h"
#include "unsorted/14404d6e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145247960.h"

void class_1465053a0::vf28()
{
    sub_1414b3cc0(this);
    sub_1414b3cf0(this);
    sub_1452497b0(((struct class_146501de0 *)(this))); return;
}

void sub_1414b3cc0(struct class_1465053a0 *a1)
{
    struct s_14404d6e0_0 *v1;

    v1 = (struct s_14404d6e0_0 *)sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999e70c);
    if (v1 != NULL) {
        sub_14404d6e0(v1); return;
    }
    return;
}

void sub_1414b3cf0(struct class_1465053a0 *a1)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28,
        v30, v31, v34, v35, v36, v37, v41, v42, v44, v45, v48, v49, v50, v51, v52, v53;
    uint128_t v4, v5, v9, v20, v29, v33, v43, v47;
    uint64_t v8, v14, v19, v32, v38, v46;
    void *v15, *v39;
    uint16_t v16, v40;
    uint32_t local_3c;

    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 192)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 208)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdf520)));
    sub_140e49810(&local_3c, a1->f0x264_32, a1->f0x294_8);
    v1 = local_3c;
    if (v1 != 0) {
        v2 = *(uint32_u *)g_148fdd490;
        if (v2 != 0) {
            v3 = v1 >> 7;
            v4 = (uint8_t)v1 & 0x7f;
            v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v6 = v3;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = (uint64_t)v7 * 1040;
                v9 = *(uint128_t *)(g_148fdd4a0 + v8);
                v10 = movemask8x16(v_eq8x16(v9, v5));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)((void *)&g_148fdd4b0)) + v8 + (v12 << 6)) != v1) goto continue_1414b3f76;
                        v13 = (v7 << 4) | v12;
                        v14 = ((v12 & 0xf) << 6) + ((uint64_t)(v13 >> 4) * 1040 + (uint64_t)g_148fdd490);
                        if (v13 == -1) goto break_b8;
                        v15 = (void *)(v14 + 88);
                        v16 = *(uint16_u *)v15;
                        *(uint16_u *)v15 = v16 - 1;
                        if (v16 != 1) goto break_b8;
                        sub_141221c70(((struct s_140003910_0 *)((v13 != -1 ? v14 + 32 : 0) + 8)));
                        if (*(uint16_u *)v15 != 0) goto break_b8;
                        v17 = *(uint32_u *)g_148fdd490;
                        if (v17 == 0) goto break_b8;
                        for (;;) {
                            v18 = v3 & (v17 - 1);
                            v19 = (uint64_t)v18 * 1040;
                            v20 = *(uint128_t *)(g_148fdd4a0 + v19);
                            v21 = movemask8x16(v_eq8x16(v20, v5));
                            if (v21 != 0) {
                                v22 = (uint16_t)v21;
                                do {
                                    v23 = ctz32(v22);
                                    if (*(uint32_u *)(((char *)((void *)&g_148fdd4b0)) + v19 + (v23 << 6)) != v1) goto continue_1414b3ffa;
                                    v24 = v23 | (v18 << 4);
                                    if (v24 == -1) goto break_b8;
                                    sub_1414b4030(v24);
                                    goto break_b8;
                                continue_1414b3ffa:
                                    v25 = (v22 - 1) & v22;
                                    v22 = v25;
                                } while (v22 != 0);
                            }
                            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) goto break_b8;
                            v3 = v18 + 1;
                        }
                    continue_1414b3f76:
                        v26 = (v11 - 1) & v11;
                        v11 = v26;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    }
break_b8:
    v27 = a1->f0x130_32;
    if (v27 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
    }
    v28 = *(uint32_u *)g_148fdd490;
    if (v28 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
    }
    v29 = (uint8_t)v27 & 0x7f;
    v30 = v27 >> 7;
    for (;;) {
        v31 = v30 & (v28 - 1);
        v32 = (uint64_t)v31 * 1040;
        v33 = *(uint128_t *)(g_148fdd4a0 + v32);
        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v34 != 0) {
            v35 = (uint16_t)v34;
            do {
                v36 = ctz32(v35);
                if (*(uint32_u *)(((char *)((void *)&g_148fdd4b0)) + v32 + (v36 << 6)) != v27) goto continue_1414b3e5f;
                v37 = (v31 << 4) | v36;
                v38 = ((v36 & 0xf) << 6) + ((uint64_t)(v37 >> 4) * 1040 + (uint64_t)g_148fdd490);
                if (v37 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                }
                v39 = (void *)(v38 + 88);
                v40 = *(uint16_u *)v39;
                *(uint16_u *)v39 = v40 - 1;
                if (v40 != 1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                }
                sub_141221c70(((struct s_140003910_0 *)((v37 != -1 ? v38 + 32 : 0) + 8)));
                if (*(uint16_u *)v39 != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                }
                v41 = *(uint32_u *)g_148fdd490;
                if (v41 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                }
                v42 = a1->f0x130_32;
                v43 = (uint8_t)v42 & 0x7f;
                v44 = v42 >> 7;
                for (;;) {
                    v45 = v44 & (v41 - 1);
                    v46 = (uint64_t)v45 * 1040;
                    v47 = *(uint128_t *)(g_148fdd4a0 + v46);
                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v48 != 0) {
                        v49 = (uint16_t)v48;
                        do {
                            v50 = ctz32(v49);
                            if (*(uint32_u *)(((char *)((void *)&g_148fdd4b0)) + v46 + (v50 << 6)) != v42) goto continue_1414b3f3b;
                            v51 = v50 | (v45 << 4);
                            if (v51 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                            }
                            sub_1414b4030(v51);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                        continue_1414b3f3b:
                            v52 = (v49 - 1) & v49;
                            v49 = v52;
                        } while (v49 != 0);
                    }
                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
                    }
                    v44 = v45 + 1;
                }
            continue_1414b3e5f:
                v53 = (v35 - 1) & v35;
                v35 = v53;
            } while (v35 != 0);
        }
        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
        v30 = v31 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520))); return;
}

void sub_1414b4030(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v20, v21;
    uint64_t v4, v5, v7, v13, v15, v16, v17, v18, v22, v25, v26;
    struct s_1414b4030_32 *v6, *v12;
    uint128_t v8, v19;
    void *v23, *v24;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = v4 * 1040;
        v6 = ((struct s_1414b4030_32 *)(((char *)((void *)&g_148fdd4b0)) + v5));
        v7 = v5 + (uint64_t)g_148fdd4a0;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)g_148fdd490;
            v12 = v6;
            v13 = 0;
            while ((v14 = (v12->f0x0_32 >> 7) & (v11 + 0x1ffffff), v2 - v14 + (v2 < v14 ? v11 : 0) > (v1 < v14 ? v11 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = ((struct s_1414b4030_32 *)(((char *)((void *)v12)) + 64));
            }
            v16 = v3;
            v17 = (uint64_t)v2 * 1040 + (uint64_t)g_148fdd490;
            *(uint8_t *)(v16 + v17 + 16) = *(uint8_t *)(v7 + v13);
            v18 = (v16 << 6) + v17;
            *(uint32_u *)(v18 + 32) = v12->f0x0_32;
            sub_140f5cdb0(((struct s_140003910_0 *)(v18 + 40)), ((struct s_140003910_0 *)(((char *)((void *)v12)) + 8)));
            *(uint32_u *)(v18 + 80) = v12->f0x30_32;
            *(uint8_t *)(v18 + 84) = v12->f0x34_8;
            *(uint16_u *)(v18 + 88) = v12->f0x38_16;
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v15 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v21 = v15 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(v7 + v22) = *(uint8_t *)(v7 + v21);
            v23 = ((char *)((void *)v6)) + ((uint64_t)v21 << 6);
            v24 = ((char *)((void *)v6)) + (v22 << 6);
            *(uint32_u *)v24 = *(uint32_u *)v23;
            sub_140f5cdb0(((struct s_140003910_0 *)(((char *)(v24)) + 8)), ((struct s_140003910_0 *)(((char *)(v23)) + 8)));
            *(uint32_u *)(((char *)(v24)) + 48) = *(uint32_u *)(((char *)(v23)) + 48);
            *(uint8_t *)(((char *)(v24)) + 52) = *(uint8_t *)(((char *)(v23)) + 52);
            *(uint16_u *)(((char *)(v24)) + 56) = *(uint16_u *)(((char *)(v23)) + 56);
            v2 = v4;
            v3 = v21;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)g_148fdd490 - 1);
    }
    v25 = (uint64_t)v2 * 1040 + (uint64_t)g_148fdd490;
    v26 = v3;
    *(uint8_t *)(v26 + v25 + 16) = 128;
    sub_140e49880(((struct s_140003910_0 *)((v26 << 6) + v25 + 40)));
    *(uint32_u *)&g_148fdd494 = *(uint32_u *)&g_148fdd494 - 1;
    return;
}
