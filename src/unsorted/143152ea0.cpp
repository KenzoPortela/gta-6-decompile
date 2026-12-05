#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143152ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c490.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140117f00.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14044a6e0.h"
#include "unsorted/141c930f0.h"
#include "unsorted/142226b70.h"
#include "unsorted/14312b240.h"
#include "unsorted/14312c120.h"
#include "unsorted/14312c260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144f66640.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451ccaf0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ebd4c0.h"

int8_t class_14671ddb0::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1;
    struct s_143152ea0_33 *v2;
    struct s_143152ea0_34 *v3;
    uint64_t v4, v5, v15;
    void *v6, *v14;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_11;
    uint64_t local_10;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_10, v1, 1, 0);
    v2 = (struct s_143152ea0_33 *)local_10;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(v2, 6)(v2)   != 2) {
        return 0;
    }
    v3 = (struct s_143152ea0_34 *)sub_1450fb340(v2->f0x110_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144d9fa40(v3->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(((char *)(v6)) + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(((char *)(v6)) + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v13 == 30) {
                            return 0;
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
    if (v14 == NULL) {
        return 0;
    }
    if (*(int32_u *)&g_148002cdc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148002cdc);
        if (*(uint32_u *)&g_148002cdc == -1) {
            *(uint32_u *)&g_148002cd8 = 0x2deefadd;
            sub_1455db934(&g_148002cdc);
        }
    }
    if (*(int32_u *)&g_148002ce0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148002ce0);
        if (*(uint32_u *)&g_148002ce0 == -1) {
            *(uint64_u *)&g_148002ce8 = ((uint64_t)*(uint32_u *)&g_148002cd8 << 32) | 0xa7fe9883;
            sub_1455db934(&g_148002ce0);
        }
    }
    v15 = *(uint64_u *)&g_148002ce8;
    local_11 = 0;
    sub_144ee4200(((struct s_1400716e0_0 *)(((char *)(v14)) + 168)), v15, &local_11);
    return local_11;
}

int8_t class_14671aa00::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1, v5;
    struct s_143153060_32 *v2;
    uint64_t v3, v4, v6;
    uint64_t local_18;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_18, v1, 1, 0);
    v2 = (struct s_143153060_32 *)local_18;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(v2, 6)(v2)   == 2) {
        v3 = ((uint64_t)(sub_1450fb340(v2->f0x110_32)));
        if (v3 != 0) {
            v4 = ((uint64_t)(sub_1451ccaf0(((void *)(v3)))));
            if (v4 != 0) {
                v5 = this->f0x20_32;
                v6 = sub_145ebd4c0(((void *)(v4 + 168)), 29);
                return (int32_t)v6 >= (int32_t)(v5 > 2 ? (v5 == 3 ? (uint32_t)90 : 100) : (uint32_t)(((uint64_t)(v5 * 5) << 2) + 40));
            }
        }
    }
    return 0;
}

struct s_143153110_0 *sub_143153110(struct s_143153110_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0x3fffff00000000;
    a1->f0x18_16 = 0;
    return a1;
}

void sub_143153140(struct s_143153140_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0x3fffff00000000;
    a1->f0x18_16 = 0;
    return;
}

