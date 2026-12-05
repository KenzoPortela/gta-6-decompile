#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141633230.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403355f0.h"
#include "unsorted/140465670.h"
#include "unsorted/14049de50.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/14068db00.h"
#include "unsorted/14068ddf0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/1411cfd50.h"
#include "unsorted/141276fa0.h"
#include "unsorted/1417c30b0.h"
#include "unsorted/141af1820.h"
#include "unsorted/141faab00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/1451f1760.h"
#include "unsorted/145224170.h"
#include "unsorted/1453defa0.h"
#include "unsorted/145791c40.h"

void sub_141633230(struct s_141633230_0 *a1, struct s_141633230_1 *a2, uint32_t a3)
{
    uint32_t v1, v5, v6;
    struct class_1462e6510 *v2;
    uint64_t v3;
    uint16_t v4;

    a1->f0xa8_8 = a1->f0xa8_8 + 1;
    v1 = a2->f0x4f4_32;
    if ((~v1 & 0x1ffff) != 0) {
        v2 = (struct class_1462e6510 *)sub_1404e2c40(v1);
        if (v2 != NULL) {
            sub_145791c40(v2);
        }
    }
    sub_140c3c540(a2->f0x0_32, ((struct s_1400601e0_33 *)(a2->f0x518_64)), 0);
    sub_141633340(a2->f0x4c4_32);
    a2->f0x4f3_8 = a2->f0x4f3_8 | 1;
    if ((uint8_t)sub_1453df180(a2->f0x508_16, ((void *)(a2->f0x510_64))) != 0) {
        sub_1411cfe60(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 1288)));
    }
    v3 = a2->f0x2c0_64;
    if (v3 != 0) {
        ((fn_t)v3)(((char *)((void *)a2)) + 368, a2->f0x0_32);
    }
    v4 = a2->f0x4f2_16;
    if ((a2->f0x4f0_8 & 2) != 0 || ((uint32_t)v4 & 1) == 0) {
        v5 = v4;
    } else {
        sub_141633360(((struct s_14068ddf0_0 *)(((char *)((void *)a2)) + 1072)));
        v6 = (uint32_t)a2->f0x4f2_16 & 0xfffffffe;
        a2->f0x4f2_16 = v6;
        v5 = v6;
    }
    if (((uint8_t)v5 & 2) != 0) {
        a2->f0x4f2_16 = v5 & 0xfffd;
    }
    sub_141633450(a1, a2, a3);
    a1->f0xa8_8 = a1->f0xa8_8 - 1;
    return;
}

void sub_141633340(uint32_t a1)
{
    if (a1 != -1) {
        sub_141633840(((struct s_14049e000_0 *)(*(uint64_u *)&g_14ab56d70)), a1); return;
    }
    return;
}

void sub_141633360(struct s_141633360_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x88_32;
    if (v1 != -1) {
        sub_1416333c0(v1);
    }
    v2 = a1->f0x94_32;
    if (v2 != -1) {
        sub_141633710(((struct s_14049e000_0 *)(*(uint64_u *)&g_14ab56d70)), v2);
    }
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 176))); return;
}

void sub_1416333c0(uint32_t a1)
{
    struct s_1416333c0_32 *v1;
    struct s_1416333c0_33 *v2;
    uint32_t v3, v4;

    if (*(uint64_u *)&g_1476472e0 == 0) {
        return;
    }
    v1 = (struct s_1416333c0_32 *)sub_1403355f0(((struct s_1403355f0_0 *)(sub_1451f1760())), a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416333c0_33 *)v1->f0x2098_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)v1)) + 8336) = 0;
    v1->f0x20ad_8 = 1;
    return;
}

void class_1461fc850::vf1()
{
    sub_145224170(((struct s_140275110_33 *)(this->f0x10_64))); return;
}

