#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438072f0.h"
#include "unsorted/140003340.h"
#include "unsorted/140008d40.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14032fec0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140b79aa0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/141655c60.h"
#include "unsorted/1418ab9b0.h"
#include "unsorted/1418aba10.h"
#include "unsorted/141e1ca40.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/142e56910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145224170.h"

void sub_1438072f0(void)
{
    uint64_t v1;

    sub_143807b30();
    v1 = *(uint64_u *)&g_148fe6890;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe6888 = 0;
    *(uint64_u *)&g_148fe6890 = 0;
    return;
}

void sub_143807330(void)
{
    uint64_t v1;

    sub_143807800();
    v1 = *(uint64_u *)&g_148fe68a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe6898 = 0;
    *(uint64_u *)&g_148fe68a0 = 0;
    return;
}

void sub_143807370(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1492e3300;
    v2 = *(uint32_u *)&g_1492e32fc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_1492e32fc = v5;
            v4 = v5;
        }
        v3 = v3 + 32;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492e32f8 = 0;
    *(uint64_u *)&g_1492e3300 = 0;
    return;
}

void sub_1438073d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe68c4 = 0;
    v1 = *(uint64_u *)&g_148fe68c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe68c0 = 0;
    *(uint64_u *)&g_148fe68c8 = 0;
    return;
}

void sub_143807410(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe68d4 = 0;
    v1 = *(uint64_u *)&g_148fe68d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe68d0 = 0;
    *(uint64_u *)&g_148fe68d8 = 0;
    return;
}

void sub_143807450(void)
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v11;
    uint32_t v2;
    uint64_t v5, v8, v10, v12;

    v1 = *(ptr_u *)&g_148fe68e8;
    v2 = *(uint32_u *)&g_148fe68e0;
    if (v2 != 0) {
        v3 = v1 + 104;
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = v4 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b11;
                *(uint8_t *)v7 = 128;
                *(ptr_u *)(v6 - 80) = (void *)&g_146512100;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(ptr_u *)(v6 - 56) = (void *)&g_146511de8;
                *(uint32_u *)(v6 - 20) = 0;
                v9 = v6 - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 24) = 0;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(v6 - 36) = 0;
                v11 = v6 - 32;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v6 - 40) = 0;
                *(uint64_u *)v11 = 0;
            continue_b11:
                v5 = v5 + 1;
                v6 = v6 + 96;
            } while (v5 != 16);
            v4 = v4 + 1552;
            v3 = v3 + 1552;
        } while ((uint64_t)v4 != (uint64_t)v2 * 1552 + (uint64_t)v1);
        v1 = *(ptr_u *)&g_148fe68e8;
    }
    *(uint32_u *)&g_148fe68e4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe68e0 = 0;
    *(uint64_u *)&g_148fe68e8 = 0;
    return;
}

void sub_143807580(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_148fe68f8;
    v2 = *(uint32_u *)&g_148fe68f4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 88;
            v3 = v3 - 88;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_148fe68f8;
    }
    *(uint32_u *)&g_148fe68f4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe68f0 = 0;
    *(uint64_u *)&g_148fe68f8 = 0;
    return;
}

struct class_14659e650 *sub_1438075f0(void)
{
    return *(ptr_u *)&g_146bcac28;
}

struct class_14659e650 *sub_143807600(void)
{
    return *(ptr_u *)&g_146bcaaf8;
}

void sub_143807610(void)
{
    struct s_1418ab9c0_0 *v1;

    v1 = (struct s_1418ab9c0_0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        sub_1418ab9c0(v1);
    }
    return;
}

void sub_143807640(uint64_t a1, struct s_143807640_1 *a2)
{
    void *v1, *v5, *v8, *v9;
    uint32_t v2, v6;
    struct s_1403c9020_0 *v3;
    uint64_t v4, v7, v10, v11;

    v1 = (void *)a2->f0x48_64;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        v3 = v1 + 24;
        v4 = (uint64_t)v2 * 40;
        do {
            sub_1403c9020(v3);
            v3 = (void *)v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
        v1 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    v5 = (void *)a2->f0x38_64;
    v6 = a2->f0x34_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = v5 + v7;
            *(uint32_u *)(v8 + 12) = 0;
            v9 = v8 + 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 + 8) = 0;
            *(uint64_u *)v9 = 0;
            v7 = v7 + 24;
        } while ((uint64_t)v6 * 24 != v7);
        v5 = (void *)a2->f0x38_64;
    }
    a2->f0x34_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v11 = a2->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    return;
}