int32_t sub_143153170(void *a1, uint16_t a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v4, v6, v8, v9, v10, v15, v16, v17, v19, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v39, v41, v43, v55, v59, v63, v68;
    struct s_143153170_32 *v2;
    void *v5, *v7, *v20, *v38, *v40, *v53, *v54, *v57, *v61, *v66;
    uint64_t v11, v12, v13, v27, v37, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v56, v58, v60,
        v64, v67;
    bool v14;
    uint8_t v18, v65;
    uint128_t v21, v62;
    uint16_t local_76;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_64;
    uint8_t local_60[4];
    uint32_t local_5c;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab83ae8)));
    v1 = *(uint32_u *)a1;
    v2 = (struct s_143153170_32 *)sub_1431535f0(v1);
    if (v2 == NULL) {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
        if (v3 == -1) {
            v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
            return v4;
        }
        v5 = *(ptr_u *)&g_14abcc538;
        v6 = v3;
        do {
            v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 != v1) goto continue_1431531dd;
            v8 = *(uint32_u *)(((char *)(v7)) + 4);
            if (v8 == -1) break;
            v9 = v8 & 0x3fffff;
            if (v9 == 0x3fffff) break;
            v10 = *(uint32_u *)&g_14abcc4c4;
            v11 = *(uint32_u *)&g_148002cf0;
            local_76 = a2;
            v12 = *(uint64_u *)&g_148002cf8;
            local_74 = ((v10 & 0x3f) << 22) | v9;
            v13 = 0;
            for (;;) {
                v14 = (uint32_t)v11 == 0;
                if (v14) {
                    v15 = 0;
                } else {
                    v16 = *(uint32_u *)a1;
                    v17 = v11 - 1;
                    v18 = (uint8_t)v16 & 0x7f;
                    v19 = (v16 >> 7) & v17;
                    for (;;) {
                        v20 = (void *)(v12 + (uint64_t)v19 * 656);
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(((char *)(v20)) + 16 + (uint64_t)v24 * 40) != v16) goto continue_1431532bf;
                                v25 = (uint32_t)v11 << 4;
                                v4 = (v13 & 0xffffffffffffff00) | 1;
                                v26 = v24 | (v19 << 4);
                                if (v26 == v25) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                                    return v4;
                                }
                                v27 = v26;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v27 & 0xf) + ((uint64_t)((uint32_t)v27 >> 4) * 656 + v12)))) {
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                                        return v4;
                                    }
                                    if (v25 - 1 != (uint32_t)v27) {
                                        v27 = (uint32_t)(v27 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                                return v4;
                            continue_1431532bf:
                                v28 = (v23 - 1) & v23;
                                v23 = v28;
                            } while (v23 != 0);
                        }
                        v29 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        if (v29 != 0) break;
                        v19 = (v19 + 1) & v17;
                    }
                    v30 = *(uint32_u *)&g_148002cf4;
                    if (v30 != (uint32_t)v11 * 1392 / 100) {
                        v31 = ctz32(v29);
                        v32 = (uint32_t)v11 << 4;
                        v33 = (v19 << 4) | v31;
                        *(uint8_t *)(((char *)(v20)) + v31) = v18;
                        *(uint32_u *)&g_148002cf4 = v30 + 1;
                        if (v33 == v32) {
                            v34 = v32;
                        } else {
                            v35 = v33;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v35 & 0xf) + ((uint64_t)(v35 >> 4) * 656 + v12)))) {
                                    v34 = v35;
                                    goto L_b45;
                                }
                                v36 = v35 + 1;
                                v35 = v36;
                            } while (v32 != v35);
                            v34 = v32;
                        }
                    L_b45:
                        v37 = v12 + (uint64_t)(v34 >> 4) * 656 + (uint64_t)(v34 & 0xf) * 40;
                        v38 = (void *)(v37 + 24);
                        *(uint32_u *)(v37 + 16) = *(uint32_u *)a1;
                        sub_143153110(((struct s_143153110_0 *)(v38)));
                        *(uint32_u *)(v37 + 40) = 1;
                        v39 = local_74;
                        *(uint32_u *)v38 = *(uint32_u *)a1;
                        *(uint64_u *)(v37 + 32) = 0;
                        *(uint8_t *)(v37 + 49) = 0;
                        v40 = (void *)(v37 + 44);
                        *(uint32_u *)v40 = v39;
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_64, v39);
                        v41 = local_64 & 0xfffffff;
                        sub_144da2320(((uint64_t)(v41 != 0xfffffff ? v41 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_60);
                        v42 = sub_144da2360(local_60);
                        v4 = (v13 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v42 != 0) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                            return v4;
                        }
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_5c, *(uint32_u *)v40);
                        sub_14044a6e0(local_5c, local_76, 3);
                        *(uint8_t *)(v37 + 48) = 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                        return v4;
                    }
                    v15 = v30;
                }
                v43 = v15 << 1;
                local_70 = v12;
                v13 = (uint32_t)v11;
                v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
                v45 = (v44 >> 1) | v44;
                v46 = (v45 >> 2) | v45;
                v47 = (v46 >> 4) | v46;
                v48 = (v47 >> 8) | v47;
                v49 = ((v48 >> 16) | v48) + 1;
                v50 = v49 >> 4;
                v51 = v50 * 656;
                v12 = sub_144d9c140(16, v51);
                *(uint64_u *)&g_148002cf8 = v12;
                *(uint32_u *)&g_148002cf0 = (uint32_t)(v49 >> 4);
                v52 = 0;
                do {
                    *(uint64_u *)(v12 + v52) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v12 + v52))) + 8) = 0x8080808080808080;
                    v52 = v52 + 656;
                } while (v51 != v52);
                if (!v14) {
                    v53 = (void *)local_70;
                    v54 = v53;
                    v55 = v13;
                    do {
                        v56 = 0;
                        do {
                            v57 = ((char *)(v54)) + v56;
                            if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b30;
                            v58 = (uint64_t)v54 + 16 + v56 * 40;
                            v59 = *(uint32_u *)v58;
                            v60 = (v59 >> 7) & (uint32_t)(v50 + 0x1ffffff);
                            for (;;) {
                                v61 = (void *)(v12 + v60 * 656);
                                v62 = *(uint128_t *)v61;
                                v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                if (v63 != 0) break;
                                v60 = ((uint32_t)v60 + 1) & (uint32_t)(v50 - 1);
                            }
                            v64 = ctz32(v63);
                            v65 = (uint8_t)v59 & 0x7f;
                            *(uint8_t *)(((char *)(v61)) + v64) = v65;
                            v66 = ((char *)(v61)) + v64 * 40;
                            *(uint64_u *)(((char *)(v66)) + 48) = *(uint64_u *)(v58 + 32);
                            *(v256_u *)(((char *)(v66)) + 16) = *(v256_u *)v58;
                            *(uint8_t *)v57 = 128;
                            v55 = ((uint64_t)v59 & 0xffffffffffffff00) | v65;
                        continue_b30:
                            v56 = v56 + 1;
                        } while (v56 != 16);
                        v54 = ((char *)(v54)) + 656;
                    } while ((uint64_t)v54 != v13 * 656 + (uint64_t)v53);
                    v13 = v55;
                }
                v67 = local_70;
                if (v67 == 0) {
                    v11 = (uint32_t)(v49 >> 4);
                } else {
                    sub_144d9c130(v67);
                    v12 = *(uint64_u *)&g_148002cf8;
                    v11 = *(uint32_u *)&g_148002cf0;
                }
            }
        continue_1431531dd:
            v68 = *(uint32_u *)(((char *)(v7)) + 8);
            v6 = v68;
        } while (v6 != -1);
        v4 = 0;
    } else {
        v2->f0x10_32 = v2->f0x10_32 + 1;
        v4 = (rbp & 0xffffffffffffff00) | 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
    return v4;
}

