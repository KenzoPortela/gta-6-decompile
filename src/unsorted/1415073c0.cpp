#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415073c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005570.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140072420.h"
#include "unsorted/140080df0.h"
#include "unsorted/140196e10.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1402eb220.h"
#include "unsorted/1402eb290.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1406092a0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140d01e10.h"
#include "unsorted/140d885d0.h"
#include "unsorted/140e6a070.h"
#include "unsorted/141010e60.h"
#include "unsorted/141135d30.h"
#include "unsorted/14113f620.h"
#include "unsorted/141dc7aa0.h"
#include "unsorted/141e25070.h"
#include "unsorted/141fc3d40.h"
#include "unsorted/142635730.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1451acc30.h"
#include "unsorted/14529f910.h"
#include "unsorted/145351a80.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145cc9840.h"
#include "unsorted/145cc9950.h"

int32_t sub_1415073c0(struct s_1415073c0_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || !(((uint32_t)28 >> (*(uint32_u *)(((char *)(v1)) + 48) & 0x1f)) & 1)) {
        return 0;
    }
    return sub_1415073f0(((struct s_1415073f0_0 *)(((char *)((void *)a1)) + 88)), v1);
}

int32_t sub_1415073f0(struct s_1415073f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v8, v9, v11, v15, v16, v19, v21, v23, v24, v26, v29, v30;
    void *v2;
    uint64_t v4, v6, v12, v17, v18, v25;
    struct s_1415073f0_32 *v7;
    struct s_1415073f0_33 *v10, *v20;
    uint8_t v13, v32;
    struct s_1415073f0_34 *v14;
    struct s_1415073f0_36 *v22;
    struct s_1415073f0_37 *v27;
    struct s_1415073f0_38 *v28;
    struct s_1415073f0_39 *v31;
    struct s_1406e5090_0 *v33;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    local_70 = (uint64_t)a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    a1->f0x24_8 = 0;
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v4 >> 4) * 272 + ((uint32_t)v4 & 0xf)))) break;
            v5 = (uint32_t)v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)((uint32_t)v4 >> 4) * 272 + (uint8_t)((uint32_t)v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        local_78 = (uint64_t)a1;
        v7 = ((struct s_141135f50_33 *)(((char *)(v2)) + (v6 + 16)));
        v8 = 0;
        v9 = v3;
        do {
            v10 = (struct s_1415073f0_33 *)v7->f0x8_64;
            if (v10 == NULL) {
                v8 = v8;
            } else {
                v11 = v7->f0x0_32;
                if (v11 == 0x1ffff) {
                    v12 = 0;
                    v13 = v8;
                } else {
                    v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v15 = v11 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v12 = 0;
                        v13 = v8;
                    } else if ((v16 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                        v12 = 0;
                        v13 = v8;
                    } else {
                        v12 = v15 * v14->f0x8_32 + v14->f0x0_64;
                        v13 = v8;
                    }
                }
                v17 = sub_141507910(v10, local_70, v12);
                if (*(uint8_t *)(local_78 + 36) != 0) {
                    v18 = (v17 & 0xffffffffffffff00) | 1;
                } else {
                    local_68 = 0;
                    v18 = sub_1415077b0(v10->f0x0_32, ((void *)(v10->f0x8_64)), &local_68);
                }
                v8 = ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 | v13);
                a1 = (struct s_1415073f0_0 *)local_78;
                a1->f0x24_8 = v18;
                if (v10->f0x4_32 != 0) {
                    if ((uint32_t)v4 == v9) {
                        v9 = v4;
                        goto continue_b21;
                    }
                    for (;;) {
                        v19 = (uint32_t)v4 + 1;
                        if (v19 >= v9) {
                            if (v19 == v9) break;
                            v4 = v19;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                v4 = v19;
                                goto continue_b21;
                            }
                            v4 = v19;
                        }
                    }
                    v4 = v9;
                    goto continue_b21;
                }
                v20 = (struct s_1415073f0_33 *)v7->f0x8_64;
                if (v20 != NULL) {
                    sub_142aedb00(v20);
                    sub_144d9c130(((uint64_t)(v20)));
                }
            }
            v7->f0x8_64 = 0;
            if ((uint32_t)v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v4 >> 4) * 272 + ((uint32_t)v4 & 0xf)))) break;
                    v21 = (uint32_t)v4 + 1;
                    if (v9 == v21) {
                        v4 = v9;
                        break;
                    }
                    v4 = v21;
                }
            }
            v22 = (struct s_1415073f0_36 *)local_78;
            sub_142aef9f0(v22, (uint32_t)v4);
            v2 = (void *)v22->f0x8_64;
            v23 = v22->f0x0_32 << 4;
            if ((uint32_t)v4 != v23) {
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v4 >> 4) * 272 + ((uint32_t)v4 & 0xf)))) goto continue_141507778;
                    v8 = v8;
                    v9 = v23;
                    a1 = (struct s_1415073f0_0 *)local_78;
                    goto continue_b21;
                continue_141507778:
                    v24 = (uint32_t)v4 + 1;
                    v4 = v24;
                } while (v23 != v24);
                v4 = v23;
                v8 = v8;
                v9 = v23;
                a1 = (struct s_1415073f0_0 *)local_78;
            } else {
                v8 = v8;
                v9 = v4;
                a1 = (struct s_1415073f0_0 *)local_78;
            }
        continue_b21:
            v25 = (((uint32_t)v4 & 0xf) << 4) + ((uint64_t)((uint32_t)v4 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1415073f0_32 *)(v25 + 16);
        } while (v25 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
        if (((uint8_t)v8 & 1) != 0) {
            sub_141e25070(((struct s_1400016d0_33 *)(local_70)));
        }
    }
    v26 = (v4 & 0xffffffffffffff00) | 1;
    if (a1->f0x4_32 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return v26;
    }
    v27 = (struct s_1415073f0_37 *)local_70;
    if ((uint8_t)sub_142aefbb0(v27->f0x30_8, v27->f0x9c_32) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return v26;
    }
    v28 = (struct s_1415073f0_38 *)local_70;
    v29 = v28->f0x9c_32;
    if (v28->f0x30_8 != 3) {
        v30 = v29;
    } else if ((uint8_t)sub_144da28f0(v29) == 0) {
        v30 = v29;
    } else {
        v31 = (struct s_1415073f0_39 *)sub_140d01e10(v29);
        if (v31 == NULL) {
            v30 = v29;
        } else {
            v32 = *(uint8_t *)&g_14a1e8941;
            *(uint8_t *)&g_14a1e8941 = ((__clobbered_rcx & 0xffffffffffffff00) | v32) + 1;
            v31->f0x1450_8 = v32;
            v30 = *(uint32_u *)(local_70 + 156);
        }
    }
    v33 = (struct s_1406e5090_0 *)sub_1406e43d0(v30);
    if (v33 != NULL) {
        sub_1406e5090(v33, 0xcbb12374, 1);
        sub_1406e5090(v33, 0x90789d1e, 1);
        sub_1406e5090(v33, 0x3842be94, 1);
    }
    v26 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    return v26;
}