struct class_14659e650 *sub_143807710(void)
{
    return *(ptr_u *)&g_146bca808;
}

void sub_143807720(void)
{
    struct s_143807720_32 *v1;

    v1 = (struct s_143807720_32 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        sub_1401bd1f0((void *)v1 + 24, 0, 0);
    }
    return;
}

void sub_143807770(uint64_t a1, void *a2)
{
    sub_1403c9020(a2 + 24); return;
}

struct class_14659e650 *sub_143807780(void)
{
    return *(ptr_u *)&g_146bca708;
}

void sub_143807790(void)
{
    struct s_1418aba10_0 *v1;

    v1 = (struct s_1418aba10_0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_1418aba10(v1);
    }
    return;
}

struct class_14659e650 *sub_1438077c0(void)
{
    return *(ptr_u *)&g_146bca598;
}

void sub_1438077d0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8);
    if (v1 != NULL) {
        sub_141655c60(v1);
    }
    return;
}

void sub_143807800(void)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;
    uint64_t v3;

    v1 = *(uint32_u *)&g_148fe6898;
    if (v1 == 0) {
        *(uint32_u *)&g_148fe689c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_148fe68a0;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            v5 = *(ptr_u *)(v4 + 24);
            if (v5 != NULL) {
                sub_145224170(*(uint64_u *)v5);
                sub_144d9c130(v5);
            }
        }
        v6 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            v7 = *(ptr_u *)(v4 + 40);
            if (v7 != NULL) {
                sub_145224170(*(uint64_u *)v7);
                sub_144d9c130(v7);
            }
        }
        v8 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            v9 = *(ptr_u *)(v4 + 56);
            if (v9 != NULL) {
                sub_145224170(*(uint64_u *)v9);
                sub_144d9c130(v9);
            }
        }
        v10 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            v11 = *(ptr_u *)(v4 + 72);
            if (v11 != NULL) {
                sub_145224170(*(uint64_u *)v11);
                sub_144d9c130(v11);
            }
        }
        v12 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            v13 = *(ptr_u *)(v4 + 88);
            if (v13 != NULL) {
                sub_145224170(*(uint64_u *)v13);
                sub_144d9c130(v13);
            }
        }
        v14 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            v15 = *(ptr_u *)(v4 + 104);
            if (v15 != NULL) {
                sub_145224170(*(uint64_u *)v15);
                sub_144d9c130(v15);
            }
        }
        v16 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            v17 = *(ptr_u *)(v4 + 120);
            if (v17 != NULL) {
                sub_145224170(*(uint64_u *)v17);
                sub_144d9c130(v17);
            }
        }
        v18 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            v19 = *(ptr_u *)(v4 + 136);
            if (v19 != NULL) {
                sub_145224170(*(uint64_u *)v19);
                sub_144d9c130(v19);
            }
        }
        v20 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            v21 = *(ptr_u *)(v4 + 152);
            if (v21 != NULL) {
                sub_145224170(*(uint64_u *)v21);
                sub_144d9c130(v21);
            }
        }
        v22 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            v23 = *(ptr_u *)(v4 + 168);
            if (v23 != NULL) {
                sub_145224170(*(uint64_u *)v23);
                sub_144d9c130(v23);
            }
        }
        v24 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            v25 = *(ptr_u *)(v4 + 184);
            if (v25 != NULL) {
                sub_145224170(*(uint64_u *)v25);
                sub_144d9c130(v25);
            }
        }
        v26 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            v27 = *(ptr_u *)(v4 + 200);
            if (v27 != NULL) {
                sub_145224170(*(uint64_u *)v27);
                sub_144d9c130(v27);
            }
        }
        v28 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            v29 = *(ptr_u *)(v4 + 216);
            if (v29 != NULL) {
                sub_145224170(*(uint64_u *)v29);
                sub_144d9c130(v29);
            }
        }
        v30 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            v31 = *(ptr_u *)(v4 + 232);
            if (v31 != NULL) {
                sub_145224170(*(uint64_u *)v31);
                sub_144d9c130(v31);
            }
        }
        v32 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            v33 = *(ptr_u *)(v4 + 248);
            if (v33 != NULL) {
                sub_145224170(*(uint64_u *)v33);
                sub_144d9c130(v33);
            }
        }
        v34 = v4 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b50;
        *(uint8_t *)v34 = 128;
        v35 = *(ptr_u *)(v4 + 264);
        if (v35 != NULL) {
            sub_145224170(*(uint64_u *)v35);
            sub_144d9c130(v35);
        }
    continue_b50:
        v3 = v3 + 272;
    } while ((uint64_t)v1 * 272 != v3);
    *(uint32_u *)&g_148fe689c = 0;
    return;
}