void *sub_1431535f0(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13;
    void *v2, *v8;
    bool v4;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_148002cf0;
    v2 = *(ptr_u *)&g_148002cf8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
    }
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 40) == a1) {
                    v3 = v12 | (v7 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
}

void sub_1431536c0(void *a1)
{
    struct s_1431536c0_32 *v1;
    int32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab83ae8)));
    v1 = (struct s_1431536c0_32 *)sub_1431535f0(*(uint32_u *)a1);
    if (v1 != NULL && v1->f0x8_64 != 0) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = (v2 > 1 ? v2 : 1) - 1;
        sub_143153720(v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8))); return;
}

void sub_143153720(struct s_143153720_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v25, v31, v32, v36;
    void *v3, *v8, *v19, *v23, *v29, *v34, *v35;
    uint128_t v5, v9, v20, v30;
    uint64_t v18, v24, v26, v27, v28, v33;
    uint32_t local_48;
    uint32_t local_44;

    if (a1->f0x10_32 != 0) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_44, a1->f0x14_32);
    sub_144f66640(local_44, 1);
    sub_1422275c0(a1->f0x14_32);
    v1 = *(uint32_u *)&g_148002cf0;
    if (v1 == 0) {
        sub_143153140(a1); return;
    }
    v2 = a1->f0x0_32;
    v3 = *(ptr_u *)&g_148002cf8;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 40) != v2) goto continue_1431537df;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    sub_143153140(a1); return;
                }
                v14 = v13 >> 4;
                local_48 = v4;
                v15 = v14;
                v16 = v12 & 0xf;
                v17 = v4;
                for (;;) {
                    v18 = v14;
                    v19 = ((char *)(v3)) + v18 * 656;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    v22 = v21 == 0 ? 16 : ctz32(v21);
                    if (v14 != v15) {
                        if (v22 == 0) break;
                        v23 = ((char *)(v19)) + 16;
                        v24 = 0;
                        while ((v25 = (*(uint32_u *)v23 >> 7) & (v1 + 0x1ffffff), (v15 < v25 ? v1 : 0) + (v15 - v25) > v14 - v25 + (v14 < v25 ? v1 : 0))) {
                            v24 = v24 + 1;
                            if (v22 == v24) {
                                v26 = v22;
                                v17 = local_48;
                                goto L_b23;
                            }
                            v23 = ((char *)(v23)) + 40;
                        }
                        v27 = v16;
                        v28 = (uint64_t)v15 * 656 + (uint64_t)v3;
                        *(uint8_t *)(v27 + v28) = *(uint8_t *)(((char *)(v19)) + v24);
                        v29 = (void *)(v28 + v27 * 40);
                        *(uint32_u *)(((char *)(v29)) + 16) = *(uint32_u *)v23;
                        *(v256_u *)(((char *)(v29)) + 24) = *(v256_u *)(((char *)(v23)) + 8);
                        v30 = *(uint128_t *)v19;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        v26 = v31 == 0 ? 16 : ctz32(v31);
                        v17 = local_48;
                    } else {
                        v26 = v22;
                        v24 = v16;
                    }
                    v32 = v26 - 1;
                    if (v32 != (uint32_t)v24) {
                        v33 = (uint32_t)v24;
                        *(uint8_t *)(((char *)(v19)) + v33) = *(uint8_t *)(((char *)(v19)) + v32);
                        v34 = ((char *)(v19)) + (uint64_t)v32 * 40;
                        v35 = ((char *)(v19)) + v33 * 40;
                        *(uint32_u *)(((char *)(v35)) + 16) = *(uint32_u *)(((char *)(v34)) + 16);
                        *(v256_u *)(((char *)(v35)) + 24) = *(v256_u *)(((char *)(v34)) + 24);
                        v15 = v18;
                        v16 = v32;
                    } else {
                        v15 = v18;
                        v16 = v24;
                    }
                L_b23:
                    if ((uint32_t)v26 != 16) break;
                    v14 = (v14 + 1) & v17;
                }
                *(uint8_t *)(((char *)(v3)) + (uint64_t)v15 * 656 + v16) = 128;
                *(uint32_u *)&g_148002cf4 = *(uint32_u *)&g_148002cf4 - 1;
                sub_143153140(a1); return;
            continue_1431537df:
                v36 = (v11 - 1) & v11;
                v11 = v36;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_143153140(a1); return;
}