int8_t sub_1415077b0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v8, v14;
    uint64_t v4, v5, v6, v10, v12, v13;
    struct s_1415077b0_32 *v7;
    void *v9;
    struct s_1451acc30_0 *v11;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return 0;
    }
    local_60 = v4 + 16;
    v6 = v5 + 16;
    do {
        v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + v6 + 8)));
        if (v7 != NULL) {
            v8 = v7->f0x4_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x8_64;
                v10 = 0;
                do {
                    v11 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v9)) + v10)));
                    if (v11 == NULL) goto continue_b14;
                    local_58 = *(uint128_t *)a3;
                    v12 = sub_1451acc30(v11, &local_58);
                    if ((uint8_t)v12 != 0) {
                        return 1;
                    }
                continue_b14:
                    v10 = v10 + 8;
                } while ((uint64_t)v8 << 3 != v10);
            }
        }
        v13 = local_60;
        if (v2 == v1) {
            v14 = v1;
            goto continue_b23;
        }
        v14 = v2 + 1;
        for (;;) {
            if (v14 >= v1) {
                if (v14 == v1) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b23;
            v14 = v14 + 1;
        }
        v14 = v1;
    continue_b23:
        v6 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        v2 = v14;
    } while (v6 != v13);
    return 0;
}

int8_t sub_141507910(struct s_141507910_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v10, v12, v14, v15, v18, v19, v20, v21, v23, v30, v31, v34, v35,
        v40, v41, v42, v43, v44, v45, v46, v47;
    void *v2, *v9, *v11, *v16, *v36, *v39;
    uint64_t v6, v24, v26, v32, v48;
    uint128_t v13, v17;
    struct s_141507910_32 *v22;
    struct s_141507910_33 *v25;
    struct s_141507910_34 *v27;
    uint8_t v28;
    struct s_141507910_35 *v29;
    struct s_141507910_36 *v33;
    struct s_142aecc70_0 *v37;
    struct s_141507910_39 *v38;
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    local_98 = a2;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = 0;
    } else {
        v8 = v1;
        v9 = ((char *)(v2)) + (v6 + 16);
        v7 = 0;
        v10 = v3;
        v11 = v2;
        do {
            if (v8 == 0) goto L_b12;
            v12 = *(uint32_u *)v9;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = v12 >> 7;
            for (;;) {
                v15 = v14 & (v8 - 1);
                v16 = ((char *)(v2)) + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v16)) + 16 + (v20 << 4)) != v12) goto continue_141507a14;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) goto L_b12;
                        *(uint32_u *)local_ac = v7;
                        v22 = ((struct s_140072420_39 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24)));
                        if (v22 != NULL) {
                            v23 = v22->f0x4_32;
                            local_a0 = a3;
                            local_a8 = (uint64_t)v22;
                            if (v23 != 0) {
                                local_90 = v22->f0x8_64;
                                v24 = 0;
                                do {
                                    v25 = ((struct s_1402eb290_0 *)(*(ptr_u *)(local_90 + v24)));
                                    if (v25 == NULL) goto continue_b27;
                                    v26 = local_a0;
                                    if (v26 != 0) {
                                        ((void (*)(FD_ANYARGS))sub_141507e10)(a1->f0x0_32, a1->f0x8_64, v25, *(uint32_u *)v9, local_98, v26,   &v26);
                                    }
                                    if (v25->f0x125_8 == 0) {
                                        ((void (*)(FD_ANYARGS))sub_141507fe0)(v25, *(uint32_u *)v9, local_98, local_a0,   &v26);
                                        if (v25->f0xec_32 == 0) {
                                            sub_140004b40(((struct s_140004b40_0 *)(&g_147bdbf88)));
                                            v27 = (struct s_141507910_34 *)local_98;
                                            v28 = v27->f0x30_8;
                                            v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                                            v30 = (uint32_t)(((uint64_t)v27 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                                            sub_141508360(*(uint32_u *)v9, (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000));
                                            v26 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdbf88)))));
                                        }
                                    }
                                    if ((*(uint8_t *)local_ac & 1) != 0) {
                                        v31 = (v26 & 0xffffffffffffff00) | 1;
                                    } else {
                                        local_78 = 0;
                                        v32 = sub_1451acc30(v25, &local_78);
                                        if ((uint8_t)v32 != 0) {
                                            *(uint32_u *)local_ac = 0;
                                            goto continue_b27;
                                        }
                                        v31 = (v32 & 0xffffffffffffff00) | v25->f0x125_8;
                                    }
                                    *(uint32_u *)local_ac = v31;
                                continue_b27:
                                    v24 = v24 + 8;
                                } while ((uint64_t)v23 << 3 != v24);
                                v33 = (struct s_141507910_36 *)local_a8;
                                v34 = *(uint32_u *)local_ac;
                                a3 = local_a0;
                                v35 = v33->f0x4_32;
                                if (((uint8_t)v34 & 1) != 0) {
                                    v36 = (void *)v33->f0x8_64;
                                    if (v35 == 0) goto L_b43;
                                    do {
                                        v37 = ((struct s_1402eb290_0 *)(*(ptr_u *)v36));
                                        if (v37 != NULL) {
                                            local_88 = 0;
                                            if ((uint8_t)sub_1451acc30(v37, &local_88) == 0) {
                                                if ((uint8_t)sub_142aed4e0(v37) != 0) {
                                                    sub_142aecc70(v37);
                                                    sub_144d9c130(((uint64_t)(v37)));
                                                    v38 = (struct s_141507910_39 *)local_a8;
                                                    v39 = ((char *)(v36)) + 8;
                                                    memmove(v36, v39, ((uint64_t)v38->f0x4_32 << 3) + v38->f0x8_64 - (uint64_t)v39);
                                                    v40 = v38->f0x4_32 - 1;
                                                    v38->f0x4_32 = v40;
                                                    v41 = v40;
                                                    goto continue_b71;
                                                }
                                            }
                                        }
                                        v41 = *(uint32_u *)(local_a8 + 4);
                                        v36 = ((char *)(v36)) + 8;
                                    continue_b71:
                                        a3 = local_a0;
                                        v7 = *(uint32_u *)local_ac;
                                    } while ((uint64_t)v36 != ((uint64_t)v41 << 3) + *(uint64_u *)(local_a8 + 8));
                                } else {
                                    v41 = v35;
                                    v7 = v34;
                                }
                                if (v41 != 0) {
                                    if (v4 == v10) {
                                        v10 = v4;
                                        goto L_b12;
                                    }
                                    for (;;) {
                                        v42 = v4 + 1;
                                        if (v42 >= v10) {
                                            if (v42 == v10) break;
                                            v4 = v42;
                                        } else {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v42 >> 4) * 272 + (v42 & 0xf)))) {
                                                v4 = v42;
                                                goto L_b12;
                                            }
                                            v4 = v42;
                                        }
                                    }
                                    v4 = v10;
                                    goto L_b12;
                                }
                            }
                            v36 = *(ptr_u *)(local_a8 + 8);
                        L_b43:
                            *(uint32_u *)(local_a8 + 4) = 0;
                            if (v36 != NULL) {
                                sub_144d9c130(((uint64_t)(v36)));
                            }
                            sub_144d9c130(local_a8);
                            if (v4 != v10) {
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                                    v43 = v4 + 1;
                                    if (v10 == v43) {
                                        v4 = v10;
                                        break;
                                    }
                                    v4 = v43;
                                }
                            }
                            sub_141010e60(a1, v4);
                            v11 = (void *)a1->f0x8_64;
                            v44 = a1->f0x0_32 << 4;
                            if (v4 != v44) {
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                                        v10 = v44;
                                        break;
                                    }
                                    v45 = v4 + 1;
                                    if (v44 == v45) {
                                        v4 = v44;
                                        v10 = v44;
                                        break;
                                    }
                                    v4 = v45;
                                }
                            } else {
                                v10 = v4;
                            }
                            a3 = local_a0;
                        }
                        v7 = *(uint32_u *)local_ac;
                        goto L_b12;
                    continue_141507a14:
                        v46 = (v19 - 1) & v19;
                        v19 = v46;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        L_b12:
            v47 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v48 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v11);
            v8 = v47;
            v9 = (void *)(v48 + 16);
        } while (v48 != (uint64_t)(v8 & 0xfffffff) * 272 + (uint64_t)v2);
    }
    return (uint8_t)v7 & 1;
}

