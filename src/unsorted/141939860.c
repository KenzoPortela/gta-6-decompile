#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141939860.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140465670.h"
#include "unsorted/140674c70.h"
#include "unsorted/14095c500.h"
#include "unsorted/140b0a5f0.h"
#include "unsorted/140cda4f0.h"
#include "unsorted/141169ae0.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/142366140.h"
#include "unsorted/144d9dab0.h"

void sub_141939860(struct s_1419398a0_0 *a1, void *a2, uint64_t a3)
{
    if (a2 == NULL) {
        return;
    }
    sub_1419398a0(a1, a2, (a3 & 0xffffffffffffff00) | 1);
    sub_141939a20(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}

void sub_1419398a0(struct s_1419398a0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1419398a0_32 *v1;
    uint32_t v2;

    sub_141939900(a1, a2, a3);
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)(((a1->f0x8_64 & 0xfffffffffffffff0) - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    sub_1419398f0(a2, (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2); return;
}

void sub_1419398f0(void *a1, uint32_t a2)
{
    sub_141939ad0(a1, a2); return;
}

void sub_141939900(struct s_141939900_0 *a1, void *a2, uint8_t a3)
{
    struct s_14116a410_0 *v1;

    if (((uint8_t)sub_141939950((void *)a1 + 88, a2) & a3) != 1) {
        return;
    }
    v1 = (struct s_14116a410_0 *)a1->f0x40_64;
    if (v1 != NULL) {
        sub_14116a410(v1, a2);
    }
    sub_14116a090(a1, 0); return;
}

int8_t sub_141939950(struct s_141939950_0 *a1, void *a2)
{
    void *v1, *v4, *v5, *v6;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    v2 = sub_1419399b0(a1->f0x4_32, v1, a2);
    if ((uint32_t)v2 != -1) {
        v2 = (uint32_t)v2;
        v3 = v2 << 2;
        *(uint32_u *)(v1 + v3) = 0x1ffff;
        v4 = (void *)a1->f0x8_64;
        v5 = v4 + v3;
        v6 = v5 + 4;
        memmove(v5, v6, v4 + ((uint64_t)a1->f0x4_32 << 2) - (uint64_t)v6);
        a1->f0x4_32 = a1->f0x4_32 - 1;
    }
    return (uint32_t)v2 != -1;
}

int32_t sub_1419399b0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_1419399b0_32 *v3;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(a2 + (v1 << 2));
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000) && v4 * v3->f0x8_32 + v3->f0x0_64 == a3) {
                v6 = v1;
                break;
            }
        }
        v1 = v1 + 1;
        if (a1 == v1) {
            v6 = 0xffffffff;
            break;
        }
    }
    return v6;
}

void sub_141939a20(struct s_141939a20_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141939a20_32 *v1;
    uint32_t v2;

    sub_141939a80(a1, a2, a3);
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)(((a1->f0x8_64 & 0xfffffffffffffff0) - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    sub_141939a70(a2, (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2); return;
}

void sub_141939a70(void *a1, uint32_t a2)
{
    sub_141939dd0(a1, a2); return;
}

void sub_141939a80(struct s_141939a80_0 *a1, void *a2, uint8_t a3)
{
    struct s_141169dc0_0 *v1;

    if (((uint8_t)sub_141939950((void *)a1 + 104, a2) & a3) != 1) {
        return;
    }
    v1 = (struct s_141169dc0_0 *)a1->f0x40_64;
    if (v1 != NULL) {
        sub_141169dc0(v1, a2);
    }
    sub_14116a9e0(a1, 0); return;
}

void sub_141939ad0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v13, v14, v17, v18, v19, v20, v21, v23, v24, v26, v28, v31,
        v32, v33, v34, v35, v37, v39, v41;
    bool v3, v38, v43, v47;
    struct s_141939ad0_32 *v4;
    void *v9, *v15, *v25, *v27, *v29;
    uint128_t v11, v12, v16, v30;
    uint64_t v22, v36;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_60;

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14751ad38;
            v3 = v1 == v2;
            *(uint32_u *)&g_14751ad38 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141939ad0_32 *)sub_142367fd0(a1);
            if (v4 == NULL) {
                sub_140465670(&g_14751ad38); return;
            }
            v5 = v4->f0x510_32;
            if (v5 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v4->f0x518_64;
            v10 = v8 >> 7;
            v11 = (uint8_t)v8 & 0x7f;
            v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v10;
            for (;;) {
                v14 = v13 & (v5 - 1);
                v15 = v9 + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v12));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == a2) {
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) {
                                v21 = v5;
                                goto break_b33;
                            }
                            v22 = (v20 != -1 ? (uint64_t)v9 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 16 : 0) + 4;
                            v23 = *(uint32_u *)v22;
                            v24 = v23 & 0x3fffff;
                            if (v24 <= 31) {
                                v25 = (void *)v4 + (uint64_t)v24 * 40;
                                if (*(uint32_u *)(v25 + 16) == v23) {
                                    sub_140004b40(&g_14abcdcd8);
                                    *(uint128_u *)(v25 + 8) = 0;
                                    sub_144d9dab0(&g_14abcdcd8);
                                }
                            }
                            *(uint32_u *)v22 = 0;
                            v21 = v4->f0x510_32;
                            goto break_b33;
                        }
                        v26 = (v18 - 1) & v18;
                        if (v26 == 0) break;
                        v18 = v26;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v21 = v5;
                    break;
                }
                v13 = v14 + 1;
            }
        break_b33:
            if (v21 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v27 = (void *)v4->f0x518_64;
            for (;;) {
                v28 = v10 & (v21 - 1);
                v29 = v27 + (uint64_t)v28 * 144;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v12));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    for (;;) {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) == a2) {
                            v34 = v33 | (v28 << 4);
                            if (v34 == -1) {
                                sub_140465670(&g_14751ad38); return;
                            }
                            sub_142368030((void *)v4 + 1296, v34);
                            sub_140465670(&g_14751ad38); return;
                        }
                        v35 = (v32 - 1) & v32;
                        if (v35 == 0) break;
                        v32 = v35;
                    }
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v10 = v28 + 1;
            }
            sub_140465670(&g_14751ad38); return;
        }
        v36 = v1;
        v37 = *(uint32_u *)&g_14751ad38;
        v38 = v1 == v37;
        *(uint32_u *)&g_14751ad38 = v38 ? v1 + 0x10000 : v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        v40 = *(uint64_u *)&g_14751ad48;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = *(uint64_u *)&g_14751ad48;
            } else {
                v42 = *(uint64_u *)&g_14751ad48;
                v43 = v40 == v42;
                *(uint64_u *)&g_14751ad48 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b18;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = *(uint64_u *)&g_14751ad48;
        do {
            local_60 = v45;
            for (; v45 <= 4294967295; v45 = local_60) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_60) != 0) goto L_b18;
            }
            v46 = *(uint64_u *)&g_14751ad48;
            v47 = v45 == v46;
            *(uint64_u *)&g_14751ad48 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (local_60 != (uint64_t)v45);
    L_b18:
        v1 = v36;
    }
}

