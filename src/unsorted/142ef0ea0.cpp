#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ef0ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/140106fd0.h"
#include "unsorted/14011cb40.h"
#include "unsorted/140312470.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/141c86dc0.h"
#include "unsorted/141fe74e0.h"
#include "unsorted/141fe7520.h"
#include "unsorted/142ef0e80.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14522cfb0.h"

int32_t class_1463ae760::vf2(struct s_14004dc20_0 *a2)
{
    struct s_141fe74e0_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_141fe74e0_0 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_141fe74e0(v1)));
        v4 = this->f0x8_32;
        if (v3 == 0) {
            return sub_142ef1350(v1, v4);
        }
        v2 = sub_142ef12d0(v3, v4) != 0;
    }
    return v2;
}

void class_1463ae760::vf3()
{
    uint32_t v1;

    v1 = this->f0x8_32;
    if (v1 != 0) {
        sub_142ef0f20(v1); return;
    }
    return;
}

struct class_14659e650 *class_1463ae760__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72a30));
}

void sub_142ef0f20(uint32_t a1)
{
    uint32_t v1, v5, v9;
    uint64_t v2, v6, v8;
    uint8_t v3, v4;
    int32_t v7;

    v1 = *(uint32_u *)&g_147eff464;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v3 | (uint8_t)sub_142ef0fc0(((struct s_14055fa30_33 *)(*(uint64_u *)(g_147eff468 + v2))), a1);
        v2 = v2 + 8;
        v3 = v4;
    } while ((uint64_t)v1 << 3 != v2);
    if ((v4 & 1) == 0) {
        return;
    }
    v5 = *(uint32_u *)&g_147eff2cc;
    v6 = (uint64_t)v5 + 1;
    do {
        v7 = v6 - 2;
        if (v7 < 0) {
            return;
        }
        v6 = v6 - 1;
        v8 = ((uint64_t)((uint32_t)v7 & 0x7fffffff) << 2) + (uint64_t)g_147eff2d0;
    } while (*(uint32_u *)v8 != a1);
    v9 = v5 - 1;
    if (v5 != (uint32_t)v6) {
        *(uint32_u *)v8 = *(uint32_u *)(g_147eff2d0 + ((uint64_t)v9 << 2));
    }
    *(uint32_u *)&g_147eff2cc = v9;
    return;
}

int8_t sub_142ef0fc0(struct s_142ef0fc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v29, v30,
        v31, v34, v40, v41;
    void *v2, *v8, *v27, *v37, *v38, *v43, *v44;
    uint128_t v5, v9, v28, v39;
    uint64_t v17, v18, v25, v26, v33, v35, v36, v42, v45;
    uint8_t v19;
    struct s_142ef0fc0_32 *v32;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = (void *)a1->f0x38_64;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v2)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != a2) goto continue_142ef1033;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        v3 = v13;
                        goto L_b11;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v3 = v14;
                            goto L_b11;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v15;
                    }
                continue_142ef1033:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v17 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v17 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return 0;
    }
    v18 = (uint64_t)v2 + (v17 + 16) + 16;
    v19 = *(uint8_t *)v18;
    if (v19 != 0) {
        *(uint8_t *)v18 = v19 - 1;
        if (v19 != 1) {
            return 0;
        }
    }
    if (v4 == v3) {
        v20 = v3 >> 4;
        v21 = v20;
        v22 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) goto continue_142ef10fd;
            v23 = v4;
            v20 = v23 >> 4;
            v21 = v20;
            v22 = v23 & 0xf;
            goto L_b30;
        continue_142ef10fd:
            v24 = v4 + 1;
            v4 = v24;
        } while (v3 != v4);
        v20 = v3 >> 4;
        v21 = v20;
        v22 = v3 & 0xf;
    }
    for (;;) {
    L_b30:
        v25 = v20;
        v26 = v25 * 400;
        v27 = ((char *)(v2)) + v26;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
        v30 = v29 == 0 ? 16 : ctz32(v29);
        if (v20 != v21) {
            if (v30 == 0) break;
            v31 = a1->f0x30_32;
            v32 = ((struct s_14011cb40_33 *)(((char *)(v27)) + 16));
            v33 = 0;
            while ((v34 = (v32->f0x0_32 >> 7) & (v31 + 0x1ffffff), (v21 < v34 ? v31 : 0) + (v21 - v34) > v20 - v34 + (v20 < v34 ? v31 : 0))) {
                v33 = v33 + 1;
                if (v30 == v33) {
                    v35 = v30;
                    goto L_b41;
                }
                v32 = ((struct s_14011cb40_33 *)(((char *)((void *)v32)) + 24));
            }
            v36 = v22;
            v37 = ((char *)(v2)) + (uint64_t)v21 * 400;
            *(uint8_t *)(((char *)(v37)) + v36) = *(uint8_t *)(((char *)(v27)) + v33);
            v38 = ((char *)(v37)) + v36 * 24;
            *(uint64_u *)(((char *)(v38)) + 32) = v32->f0x10_64;
            *(uint128_u *)(((char *)(v38)) + 16) = *(uint128_u *)v32;
            v2 = (void *)a1->f0x38_64;
            v27 = ((char *)(v2)) + v26;
            v39 = *(uint128_t *)v27;
            v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
            v35 = v40 == 0 ? 16 : ctz32(v40);
        } else {
            v35 = v30;
            v33 = v22;
        }
        v41 = v35 - 1;
        if (v41 != (uint32_t)v33) {
            v42 = (uint32_t)v33;
            *(uint8_t *)(((char *)(v27)) + v42) = *(uint8_t *)(((char *)(v27)) + v41);
            v43 = ((char *)(v27)) + (uint64_t)v41 * 24;
            v44 = ((char *)(v27)) + v42 * 24;
            *(uint64_u *)(((char *)(v44)) + 32) = *(uint64_u *)(((char *)(v43)) + 32);
            *(uint128_u *)(((char *)(v44)) + 16) = *(uint128_u *)(((char *)(v43)) + 16);
            v2 = (void *)a1->f0x38_64;
            v21 = v25;
            v22 = v41;
        } else {
            v21 = v25;
            v22 = v33;
        }
    L_b41:
        if ((uint32_t)v35 != 16) break;
        v20 = (v20 + 1) & (a1->f0x30_32 - 1);
    }
    v45 = (uint64_t)v21 * 400 + (uint64_t)v2;
    *(uint8_t *)(v22 + v45) = 128;
    a1->f0x34_32 = a1->f0x34_32 - 1;
    return 1;
}

