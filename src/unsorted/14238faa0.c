#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14238faa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400601e0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140133020.h"
#include "unsorted/14031f560.h"
#include "unsorted/140536990.h"
#include "unsorted/140787a70.h"
#include "unsorted/14097c000.h"
#include "unsorted/1409840e0.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/141517f60.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/1418e4cd0.h"
#include "unsorted/141f6aac0.h"
#include "unsorted/142256cc0.h"
#include "unsorted/1422ccef0.h"
#include "unsorted/14231ecd0.h"

void sub_14238faa0(struct s_14238faa0_0 *a1, struct s_14238faa0_1 *a2)
{
    uint32_t v1, v2;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            if (a1->f0x0_32 < v1) {
                a1->f0x0_32 = v1;
            }
            memcpy((void *)a1 + 8, (void *)a2 + 8, (uint64_t)v1 << 3);
            a1->f0x4_32 = v1;
        }
    }
    sub_140b84c10((void *)a1 + 56, 0, 2);
    sub_1422cd720((void *)a1 + 52, 0, 2);
    if (a1->f0x4_32 == 0) {
        sub_140b84c10((void *)a1 + 57, 0, 2);
        v2 = 0;
    } else {
        sub_140b84c10((void *)a1 + 57, a1->f0xc_8, 2);
        v2 = a1->f0x8_32;
    }
    sub_14238fb50((void *)a1 + 48, v2); return;
}

void sub_14238fb50(void *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 == NULL) {
        return;
    }
    sub_1422cd780(a1, a2, v1, 2); return;
}

void sub_14238fb70(struct s_14238fb70_0 *a1, struct s_14238fb70_1 *a2)
{
    uint32_t v1;

    if ((void *)a1 == a2) {
        return;
    }
    a2->f0x4_32 = 0;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        if (a2->f0x0_32 < v1) {
            a2->f0x0_32 = v1;
        }
        memcpy((void *)a2 + 8, (void *)a1 + 8, (uint64_t)v1 << 3);
        a2->f0x4_32 = v1;
    }
    return;
}

void sub_14238fbc0(struct s_14238fbc0_0 *a1)
{
    int32_t v1, v3, v4;
    uint64_t v2;

    if (a1->f0x4_32 < 2) {
        return;
    }
    sub_140b84c10((void *)a1 + 56, 1, 2);
    v1 = a1->f0x4_32;
    if (v1 == 1) {
        v2 = 0;
    } else {
        v3 = a1->f0x34_32;
        v4 = v3 + 1;
        if (v1 - 1 < 0) {
            v2 = (uint32_t)v4;
        } else {
            v2 = (uint32_t)((v3 < -1 ? v1 : 0) + v4 % v1);
        }
    }
    sub_1422cd720((void *)a1 + 52, v2, 2);
    sub_140b84c10((void *)a1 + 57, *(uint8_t *)((void *)a1 + ((uint64_t)a1->f0x34_32 << 3) + 12), 2);
    sub_14231fbf0((void *)a1 + 48, *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x34_32 << 3) + 8), 2); return;
}

void sub_14238fc60(struct s_14238fc60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0x1be31ab5;
    sub_1418e4ea0(&local_20, &local_1c);
    v1 = local_20;
    if ((uint8_t)sub_1418e4e30(v1) == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)v3;
        }
    }
    a1->f0x448_64 = v2;
    sub_14238fcd0(a1, a2);
    *(ptr_u *)&g_147528450 = a1;
    return;
}

void sub_14238fcd0(struct s_14238fd00_0 *a1, uint32_t a2)
{
    sub_1422cd720((void *)a1 + 1080, a2, 2);
    sub_14238fd00(a1); return;
}