void sub_141507e10(uint32_t a1, void *a2, struct s_141507e10_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144ef3fe0_0 *v1;
    struct s_140493a30_0 *v2;
    uint128_t v3, v7;
    uint32_t v4, v5, v8, v9, v10, v11, v13, v25;
    void *v6, *v14;
    struct s_141507e10_32 *v12;
    uint64_t v15;
    struct s_141507e10_2 *v16, *v24;
    int32_t v17, v18, v22, v23;
    bool v19;
    struct s_141507e10_33 *v20;
    struct s_141507e10_34 *v21;
    uint64_t local_48;

    v1 = (struct s_144ef3fe0_0 *)a5;
    v2 = (struct s_140493a30_0 *)a6;
    if (a1 == 0) {
        return;
    }
    v3 = (uint8_t)a4 & 0x7f;
    v4 = a4 >> 7;
    for (;;) {
        v5 = v4 & (a1 - 1);
        v6 = ((char *)(a2)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 4)) != a4) goto continue_141507e88;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return;
                }
                if (v12->f0x4_32 < 2) {
                    return;
                }
                if ((uint8_t)sub_142aedaa0(a3, a4, v2) == 0) {
                    return;
                }
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    return;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = 0;
                for (;;) {
                    v16 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v14)) + v15)));
                    if (v16 == a3) goto continue_b26;
                    if ((uint8_t)sub_142aedaa0(v16, a4, 0) == 0) goto continue_b26;
                    if ((uint8_t)sub_142aede20(a3->f0x4_32, ((void *)(a3->f0x8_64)), v16) == 0) goto continue_b26;
                    v17 = v16->f0x120_32;
                    v18 = a3->f0x120_32;
                    if (v18 != v17) {
                        v19 = v18 <= v17;
                    } else {
                        v20 = (struct s_141507e10_33 *)sub_141140040(a3->f0xd0_32);
                        v21 = (struct s_141507e10_34 *)sub_141140040(v16->f0xd0_32);
                        if (v20 == NULL || v21 == NULL) goto continue_b26;
                        v22 = v21->f0x4_32;
                        v23 = v20->f0x4_32;
                        if (v23 != v22) {
                            v19 = v23 <= v22;
                        } else if ((int32_t)a3->f0xf8_32 > (int32_t)v16->f0xf8_32) {
                            v19 = 0;
                        } else {
                            v19 = 1;
                        }
                    }
                    if (v19) {
                        local_48 = (uint64_t)v2;
                        v24 = a3;
                    } else {
                        local_48 = (uint64_t)v2;
                        v24 = v16;
                        v16 = a3;
                    }
                    sub_142aedea0(v16, v24, a4, v1, local_48);
                continue_b26:
                    v15 = v15 + 8;
                    if ((uint64_t)v13 << 3 == v15) {
                        return;
                    }
                }
            continue_141507e88:
                v25 = (v9 - 1) & v9;
                v9 = v25;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_141507fe0(struct s_141507fe0_0 *a1, uint32_t a2, struct s_141507fe0_2 *a3, struct s_141507fe0_3 *a4)
{
    void *v1;
    uint32_t v2, v5, v8, v10, v13;
    uint64_t v3, v12;
    uint128_t v4;
    v256_t v6;
    struct class_1462b03e0 *v7;
    struct s_141507fe0_2 *v9;
    struct class_1462b03e0 *v11;
    uint128_t local_1e8;
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[201];

    v1 = ((char *)((void *)a3)) + 112;
    v2 = a1->f0xd0_32;
    local_188 = *(uint128_t *)v1;
    sub_144dc3790(&local_188, local_148);
    v3 = sub_1402eb290(a1, local_148);
    local_158 = 0;
    if ((uint8_t)sub_1451acc30(a1, &local_158) == 0) {
        if ((uint8_t)sub_142aed180(a1) == 0) {
            if (a1->f0x125_8 == 0) {
                sub_142aed210(a3, a4, a2, a1);
                a1->f0x125_8 = 1;
                a1->f0xf4_32 = 0;
                a1->f0xe8_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
                *(uint128_t *)local_1d8 = 0;
                sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(local_1d8)), 2);
                local_1e8 = 0;
                if (a4 != NULL) {
                    sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(&local_1e8)), 2);
                }
                v4 = local_1e8;
                *(uint128_t *)&local_1d8[16] = *(uint128_t *)local_1d8;
                *(uint128_t *)&local_1d8[32] = v4;
                v5 = a1->f0xd0_32;
                ((struct class_146209880 *)((struct class_146209880 *)local_138))->ctor();
                v6 = *(v256_u *)&local_1d8[16];
                v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                *(ptr_u *)local_138 = (void *)&g_14632b610;
                *(v256_u *)&local_138[160] = v6;
                *(uint32_u *)&local_138[192] = a2;
                *(uint32_u *)&local_138[196] = v5;
                *(uint8_t *)&local_138[200] = v3;
                *(uint32_u *)&local_138[16] = 611;
                v7->vt->vf1(v7, local_138, 0);
                class_146209880__dtor((struct class_146209880 *)local_138);
            }
        } else if (v2 != a1->f0xd0_32) {
            sub_141dc7aa0(a3, a4, a2, a1, v2, 0);
        }
    } else {
        if (a1->f0x127_8 != (uint8_t)v3) {
            a1->f0x127_8 = v3;
            if (a4 == NULL) goto L_b9;
            v8 = a4->f0x9c_32;
            v9 = a3->f0x30_8 == 3 ? a3 : NULL;
            if (((a2 != 0x11ca4541) & (uint8_t)sub_144da28f0(v8)) == 1) {
                if ((uint8_t)sub_1402eb220(a2, 0, 0) == 0) {
                    if ((uint8_t)sub_1402eb220(a2, 4, 0) == 0) goto L_1415082a9;
                }
                v10 = (uint8_t)v3 != 0 ? v2 : 0;
                if (sub_144dd7510(v8) == (uint64_t)a3) {
                    sub_142638140(a2, v10);
                }
                if ((void *)v9 == a4) {
                    sub_142638100(a2, v10);
                }
            }
        L_1415082a9:
            v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            if ((uint8_t)v3 == 0) {
                local_198 = *(uint128_t *)v1;
                sub_144dc3790(&local_198, local_178);
                ((struct class_14624e140 *)((struct class_14624e140 *)local_138))->ctor(a3, a4, a1->f0x118_64, ((uint64_t)(local_178)));
                v12 = (uint64_t)local_138;
            } else {
                local_1a8 = *(uint128_t *)v1;
                sub_144dc3790(&local_1a8, local_168);
                ((struct class_14624dcd0 *)((struct class_14624dcd0 *)local_138))->ctor(a3, a4, a1->f0x118_64, ((uint64_t)(local_168)));
                v12 = (uint64_t)local_138;
            }
            v11->vt->vf1(v11, v12, 0);
            class_146209880__dtor((struct class_146209880 *)v12);
        }
        if (a4 != NULL && a1->f0x124_8 == 0) {
            sub_142aece10(((struct s_142aece10_0 *)(a1)), a2, a3, a4);
        }
    L_b9:
        if ((uint8_t)sub_141fc3d40(a3) != 0) {
            if (a1->f0xe8_32 != 0) {
                v13 = a1->f0xf4_32;
                a1->f0xe8_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970) + v13;
            }
        }
    }
    return;
}

