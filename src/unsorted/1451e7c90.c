#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e7c90.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14032ac20.h"
#include "unsorted/14032ac30.h"
#include "unsorted/14032ac40.h"
#include "unsorted/14032ac60.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1406fd720.h"
#include "unsorted/1406fd8c0.h"
#include "unsorted/14089ff00.h"
#include "unsorted/140d833b0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/1424e5420.h"
#include "unsorted/14264cb00.h"
#include "unsorted/14266a030.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f16110.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16a00.h"
#include "unsorted/144f16a90.h"
#include "unsorted/144f16b00.h"
#include "unsorted/144f16b90.h"
#include "unsorted/144f16c20.h"
#include "unsorted/144f43730.h"
#include "unsorted/144fd0d70.h"
#include "unsorted/145002ca0.h"
#include "unsorted/145038660.h"
#include "unsorted/1451e87f0.h"
#include "unsorted/145307e30.h"
#include "unsorted/145560970.h"

int32_t sub_1451e7c90(struct s_1451e7c90_0 *a1, struct s_1451e7c90_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v5, v7, v10, v11, v13, v17, v18, v22, v23, v25, v26, v29;
    struct s_1451e7c90_32 *v2;
    uint128_t v3, v4, v15;
    bool v6, v14, v27;
    uint64_t v8, v12, v20, v24;
    void *v9, *v16, *v21, *v28;
    float v19;
    struct s_145560970_0 *v30;
    struct s_1451e7c90_33 *v31, *v32;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[4];
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint8_t local_68[40];

    sub_14032ac40(a2);
    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x559_8 != 1) {
        return v1;
    }
    if ((a2->f0xb70_8 & 2) == 0) {
        if ((uint8_t)sub_1451e7fe0((void *)a2 + 1072) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1451e7c90_32 *)sub_144e929d0(a2->f0xa60_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        sub_144f43730(v2->f0x5c_32, &local_a8);
        v5 = *(uint32_u *)&g_149f16030;
        v6 = v5 == 0;
        if (!v6) {
            v7 = local_a8 & 0xfffffff;
            if (v7 != 0xfffffff) {
                v8 = *(uint64_u *)&g_149f16038;
                v9 = (void *)(v8 + ((uint64_t)((v5 + 0xfffffff) & v7) << 3));
                v10 = *(uint32_u *)v9 & 0xfffffff;
                if (v10 != 0xfffffff) {
                    v11 = v10;
                    for (;;) {
                        v12 = (uint64_t)v9 - v8;
                        if (v7 != v11) goto continue_1451e7d61;
                        v13 = v12 >> 3;
                        for (;;) {
                            v14 = v5 == v13;
                            if (v14) {
                                v15 = 0;
                                break;
                            }
                            v16 = (void *)(v8 + ((uint64_t)v13 << 3));
                            if ((~*(uint32_u *)v16 & 0xfffffff) == 0) goto continue_1451e7fc7;
                            if (v14) {
                                v15 = 0;
                                break;
                            }
                            v15 = *(uint32_u *)(v16 + 4);
                            break;
                        continue_1451e7fc7:
                            v13 = v13 + 1;
                        }
                    L_b16:
                        sub_144fd0d70(v2->f0x58_32, v2->f0x84_8, &local_ac);
                        if (v6) goto L_b39;
                        goto L_b17;
                    continue_1451e7d61:
                        v9 = (void *)(v8 + ((uint64_t)((uint32_t)((v12 + 8) >> 3) & (v5 - 1)) << 3));
                        v17 = *(uint32_u *)v9 & 0xfffffff;
                        if (v17 == 0xfffffff) {
                            v15 = 0;
                            goto L_b16;
                        }
                        v11 = v17;
                    }
                }
            }
            sub_144fd0d70(v2->f0x58_32, v2->f0x84_8, &local_ac);
            v15 = 0;
        L_b17:
            v18 = local_ac & 0xfffffff;
            if (v18 == 0xfffffff) {
                v19 = 0.0f;
                goto L_b28;
            }
            v20 = *(uint64_u *)&g_149f16038;
            v21 = (void *)(v20 + ((uint64_t)((v5 + 0xfffffff) & v18) << 3));
            v22 = *(uint32_u *)v21 & 0xfffffff;
            if (v22 == 0xfffffff) {
                v19 = 0.0f;
                goto L_b28;
            }
            v23 = v22;
            for (;;) {
                v24 = (uint64_t)v21 - v20;
                if (v18 == v23) break;
                v21 = (void *)(v20 + ((uint64_t)((uint32_t)((v24 + 8) >> 3) & (v5 - 1)) << 3));
                v25 = *(uint32_u *)v21 & 0xfffffff;
                if (v25 == 0xfffffff) {
                    v19 = 0.0f;
                    goto L_b28;
                }
                v23 = v25;
            }
            v26 = v24 >> 3;
            for (;;) {
                v27 = v5 == v26;
                if (v27) {
                    v19 = 0.0f;
                    goto L_b28;
                }
                v28 = (void *)(v20 + ((uint64_t)v26 << 3));
                if ((~*(uint32_u *)v28 & 0xfffffff) == 0) goto continue_1451e7fce;
                if (v27) {
                    v19 = 0.0f;
                    goto L_b28;
                }
                v19 = *(float_u *)(v28 + 4);
                goto L_b28;
            continue_1451e7fce:
                v26 = v26 + 1;
            }
        }
        sub_144fd0d70(v2->f0x58_32, v2->f0x84_8, &local_ac);
        v15 = 0;
    L_b39:
        v19 = 0.0f;
    L_b28:
        v3 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), v19)), 0, 32);
        v4 = v3;
    }
    sub_14032ac20(v2, v3);
    if (a2->f0x574_32 == 0) {
        v29 = a2->f0xa64_32;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[24] = 4;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[16] = 0x400000010;
        *(uint32_u *)&local_68[8] = 4;
        a1->f0xa8_8 = a1->f0xa8_8 + 1;
        *(ptr_u *)local_a0 = a1;
        *(ptr_u *)local_88 = local_a0;
        v30 = *(ptr_u *)&g_14a210cb0;
        *(uint16_u *)&local_a0[8] = ((uint64_t)(v29 == 12) << 1) + 33;
        *(uint32_u *)&local_a0[12] = v4;
        *(ptr_u *)&local_a0[16] = a2;
        *(ptr_u *)&local_88[8] = (void *)sub_1424e5420;
        *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1400548c0(v30, local_a4, local_88, local_68);
        return 0;
    }
    v31 = (struct s_1451e7c90_33 *)a2->f0x560_64;
    if (v31 == NULL) {
        v1 = 0;
    } else {
        v31->f0xd0_32 = v4;
        sub_1451e8020(v31, v4);
        if ((uint8_t)sub_14032ac30(a2->f0x560_64) != 0) {
            v32 = (struct s_1451e7c90_33 *)a2->f0x560_64;
            if (v32->f0xe7_8 == 1 && (v32->f0xe8_8 & 1) != 0) {
                sub_140d833d0(v32, a2->f0xa60_32);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1451e7fe0(void *a1)
{
    return sub_1451e7ff0(a1 + 1840);
}

int32_t sub_1451e7ff0(struct s_1451e81a0_0 *a1)
{
    if ((uint8_t)sub_1453080e0(a1) == 0) {
        return 0;
    }
    return sub_1451e81a0(a1);
}

void sub_1451e8020(struct s_1451e8020_0 *a1, uint128_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1451e8020_32 *v4;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (v4 != NULL) {
            sub_1451e8070(v4->f0x68_32, a2);
            v3 = a1->f0xc_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_1451e8070(uint32_t a1, float a2)
{
    struct s_1451e8070_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint32_t local_1c;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)((a1 >> 22) & 0x3f) << 3));
        if (v1 != NULL) {
            sub_144d9edb0(v1->f0x8_32, &local_1c, a1);
            v2 = local_1c;
            if ((~v2 & 0xfffffff) != 0) {
                v3 = *(uint32_u *)&g_149f160e4;
                v4 = *(ptr_u *)&g_149f160e8;
                *(uint32_u *)&g_149f160e4 = v3 + 1;
                v5 = v4 + ((uint64_t)v3 << 3);
                *(uint32_u *)v5 = v2;
                *(float_u *)(v5 + 4) = a2;
            }
        }
    }
    return;
}

int32_t sub_1451e80f0(struct s_1451e80f0_0 *a1)
{
    void *v1, *v3, *v5;
    uint32_t v2, v6, v7, v8;
    uint64_t v4;

    if ((uint8_t)sub_145038660(a1) == 0) {
        v1 = (void *)a1 + 152;
        sub_140004b40(v1);
        v2 = a1->f0xc_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v4);
                if (v5 == NULL) goto continue_1451e8143;
                v6 = (uint32_t)*(uint8_t *)(v5 + 108) & 0xf;
                if (v6 - 3 <= 1) goto continue_1451e8143;
                if (v6 != 2) {
                    v7 = (uint32_t)*(uint8_t *)(v5 + 76) & 0xf;
                    if (v7 - 3 < 2 || (v7 != 2 && (*(uint8_t *)(v5 + 44) & 0xf) != 2)) goto continue_1451e8143;
                }
                v8 = 0;
                sub_144d9dab0(v1);
                return v8;
            continue_1451e8143:
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        }
        v8 = (uint32_t)sub_145002ca0(a1);
        sub_144d9dab0(v1);
        return v8;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

int32_t sub_1451e81a0(struct s_1451e81a0_0 *a1)
{
    uint64_t v1, v3, v7, v27, v33, v34, v38, v40, v54, v70, v78, v79;
    struct s_1451e81a0_33 *v2, *v39;
    uint32_t v4, v5, v8, v11, v12, v19, v20, v21, v22, v23, v25, v26, v29, v30, v31, v32, v35, v36, v37,
        v42, v43, v45, v46, v47, v49, v50, v55, v61, v62, v63, v65, v66, v71, v77;
    bool v6, v9, v14, v18, v44, v48, v53, v56, v57, v60, v64, v69, v72, v73, v76;
    int64_t v10, v13, v15, v16, v17, v51, v52, v58, v59, v67, v68, v74, v75;
    uint128_t v24, v28;
    uint8_t v41;
    uint64_t local_58;
    uint8_t local_50[20];

    sub_1451e87f0(local_50);
    *(uint64_u *)&local_50[12] = 0x3fffff;
    v1 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        sub_1400fd6e0(&g_1474fc280);
    } else {
        if ((uint8_t)sub_144f16960(&g_1474fc280) == 0) {
            v4 = *(uint32_u *)&g_1474fc280;
            for (;;) {
            continue_b8:
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = *(uint32_u *)&g_1474fc280;
                    v6 = v4 == v5;
                    *(uint32_u *)&g_1474fc280 = v6 ? v4 + 1 : v5;
                    if (v6) break;
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                } else {
                    v7 = v4;
                    v8 = *(uint32_u *)&g_1474fc280;
                    v9 = v4 == v8;
                    *(uint32_u *)&g_1474fc280 = v9 ? v4 + 256 : v8;
                    if (v4 != v8) {
                        v4 = v9 ? v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = *(uint64_u *)&g_1474fc288;
                    v11 = ((uint32_t)*(uint64_u *)&g_1474fc288 >> 7) & 0xffffff;
                    v12 = v11;
                    while (v12 != 0) {
                        if (v10 < 4294967296) {
                            pause();
                            v10 = *(uint64_u *)&g_1474fc288;
                        } else {
                            v13 = *(uint64_u *)&g_1474fc288;
                            v14 = v10 == v13;
                            *(uint64_u *)&g_1474fc288 = v14 ? v10 + -4294967296 : v13;
                            v15 = v14 ? v10 : v13;
                            if (v10 == v15) {
                                v4 = v7;
                                goto continue_b8;
                            }
                            v10 = v15;
                        }
                        v12 = v12 - 1;
                    }
                    v16 = *(uint64_u *)&g_1474fc288;
                    do {
                        local_58 = v16;
                        for (; v16 <= 4294967295; v16 = local_58) {
                            if ((uint8_t)sub_140006180(&g_1474fc288, 1, &local_58) != 0) {
                                v4 = v7;
                                goto continue_b8;
                            }
                        }
                        v17 = *(uint64_u *)&g_1474fc288;
                        v18 = v16 == v17;
                        *(uint64_u *)&g_1474fc288 = v18 ? v16 + -4294967296 : v17;
                        v16 = v18 ? v16 : v17;
                    } while (local_58 != (uint64_t)v16);
                    v4 = v7;
                }
            }
            sub_144f16a90(&g_1474fc280);
        }
        sub_144f16a00(&g_1474fc280);
    }
    v19 = *(uint32_u *)g_14750ced0;
    if (v19 != 0) {
        v20 = (uint32_t)a1->f0x0_16 & 0x3fff;
        v21 = v20 * 0x85ebca6b;
        v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
        v23 = (v22 >> 16) ^ v22;
        v24 = (uint8_t)v23 & 0x7f;
        v25 = v23 >> 7;
        for (;;) {
            v26 = v25 & (v19 - 1);
            v27 = (uint64_t)v26 * 400;
            v28 = *(uint128_t *)(g_14750cee0 + v27);
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = (uint16_t)v29;
                do {
                    v31 = ctz32(v30);
                    if (*(uint16_u *)((void *)&g_14750cef0 + v27 + (uint64_t)v31 * 24) != (uint16_t)v20) goto continue_1451e876e;
                    v32 = (v26 << 4) | v31;
                    if (v32 == -1) goto break_b32;
                    v33 = (uint64_t)(v32 >> 4) * 400 + (uint64_t)g_14750ced0 + (uint64_t)(v31 & 0xf) * 24;
                    v34 = *(uint64_u *)(v33 + 36);
                    v35 = *(uint32_u *)(v33 + 44);
                    v36 = *(uint32_u *)(v33 + 52);
                    *(uint32_u *)&local_50[12] = *(uint32_u *)(v33 + 48);
                    *(uint64_u *)local_50 = v34;
                    *(uint32_u *)&local_50[8] = v35;
                    *(uint32_u *)&local_50[16] = v36;
                    goto break_b32;
                continue_1451e876e:
                    v37 = (v30 - 1) & v30;
                    v30 = v37;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
    }
break_b32:
    v38 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v39->f0x1440_8 = 1;
        v40 = sub_1400063f0();
        v39->f0x1438_64 = v40;
    } else {
        v40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v40 == v38) {
        v41 = *(uint8_t *)&g_1474fc2a0;
        *(uint8_t *)&g_1474fc2a0 = v41 - 1;
        if (v41 == 1) {
            *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
            v42 = *(uint32_u *)&g_1474fc280;
            for (;;) {
                v43 = *(uint32_u *)&g_1474fc280;
                v44 = v42 == v43;
                *(uint32_u *)&g_1474fc280 = v44 ? v42 & 0xfeffffff : v43;
                v45 = v44 ? (uint64_t)v42 : (uint64_t)v43;
                if (v42 != v43) {
                    v42 = v45;
                } else {
                    break;
                }
            }
            if ((v45 & 0xff0000) == 0) {
                if ((v45 & 0xff00) != 0) {
                    v46 = *(uint32_u *)&g_1474fc280;
                    for (;;) {
                        v47 = *(uint32_u *)&g_1474fc280;
                        v48 = v46 == v47;
                        *(uint32_u *)&g_1474fc280 = v48 ? v46 & 0xffff00ff : v47;
                        v49 = v48 ? (uint64_t)v46 : (uint64_t)v47;
                        if (v46 != v47) {
                            v46 = v49;
                        } else {
                            break;
                        }
                    }
                    v50 = (v49 >> 8) & 0xff;
                    if (v50 != 0) {
                        v51 = *(uint64_u *)&g_1474fc288;
                        local_58 = v51;
                        for (;;) {
                            if (v51 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_1474fc288, v50, &local_58) != 0) break;
                                v51 = local_58;
                            } else {
                                v52 = *(uint64_u *)&g_1474fc288;
                                v53 = v51 == v52;
                                *(uint64_u *)&g_1474fc288 = v53 ? v51 + ((uint64_t)v50 << 32) : (uint64_t)v52;
                                v51 = v53 ? v51 : v52;
                                if (local_58 == (uint64_t)v51) break;
                                local_58 = v51;
                            }
                        }
                    }
                }
            } else {
                v54 = v45 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v54 & 0xff0000) == 0) break;
                    v55 = *(uint32_u *)&g_1474fc280;
                    v56 = (uint32_t)v54 == v55;
                    *(uint32_u *)&g_1474fc280 = v56 ? (uint32_t)(v54 - 0x10000) : v55;
                    v57 = (uint32_t)v54 != v55;
                    if (v57) {
                        v54 = v56 ? (uint64_t)(uint32_t)v54 : (uint64_t)v55;
                    } else {
                        v58 = *(uint64_u *)&g_1474fc290;
                        for (;;) {
                            local_58 = v58;
                            for (;;) {
                                if (v58 > -1) {
                                    v59 = *(uint64_u *)&g_1474fc290;
                                    v60 = v58 == v59;
                                    *(uint64_u *)&g_1474fc290 = v60 ? v58 + 4294967296 : v59;
                                    v58 = v60 ? v58 : v59;
                                    if (local_58 == (uint64_t)v58) goto break_b60;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_58) != 0) goto break_b60;
                                v58 = local_58;
                            }
                        }
                    }
                break_b60:
                    if (!v57) break;
                }
            }
        }
    } else if ((uint8_t)sub_144f16960(&g_1474fc280) != 0) {
        sub_144f16b00(&g_1474fc280);
        if ((uint8_t)sub_144f16b90(&g_1474fc280) == 0) {
            v61 = *(uint32_u *)&g_1474fc280 - 1;
            *(uint32_u *)&g_1474fc280 = v61;
            if ((uint8_t)v61 == 0) {
                if ((v61 & 0xff0000) == 0) {
                    if ((v61 & 0xff00) != 0) {
                        v62 = *(uint32_u *)&g_1474fc280;
                        for (;;) {
                            v63 = *(uint32_u *)&g_1474fc280;
                            v64 = v62 == v63;
                            *(uint32_u *)&g_1474fc280 = v64 ? v62 & 0xffff00ff : v63;
                            v65 = v64 ? (uint64_t)v62 : (uint64_t)v63;
                            if (v62 != v63) {
                                v62 = v65;
                            } else {
                                break;
                            }
                        }
                        v66 = (v65 >> 8) & 0xff;
                        if (v66 != 0) {
                            v67 = *(uint64_u *)&g_1474fc288;
                            local_58 = v67;
                            for (;;) {
                                if (v67 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v66, &local_58) != 0) break;
                                    v67 = local_58;
                                } else {
                                    v68 = *(uint64_u *)&g_1474fc288;
                                    v69 = v67 == v68;
                                    *(uint64_u *)&g_1474fc288 = v69 ? v67 + ((uint64_t)v66 << 32) : (uint64_t)v68;
                                    v67 = v69 ? v67 : v68;
                                    if (local_58 == (uint64_t)v67) break;
                                    local_58 = v67;
                                }
                            }
                        }
                    }
                } else {
                    v70 = v61;
                    for (;;) {
                        if (((uint32_t)v70 & 0xff0000) == 0) break;
                        v71 = *(uint32_u *)&g_1474fc280;
                        v72 = (uint32_t)v70 == v71;
                        *(uint32_u *)&g_1474fc280 = v72 ? (uint32_t)(v70 - 0x10000) : v71;
                        v73 = (uint32_t)v70 != v71;
                        if (v73) {
                            v70 = v72 ? (uint64_t)(uint32_t)v70 : (uint64_t)v71;
                        } else {
                            v74 = *(uint64_u *)&g_1474fc290;
                            for (;;) {
                                local_58 = v74;
                                for (;;) {
                                    if (v74 > -1) {
                                        v75 = *(uint64_u *)&g_1474fc290;
                                        v76 = v74 == v75;
                                        *(uint64_u *)&g_1474fc290 = v76 ? v74 + 4294967296 : v75;
                                        v74 = v76 ? v74 : v75;
                                        if (local_58 == (uint64_t)v74) goto break_b84;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_58) != 0) goto break_b84;
                                    v74 = local_58;
                                }
                            }
                        }
                    break_b84:
                        if (!v73) break;
                    }
                }
            }
            sub_144f16c20(&g_1474fc280);
        }
    }
    if ((a1->f0x1_8 & 0x40) != 0) {
        v77 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[18] == 1) {
            v78 = sub_14032ac60(v77, local_50, 0);
            return v78;
        }
        v79 = v77;
    } else {
        v79 = *(uint32_u *)&local_50[12];
    }
    v78 = sub_144f16110(v79);
    return v78;
}