void sub_14238fd00(struct s_14238fd00_0 *a1)
{
    struct s_14238fd00_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v18, v19, v21, v22, v23, v25, v26, v29,
        v30, v31, v32, v34, v35;
    void *v4, *v11, *v20, *v27, *v33;
    uint128_t v8, v12, v24, v28;
    uint64_t v17;

    v1 = (struct s_14238fd00_32 *)a1->f0x448_64;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x438_32;
    v4 = (void *)v1->f0x8_64;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v4 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != v3) goto continue_14238fd98;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = *(uint32_u *)(v17 + 24);
                if (v18 == 0) {
                    return;
                }
                v19 = a1->f0x43c_32;
                v20 = *(ptr_u *)(v17 + 32);
                v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v23 = (v22 >> 16) ^ v22;
                v24 = (uint8_t)v23 & 0x7f;
                v25 = v23 >> 7;
                for (;;) {
                    v26 = v25 & (v18 - 1);
                    v27 = v20 + (uint64_t)v26 * 656;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = (uint16_t)v29;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(v27 + 16 + (uint64_t)v31 * 40) != v19) goto continue_14238fe6b;
                            v32 = (v26 << 4) | v31;
                            if (v32 == -1) {
                                return;
                            }
                            v33 = v20 + (uint64_t)(v32 >> 4) * 656 + (uint64_t)(v31 & 0xf) * 40 + 24;
                            sub_142390070(a1, v33, 0x300e, a1);
                            sub_142390070(a1, v33, 0x300f, (void *)a1 + 60);
                            sub_142390070(a1, v33, 0x3009, (void *)a1 + 120);
                            sub_142390070(a1, v33, 0x300c, (void *)a1 + 180);
                            sub_142390070(a1, v33, 0x3008, (void *)a1 + 240);
                            sub_142390070(a1, v33, 0x300b, (void *)a1 + 300);
                            sub_142390070(a1, v33, 0x3000, (void *)a1 + 360);
                            sub_142390070(a1, v33, 0x3002, (void *)a1 + 420);
                            sub_142390070(a1, v33, 0x3003, (void *)a1 + 480);
                            sub_142390070(a1, v33, 0x3001, (void *)a1 + 540);
                            sub_142390070(a1, v33, 0x3004, (void *)a1 + 600);
                            sub_142390070(a1, v33, 0x3006, (void *)a1 + 660);
                            sub_142390070(a1, v33, 0x3007, (void *)a1 + 720);
                            sub_142390070(a1, v33, 0x3005, (void *)a1 + 780);
                            sub_142390070(a1, v33, 0x3011, (void *)a1 + 840);
                            sub_142390070(a1, v33, 0x300a, (void *)a1 + 900);
                            sub_142390070(a1, v33, 0x3013, (void *)a1 + 960);
                            sub_142390070(a1, v33, 0x300d, (void *)a1 + 1020);
                            a1->f0x450_32 = 0;
                            return;
                        continue_14238fe6b:
                            v34 = (v30 - 1) & v30;
                            v30 = v34;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return;
                    }
                    v25 = v26 + 1;
                }
            continue_14238fd98:
                v35 = (v14 - 1) & v14;
                v14 = v35;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_142390070(struct s_142390070_0 *a1, struct s_142390070_1 *a2, uint64_t a3, struct s_14238faa0_0 *a4)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23, v24, v27,
        v28, v29, v30, v31, v32;
    void *v5, *v9, *v19, *v25;
    uint128_t v6, v10, v22, v26;
    uint64_t local_50;

    local_50 = 5;
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (uint32_t)a3 * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = (void *)a2->f0x8_64;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v5 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != (uint32_t)a3) goto continue_1423900fa;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b11;
                    v15 = *(uint32_u *)(v5 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20);
                    if (v15 == 0) goto break_b11;
                    sub_142390250(a1->f0x448_64, v15, 0, &local_50);
                    a3 = (uint32_t)a3;
                    goto break_b11;
                continue_1423900fa:
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b11:
    v17 = a2->f0x10_32;
    if (v17 == 0) {
        sub_14238faa0(a4, &local_50);
        return;
    }
    v18 = (uint32_t)a3 * 0x85ebca6b;
    v19 = (void *)a2->f0x18_64;
    v20 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
    v21 = (v20 >> 16) ^ v20;
    v22 = (uint8_t)v21 & 0x7f;
    v23 = v21 >> 7;
    for (;;) {
        v24 = v23 & (v17 - 1);
        v25 = v19 + (uint64_t)v24 * 144;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v27 != 0) {
            v28 = (uint16_t)v27;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(v25 + ((uint64_t)v29 << 3) + 16) != (uint32_t)a3) goto continue_1423901dc;
                v30 = (v24 << 4) | v29;
                if (v30 == -1) {
                    sub_14238faa0(a4, &local_50);
                    return;
                }
                v31 = *(uint32_u *)(v19 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20);
                if (v31 == 0) {
                    sub_14238faa0(a4, &local_50);
                    return;
                }
                sub_142390250(a1->f0x448_64, v31, 1, &local_50);
                sub_14238faa0(a4, &local_50);
                return;
            continue_1423901dc:
                v32 = (v28 - 1) & v28;
                v28 = v32;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
        v23 = v24 + 1;
    }
    sub_14238faa0(a4, &local_50);
    return;
}