void sub_141508360(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v9, v13, v16, v17, v18, v19, v20, v21, v22, v25, v26, v51, v53, v59, v62, v63;
    uint64_t v2, v4, v5, v14, v23, v24, v30, v35, v36, v41, v44, v45, v52, v54, v57, v60, v61, v64;
    uint8_t v7, v8;
    struct s_141508360_32 *v10;
    struct s_141508360_33 *v11, *v50;
    bool v12;
    void *v15, *v27, *v55, *v56, *v58;
    v256_t v28, v29, v31, v32, v37, v39, v40, v42, v46, v47, v48;
    uint128_t v33, v34, v38, v43, v49;

    v1 = *(uint32_u *)&g_14a9e8b10;
    if (((a1 == 0) | (v1 == 0)) == 1) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_14a9e8b18;
        v5 = v3 & a1;
        v6 = *(uint32_u *)(v4 + v5 * 24);
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = ((uint32_t)((v4 + 24 + v5 * 24 - v4) >> 3) * 0xaaaaaaab) & v3;
                v9 = *(uint32_u *)(v4 + v5 * 24);
                v8 = v9 != 0;
            } while (v9 != 0 && v9 != a1);
        }
        if (v8 != 0) {
            v10 = (struct s_141508360_32 *)(v4 + v5 * 24 + 8);
            goto L_b54;
        }
        v2 = v1;
    }
    for (;;) {
        v11 = ((struct s_140d88730_38 *)(*(ptr_u *)&g_14a9e8b18));
        v12 = (uint32_t)v2 == 0;
        if (!v12) {
            v13 = v2 - 1;
            v14 = v13 & a1;
            v15 = ((char *)((void *)v11)) + v14 * 24;
            v16 = *(uint32_u *)v15;
            if (v16 != a1) {
                v17 = v16;
                while (v17 != 0) {
                    v14 = v13 & ((uint32_t)(((uint64_t)v15 - (uint64_t)v11 + 24) >> 3) * 0xaaaaaaab);
                    v15 = ((char *)((void *)v11)) + v14 * 24;
                    v18 = *(uint32_u *)v15;
                    if (v18 == a1) goto L_b49;
                    v17 = v18;
                }
                if (*(uint32_u *)&g_14a9e8b14 == (uint32_t)v2 * 75 / 100) goto L_14150847d;
                *(uint32_u *)v15 = a1;
                *(uint32_u *)&g_14a9e8b14 = *(uint32_u *)&g_14a9e8b14 + 1;
                v11 = ((struct s_140d88730_38 *)(*(ptr_u *)&g_14a9e8b18));
                v19 = *(uint32_u *)&g_14a9e8b10;
                v20 = (uint32_t)(((uint64_t)v15 - (uint64_t)v11) >> 3) * 0xaaaaaaab;
                if (v19 == v20) {
                    v21 = v20;
                } else {
                    v21 = v20;
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v11)) + (uint64_t)v21 * 24) != 0) break;
                        v22 = v21 + 1;
                        if (v19 == v22) {
                            v21 = v19;
                            break;
                        }
                        v21 = v22;
                    }
                }
                v23 = v21;
                *(uint128_u *)(((char *)((void *)v11)) + v23 * 24 + 8) = 0;
                break;
            }
            for (;;) {
            L_b49:
                if ((uint32_t)v2 == (uint32_t)v14) break;
                v24 = (uint32_t)v14;
                if (*(uint32_u *)(((char *)((void *)v11)) + v24 * 24) != 0) {
                    v2 = v24;
                    break;
                }
                v14 = (uint32_t)v14 + 1;
            }
            v23 = (uint32_t)v2;
            break;
        }
    L_14150847d:
        v25 = v2 << 1;
        v26 = v25 > 32 ? v25 : 32;
        v27 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4));
        *(ptr_u *)&g_14a9e8b18 = v27;
        *(uint32_u *)&g_14a9e8b10 = v26;
        v28 = zext256_64((uint64_t)v26 - 1);
        v29 = v_shuffle64x4(v28, v28, 0, 0, 0, 0);
        v30 = 0;
        do {
            v31 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
            v32 = or256(v31, *(v256_u *)&g_145f43780);
            v33 = trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000);
            v34 = v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v33);
            v35 = v_truncsats32to16x4(v34);
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v_eq32x4(v34, v34));
            if (((uint8_t)v36 & 1) != 0) {
                *(uint32_u *)v27 = 0;
            }
            if (((uint8_t)(v36 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) + 24) = 0;
            }
            v37 = xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v38 = v_truncsats32to16x8(v29);
            v39 = concat256_128(v38, v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
            v40 = v_shuffle64x4(v39, v39, 0, 2, 1, 3);
            v41 = v_truncsats32to16x4(extract128_256(v40, 128) ^ v_eq32x4(trunc128_256(v40), trunc128_256(v40)));
            if (((uint8_t)v41 & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) + 48) = 0;
            }
            if (((uint8_t)(v41 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) + 72) = 0;
            }
            v42 = or256(v31, *(v256_u *)&g_145f437a0);
            v43 = v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v33);
            v44 = v_truncsats32to16x4(v43);
            v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v_eq32x4(v43, v43));
            if (((uint8_t)(v45 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) + 96) = 0;
            }
            if (((uint8_t)(v45 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) + 120) = 0;
            }
            v46 = v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
            v47 = concat256_128(v_truncsats32to16x8(v46), v38);
            v48 = v_shuffle64x4(v47, v47, 0, 2, 1, 3);
            v49 = v_eq32x4(trunc128_256(v48), trunc128_256(v48));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v48, 128) ^ v49) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v49) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) + 168) = 0;
            }
            v30 = v30 + 8;
            v27 = ((char *)(v27)) + 192;
        } while ((((uint64_t)v26 + 7) & 0xfffffffffffffff8) != v30);
        if (!v12) {
            v50 = v11;
            do {
                v51 = v50->f0x0_32;
                if (v51 == 0) goto continue_b43;
                v52 = *(uint64_u *)&g_14a9e8b18;
                v53 = *(uint32_u *)&g_14a9e8b10 - 1;
                v54 = v53 & v51;
                v55 = (void *)(v52 + v54 * 24);
                if (*(uint32_u *)v55 != 0) {
                    do {
                        v54 = v53 & ((uint32_t)((v52 + 24 + v54 * 24 - v52) >> 3) * 0xaaaaaaab);
                        v55 = (void *)(v52 + v54 * 24);
                    } while (*(uint32_u *)v55 != 0);
                }
                *(uint32_u *)v55 = v51;
                v56 = ((char *)(v55)) + 8;
                *(uint128_u *)v56 = 0;
                sub_140c4eb90(((struct s_1409cd730_32 *)(v56)), ((struct s_1409cd730_32 *)(((char *)((void *)v50)) + 8)));
                v50->f0xc_32 = 0;
                v57 = v50->f0x10_64;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                v50->f0x8_32 = 0;
                v50->f0x10_64 = 0;
                v50->f0x0_32 = 0;
            continue_b43:
                v50 = ((struct s_140d88730_38 *)(((char *)((void *)v50)) + 24));
            } while ((uint64_t)v50 != (uint64_t)v11 + (uint64_t)(uint32_t)v2 * 24);
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        v2 = *(uint32_u *)&g_14a9e8b10;
    }
    v10 = ((struct s_140003fc0_0 *)(((char *)((void *)v11)) + v23 * 24 + 8));
L_b54:
    v58 = (void *)v10->f0x8_64;
    v59 = v10->f0x4_32;
    if (v59 != 0) {
        v60 = 0;
        do {
            if (*(uint32_u *)(((char *)(v58)) + v60) == a2) {
                return;
            }
            v60 = v60 + 4;
        } while ((uint64_t)v59 << 2 != v60);
    }
    if (v59 != v10->f0x0_32) {
        v61 = v59;
    } else {
        v62 = (v59 > 1 ? v59 >> 1 : 1) + v59;
        v58 = (void *)sub_144d9c140(4, (uint64_t)v62 << 2);
        v63 = v10->f0x4_32;
        if (v63 != 0) {
            memcpy(v58, ((void *)(v10->f0x8_64)), (uint64_t)v63 << 2);
        }
        v64 = v10->f0x8_64;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
        v10->f0x8_64 = (uint64_t)v58;
        v10->f0x0_32 = v62;
        v61 = v10->f0x4_32;
    }
    v10->f0x4_32 = (uint32_t)v61 + 1;
    *(uint32_u *)(((char *)(v58)) + (v61 << 2)) = a2;
    return;
}