void sub_143807b30(void)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;
    uint64_t v3;

    v1 = *(uint32_u *)&g_148fe6888;
    if (v1 == 0) {
        *(uint32_u *)&g_148fe688c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_148fe6890;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            v5 = *(ptr_u *)(v4 + 24);
            if (v5 != NULL) {
                sub_145224170(*(uint64_u *)v5);
                sub_144d9c130(v5);
            }
        }
        v6 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            v7 = *(ptr_u *)(v4 + 40);
            if (v7 != NULL) {
                sub_145224170(*(uint64_u *)v7);
                sub_144d9c130(v7);
            }
        }
        v8 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            v9 = *(ptr_u *)(v4 + 56);
            if (v9 != NULL) {
                sub_145224170(*(uint64_u *)v9);
                sub_144d9c130(v9);
            }
        }
        v10 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            v11 = *(ptr_u *)(v4 + 72);
            if (v11 != NULL) {
                sub_145224170(*(uint64_u *)v11);
                sub_144d9c130(v11);
            }
        }
        v12 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            v13 = *(ptr_u *)(v4 + 88);
            if (v13 != NULL) {
                sub_145224170(*(uint64_u *)v13);
                sub_144d9c130(v13);
            }
        }
        v14 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            v15 = *(ptr_u *)(v4 + 104);
            if (v15 != NULL) {
                sub_145224170(*(uint64_u *)v15);
                sub_144d9c130(v15);
            }
        }
        v16 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            v17 = *(ptr_u *)(v4 + 120);
            if (v17 != NULL) {
                sub_145224170(*(uint64_u *)v17);
                sub_144d9c130(v17);
            }
        }
        v18 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            v19 = *(ptr_u *)(v4 + 136);
            if (v19 != NULL) {
                sub_145224170(*(uint64_u *)v19);
                sub_144d9c130(v19);
            }
        }
        v20 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            v21 = *(ptr_u *)(v4 + 152);
            if (v21 != NULL) {
                sub_145224170(*(uint64_u *)v21);
                sub_144d9c130(v21);
            }
        }
        v22 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            v23 = *(ptr_u *)(v4 + 168);
            if (v23 != NULL) {
                sub_145224170(*(uint64_u *)v23);
                sub_144d9c130(v23);
            }
        }
        v24 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            v25 = *(ptr_u *)(v4 + 184);
            if (v25 != NULL) {
                sub_145224170(*(uint64_u *)v25);
                sub_144d9c130(v25);
            }
        }
        v26 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            v27 = *(ptr_u *)(v4 + 200);
            if (v27 != NULL) {
                sub_145224170(*(uint64_u *)v27);
                sub_144d9c130(v27);
            }
        }
        v28 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            v29 = *(ptr_u *)(v4 + 216);
            if (v29 != NULL) {
                sub_145224170(*(uint64_u *)v29);
                sub_144d9c130(v29);
            }
        }
        v30 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            v31 = *(ptr_u *)(v4 + 232);
            if (v31 != NULL) {
                sub_145224170(*(uint64_u *)v31);
                sub_144d9c130(v31);
            }
        }
        v32 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            v33 = *(ptr_u *)(v4 + 248);
            if (v33 != NULL) {
                sub_145224170(*(uint64_u *)v33);
                sub_144d9c130(v33);
            }
        }
        v34 = v4 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b50;
        *(uint8_t *)v34 = 128;
        v35 = *(ptr_u *)(v4 + 264);
        if (v35 != NULL) {
            sub_145224170(*(uint64_u *)v35);
            sub_144d9c130(v35);
        }
    continue_b50:
        v3 = v3 + 272;
    } while ((uint64_t)v1 * 272 != v3);
    *(uint32_u *)&g_148fe688c = 0;
    return;
}