void sub_141633450(struct s_141633450_0 *a1, struct s_141633450_1 *a2, int32_t a3)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v4, v7, v8, v16, v17, v18, v27, v29, v31;
    bool v5, v22, v28, v33, v37;
    int32_t v6;
    void *v9, *v23, *v24, *v25;
    uint64_t v10, v11, v12, v13, v14, v19, v20, v21, v26;
    struct s_141633450_32 *v15;
    int64_t v30, v32, v34, v35, v36;
    uint64_t local_48;

    sub_1417c30b0(a2);
    v1 = a2->f0x4f0_16;
    if (((uint8_t)v1 & 8) == 0) {
        v2 = v1;
    } else {
        a1->f0x2c_32 = a1->f0x2c_32 - 1;
        v2 = a2->f0x4f0_16;
    }
    if ((v2 & 0x40) != 0) {
        a1->f0x30_32 = a1->f0x30_32 - 1;
    }
    a1->f0x38_32 = a1->f0x38_32 - 1;
    v3 = a1->f0x0_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = a1->f0x0_32;
            v5 = v3 == v4;
            a1->f0x0_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            if (a3 < 0) {
                v6 = a2->f0x0_32;
                if (v6 < 0) {
                    v7 = 0xffffffff;
                } else {
                    v8 = a1->f0x1c_32;
                    if (v8 == 0) {
                        v7 = 0xffffffff;
                    } else {
                        v9 = (void *)a1->f0x20_64;
                        v10 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(((char *)(v9)) + (v10 << 3)) == (uint32_t)v6) break;
                            v10 = v10 + 1;
                            if (v8 == v10) {
                                v7 = 0xffffffff;
                                goto L_b22;
                            }
                        }
                        v7 = v10;
                    }
                }
            } else {
                v7 = a3;
            }
        L_b22:
            sub_14068db00(a2);
            sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a2)) + 1248)));
            v11 = a2->f0x420_64;
            if (v11 != 0) {
                ((fn_t)v11)(((char *)((void *)a2)) + 896);
            }
            v12 = a2->f0x378_64;
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)a2 + 743) & 0xfffffffffffffff0);
            }
            v13 = a2->f0x2d0_64;
            if (v13 != 0) {
                ((fn_t)v13)(((char *)((void *)a2)) + 368);
            }
            v14 = a2->f0x168_64;
            if (v14 != 0) {
                ((fn_t)v14)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
            }
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926a9a0));
            v16 = ((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
            v19 = v15->f0x20_64;
            v15->f0x10_32 = v15->f0x10_32 - 1;
            v20 = v18 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v15->f0x28_64 + (v20 << 2)) = ((uint32_t)v19 & 0x1ffff) | (v18 & 0xfffe0000);
                v21 = v15->f0x20_64;
                v22 = v19 == v21;
                v15->f0x20_64 = v22 ? (v19 & 0xffffffff00000000) + v20 + 0x100000000 : v21;
                if (v19 != v21) {
                    v19 = v22 ? v19 : v21;
                } else {
                    break;
                }
            }
            if (v15->f0x18_64 != 0) {
                sub_140189080(v15, a2);
            }
            v23 = (void *)a1->f0x20_64;
            v24 = ((char *)(v23)) + ((uint64_t)v7 << 3);
            v25 = ((char *)(v24)) + 8;
            memmove(v24, v25, ((uint64_t)(((char *)(v23)) + ((uint64_t)a1->f0x1c_32 << 3) - (uint64_t)v25)));
            a1->f0x1c_32 = a1->f0x1c_32 - 1;
            sub_140465670(a1); return;
        }
        v26 = v3;
        v27 = a1->f0x0_32;
        v28 = v3 == v27;
        a1->f0x0_32 = v28 ? v3 + 0x10000 : v27;
        if (v3 != v27) {
            v3 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v29 != 0) {
            v30 = a1->f0x10_64;
            v31 = v29;
            for (;;) {
                if (v30 < 4294967296) {
                    pause();
                    v30 = a1->f0x10_64;
                } else {
                    v32 = a1->f0x10_64;
                    v33 = v30 == v32;
                    a1->f0x10_64 = v33 ? v30 + -4294967296 : v32;
                    v34 = v33 ? v30 : v32;
                    if (v30 == v34) goto L_b21;
                    v30 = v34;
                }
                if (v31 == 1) break;
                v31 = v31 - 1;
            }
        }
        v35 = a1->f0x10_64;
        do {
            local_48 = v35;
            for (; v35 <= 4294967295; v35 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_48) != 0) goto L_b21;
            }
            v36 = a1->f0x10_64;
            v37 = v35 == v36;
            a1->f0x10_64 = v37 ? v35 + -4294967296 : v36;
            v35 = v37 ? v35 : v36;
        } while (local_48 != (uint64_t)v35);
    L_b21:
        v3 = v26;
    }
}

void sub_141633710(struct s_141633710_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v11;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16;
    uint128_t v8, v12;
    uint64_t v17;

    v1 = ((char *)((void *)a1)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x70_64;
    } else {
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v4 = (void *)a1->f0x70_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = ((char *)(v4)) + (uint64_t)v10 * 1040;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 6)) == a2) {
                        v3 = v15 | (v10 << 4);
                        goto break_b9;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b9:
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v17 = ((v3 & 0xf) << 6) + ((uint64_t)(v3 >> 4) * 1040 + (uint64_t)v4);
    if (v3 == -1) {
        return;
    }
    if (*(uint8_t *)(v17 + 35) != 1) {
        sub_140c3c670(((struct s_1401807d0_0 *)(v17 + 52))); return;
    }
    sub_141af1820(*(uint32_u *)((v3 != -1 ? v17 + 16 : 0) + 8)); return;
}

void sub_141633840(struct s_141633840_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v10;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v17;
    uint128_t v7, v11;
    struct s_141633840_32 *v16;

    v1 = ((char *)((void *)a1)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v3)) + (uint64_t)v9 * 1040;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 6)) != a2) goto continue_1416338de;
                v15 = (v9 << 4) | v14;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                if (v15 != -1) {
                    v16 = ((struct s_141633840_32 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 1040 + ((v14 & 0xf) << 6) + 64)));
                    if (v16 != NULL) {
                        sub_141faab00(((struct s_14000cce0_41 *)(a1)), v16->f0x0_64, v16->f0x44_8); return;
                    }
                }
                return;
            continue_1416338de:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