int8_t sub_143153990(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v5, v21;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v12, v13, v16, v18, v19, v20, v22;
    void *v7, *v14, *v17;
    uint128_t v11, v15;

    if (*(uint8_t *)&g_148002d28 != 0) {
        return *(uint8_t *)(g_148002d30 + (int64_t)(int32_t)a1 * 9 + (uint32_t)a2);
    }
    v1 = 0;
    v2 = a1;
    v3 = a2;
    do {
        if (*(int32_u *)&g_149fd64e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149fd64e0);
            v2 = a1;
            v3 = a2;
            if (*(uint32_u *)&g_149fd64e0 == -1) {
                *(uint128_u *)&g_149fd64d0 = 0;
                atexit(sub_14312c260);
                sub_1455db934(&g_149fd64e0);
            }
        }
        v4 = *(uint32_u *)&g_149fd64d0;
        v5 = v1 * 9;
        if (v4 != 0) {
            v6 = (uint32_t)v1 * 0x85ebca6b;
            v7 = *(ptr_u *)&g_149fd64d8;
            v8 = v4 - 1;
            v9 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & v8;
                v14 = ((char *)(v7)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (v1 != *(uint32_u *)(((char *)(v17)) + (v19 << 4))) goto continue_143153aac;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) goto break_b14;
                        v21 = ((v19 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v20 >> 4) * 272) + 24;
                        *(uint8_t *)(g_148002d30 + v5) = (uint8_t)((fn_t)*(uint64_u *)v21)(0, v15, v8, v17);
                        *(uint8_t *)(g_148002d31 + v5) = (uint8_t)((fn_t)*(uint64_u *)v21)(1);
                        *(uint8_t *)(g_148002d32 + v5) = (uint8_t)((fn_t)*(uint64_u *)v21)(2);
                        *(uint8_t *)(g_148002d33 + v5) = (uint8_t)((fn_t)*(uint64_u *)v21)(3);
                        *(uint8_t *)(g_148002d34 + v5) = (uint8_t)((fn_t)*(uint64_u *)v21)(4);
                        *(uint8_t *)(g_148002d35 + v5) = (uint8_t)((fn_t)*(uint64_u *)v21)(5);
                        *(uint8_t *)(g_148002d36 + v5) = (uint8_t)((fn_t)*(uint64_u *)v21)(6);
                        *(uint8_t *)(g_148002d37 + v5) = (uint8_t)((fn_t)*(uint64_u *)v21)(7);
                        *(uint8_t *)(g_148002d38 + v5) = (uint8_t)((fn_t)*(uint64_u *)v21)(8);
                        v2 = a1;
                        v3 = a2;
                        goto continue_b15;
                    continue_143153aac:
                        v22 = (v18 - 1) & v18;
                        v18 = v22;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b14:
        *(uint8_t *)(g_148002d38 + v5) = 0;
        *(uint64_u *)(g_148002d30 + v5) = 0;
    continue_b15:
        v1 = v1 + 1;
    } while (v1 != 43);
    *(uint8_t *)&g_148002d28 = 1;
    a1 = v2;
    a2 = v3;
    return *(uint8_t *)(g_148002d30 + (int64_t)(int32_t)a1 * 9 + (uint32_t)a2);
}