uint64_t sub_142ef12d0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142ef12d0_32 *v3;

    v1 = *(uint32_u *)&g_147eff464;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_140106fd0_42 *)(*(ptr_u *)(g_147eff468 + v2)));
        if (((uint64_t)(sub_141fe7520(((struct class_1463a38c0 *)(v3))))) == a1) break;
        v2 = v2 + 8;
        if ((uint64_t)v1 << 3 == v2) {
            return 0;
        }
    }
    return sub_142ef1410(v3->f0x30_32, ((void *)(v3->f0x38_64)), a2);
}

int32_t sub_142ef1350(struct s_142ef1350_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint64_t v1, v3, v9;
    uint32_t v2, v5;
    struct s_142ef1350_32 *v4;
    struct s_142ef1350_34 *v6;
    uint16_t v7;
    void *v8;
    uint8_t local_88[44];
    uint32_t local_5c;
    uint8_t local_58[48];

    if (a1->f0x30_8 != 3) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (uint32_t)sub_14522cfb0(a1, local_58, 6);
    if (v2 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = 0;
    v1 = (rdi & 0xffffffffffffff00) | 1;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_88 + (v3 << 3) + 48)));
        if (v4 == NULL || v4->f0x30_8 != 4) goto continue_b11;
        sub_140312470(&local_5c, v4, 0, 1);
        v5 = local_5c;
        if (v5 == 0) goto continue_b11;
        v6 = (struct s_142ef1350_34 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v5);
        if (v6 == NULL) goto continue_b11;
        v7 = v6->f0x38_16;
        if (v7 == 0) goto continue_b11;
        v8 = (void *)v6->f0x30_64;
        v9 = 0;
        do {
            if (*(uint32_u *)(((char *)(v8)) + v9) == a2) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v9 = v9 + 8;
        } while ((uint32_t)v7 << 3 != v9);
    continue_b11:
        v3 = v3 + 1;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 < v2);
    } while (v3 != v2);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_142ef1410(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v13, v14, v15;
    uint128_t v2, v6;
    void *v5;
    uint64_t v11, v12;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = (uint8_t)a3 & 0x7f;
        v3 = a3 >> 7;
        for (;;) {
            v4 = v3 & (uint32_t)(a1 - 1);
            v5 = ((char *)(a2)) + (uint64_t)v4 * 400;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(((char *)(v5)) + 16 + (uint64_t)v9 * 24) != a3) goto continue_142ef1467;
                    v10 = v9 | (v4 << 4);
                    if (v10 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v11 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v11 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
                            v12 = *(uint64_u *)(((char *)(a2)) + (v11 + 16) + 8);
                        } else {
                            v12 = 0;
                        }
                        return v12;
                    }
                    v13 = (uint32_t)a1 << 4;
                    if (v10 == v13) {
                        v1 = v10;
                        v11 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v11 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
                            v12 = *(uint64_u *)(((char *)(a2)) + (v11 + 16) + 8);
                        } else {
                            v12 = 0;
                        }
                        return v12;
                    }
                    v1 = v10;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto continue_142ef14b9;
                        v11 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v11 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
                            v12 = *(uint64_u *)(((char *)(a2)) + (v11 + 16) + 8);
                        } else {
                            v12 = 0;
                        }
                        return v12;
                    continue_142ef14b9:
                        v14 = v1 + 1;
                        v1 = v14;
                    } while (v13 != v1);
                    v1 = v13;
                    v11 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                    if (v11 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
                        v12 = *(uint64_u *)(((char *)(a2)) + (v11 + 16) + 8);
                    } else {
                        v12 = 0;
                    }
                    return v12;
                continue_142ef1467:
                    v15 = (v8 - 1) & v8;
                    v8 = v15;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v3 = v4 + 1;
        }
    }
    v11 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (v11 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
        v12 = *(uint64_u *)(((char *)(a2)) + (v11 + 16) + 8);
    } else {
        v12 = 0;
    }
    return v12;
}