void sub_141939dd0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v13, v14, v17, v18, v19, v20, v21, v23, v24, v26, v28, v31,
        v32, v33, v34, v35, v37, v39, v41;
    bool v3, v38, v43, v47;
    struct s_141939dd0_32 *v4;
    void *v9, *v15, *v25, *v27, *v29;
    uint128_t v11, v12, v16, v30;
    uint64_t v22, v36;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_60;

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14751ad38;
            v3 = v1 == v2;
            *(uint32_u *)&g_14751ad38 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141939dd0_32 *)sub_142367fd0(a1);
            if (v4 == NULL) {
                sub_140465670(&g_14751ad38); return;
            }
            v5 = v4->f0xa28_32;
            if (v5 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v4->f0xa30_64;
            v10 = v8 >> 7;
            v11 = (uint8_t)v8 & 0x7f;
            v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v10;
            for (;;) {
                v14 = v13 & (v5 - 1);
                v15 = v9 + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v12));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == a2) {
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) {
                                v21 = v5;
                                goto break_b33;
                            }
                            v22 = (v20 != -1 ? (uint64_t)v9 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 16 : 0) + 4;
                            v23 = *(uint32_u *)v22;
                            v24 = v23 & 0x3fffff;
                            if (v24 <= 31) {
                                v25 = (void *)v4 + (uint64_t)v24 * 40;
                                if (*(uint32_u *)(v25 + 1320) == v23) {
                                    sub_140004b40(&g_14abcdcf8);
                                    *(uint128_u *)(v25 + 1312) = 0;
                                    sub_144d9dab0(&g_14abcdcf8);
                                }
                            }
                            *(uint32_u *)v22 = 0;
                            v21 = v4->f0xa28_32;
                            goto break_b33;
                        }
                        v26 = (v18 - 1) & v18;
                        if (v26 == 0) break;
                        v18 = v26;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v21 = v5;
                    break;
                }
                v13 = v14 + 1;
            }
        break_b33:
            if (v21 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v27 = (void *)v4->f0xa30_64;
            for (;;) {
                v28 = v10 & (v21 - 1);
                v29 = v27 + (uint64_t)v28 * 144;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v12));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    for (;;) {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) == a2) {
                            v34 = v33 | (v28 << 4);
                            if (v34 == -1) {
                                sub_140465670(&g_14751ad38); return;
                            }
                            sub_142368030((void *)v4 + 2600, v34);
                            sub_140465670(&g_14751ad38); return;
                        }
                        v35 = (v32 - 1) & v32;
                        if (v35 == 0) break;
                        v32 = v35;
                    }
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v10 = v28 + 1;
            }
            sub_140465670(&g_14751ad38); return;
        }
        v36 = v1;
        v37 = *(uint32_u *)&g_14751ad38;
        v38 = v1 == v37;
        *(uint32_u *)&g_14751ad38 = v38 ? v1 + 0x10000 : v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        v40 = *(uint64_u *)&g_14751ad48;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = *(uint64_u *)&g_14751ad48;
            } else {
                v42 = *(uint64_u *)&g_14751ad48;
                v43 = v40 == v42;
                *(uint64_u *)&g_14751ad48 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b18;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = *(uint64_u *)&g_14751ad48;
        do {
            local_60 = v45;
            for (; v45 <= 4294967295; v45 = local_60) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_60) != 0) goto L_b18;
            }
            v46 = *(uint64_u *)&g_14751ad48;
            v47 = v45 == v46;
            *(uint64_u *)&g_14751ad48 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (local_60 != (uint64_t)v45);
    L_b18:
        v1 = v36;
    }
}