void sub_142390250(struct s_142390250_0 *a1, uint32_t a2, uint8_t a3, struct s_142390250_3 *a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v18, v19;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12, v16;
    uint16_t v13;
    struct s_142390250_32 *v14, *v15;
    uint8_t v17;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a2) goto continue_1423902c3;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint16_u *)(v12 + 32);
                if (v13 == 0) {
                    return;
                }
                v14 = *(ptr_u *)(v12 + 24);
                v15 = v14;
                for (;;) {
                    v16 = v15->f0x0_32;
                    v17 = v15->f0x8_8;
                    if ((uint8_t)sub_142390360(v15->f0x4_32) != (v17 & 1)) break;
                    v15 = (void *)v15 + 12;
                    if ((uint64_t)v15 == (uint64_t)v14 + (uint64_t)v13 * 12) {
                        return;
                    }
                }
                v18 = a4->f0x4_32;
                a4->f0x4_32 = v18 + 1;
                *(uint64_u *)((void *)a4 + ((uint64_t)v18 << 3) + 8) = ((uint64_t)a3 << 32) | v16;
                return;
            continue_1423902c3:
                v19 = (v9 - 1) & v9;
                v9 = v19;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

int8_t sub_142390360(uint32_t a1)
{
    struct s_142390360_32 *v1;
    uint8_t v2;

    if (a1 == 1) {
        v1 = (struct s_142390360_32 *)sub_141f6aac0();
        v2 = v1->f0x214_32 == 0;
    } else if (a1 != 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_142390390(struct s_142390390_0 *a1)
{
    a1->f0x448_64 = 0;
    *(uint64_u *)&g_147528450 = 0;
    return 0;
}

void sub_1423903b0(struct s_14238fd00_0 *a1)
{
    sub_1423903c0(a1, 0); return;
}

void sub_1423903c0(struct s_14238fd00_0 *a1, uint32_t a2)
{
    sub_1422cd720((void *)a1 + 1084, a2, 2);
    sub_14238fd00(a1); return;
}

void sub_1423903f0(struct s_1423903f0_0 *a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14ab7b151 == 1) {
        sub_14238fd00(a1); return;
    }
    if (a1->f0x454_8 == 1) {
        v1 = a1->f0x450_32 + *(uint32_u *)&g_14ab73148;
        a1->f0x450_32 = v1;
        if (v1 > 2999) {
            sub_142390430(a1); return;
        }
    }
    return;
}

void sub_142390430(struct s_142390430_0 *a1)
{
    sub_14238fbc0(a1);
    sub_14238fbc0((void *)a1 + 60);
    sub_14238fbc0((void *)a1 + 120);
    sub_14238fbc0((void *)a1 + 180);
    sub_14238fbc0((void *)a1 + 240);
    sub_14238fbc0((void *)a1 + 300);
    sub_14238fbc0((void *)a1 + 360);
    sub_14238fbc0((void *)a1 + 420);
    sub_14238fbc0((void *)a1 + 480);
    sub_14238fbc0((void *)a1 + 540);
    sub_14238fbc0((void *)a1 + 600);
    sub_14238fbc0((void *)a1 + 660);
    sub_14238fbc0((void *)a1 + 720);
    sub_14238fbc0((void *)a1 + 780);
    sub_14238fbc0((void *)a1 + 840);
    sub_14238fbc0((void *)a1 + 900);
    sub_14238fbc0((void *)a1 + 960);
    sub_14238fbc0((void *)a1 + 1020);
    a1->f0x450_32 = 0;
    return;
}
