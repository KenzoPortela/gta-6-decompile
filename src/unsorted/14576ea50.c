#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14576ea50.h"
#include "unsorted/140040120.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402e3010.h"
#include "unsorted/140391380.h"
#include "unsorted/140a02000.h"
#include "unsorted/140eca500.h"
#include "unsorted/1410d51d0.h"
#include "unsorted/141581c60.h"
#include "unsorted/141581eb0.h"
#include "unsorted/141582270.h"
#include "unsorted/141582e70.h"
#include "unsorted/141583170.h"
#include "unsorted/141a95b20.h"
#include "unsorted/141bc5ae0.h"
#include "unsorted/141bd72c0.h"
#include "unsorted/142789f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f1c500.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145521c80.h"
#include "unsorted/145521e00.h"
#include "unsorted/1456b0a70.h"
#include "unsorted/145807040.h"
#include "unsorted/145813950.h"
#include "unsorted/145820690.h"

uint64_t sub_14576ea50(struct s_14576ea50_0 *a1)
{
    uint64_t v1, v2, v5, v7;
    struct s_14576ea50_32 *v3;
    uint32_t v4;
    uint8_t v6, v12;
    uint16_t v8;
    int32_t v9, v11;
    bool v10;

    sub_14576ebb0(0);
    sub_14576ebb0(1);
    sub_14576ebb0(2);
    sub_14576ebb0(3);
    sub_14576ebb0(4);
    sub_14576ecb0(a1);
    if ((void *)a1 != &g_14a9d7528) {
        if (*(uint16_u *)&g_14a9d7540 != a1->f0x18_16 && *(uint16_u *)&g_14a9d7542 != 0) {
            v1 = *(uint64_u *)&g_14a9d7538;
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
        }
        sub_141581c60((void *)a1 + 16);
        sub_14576ec50((void *)a1 + 32);
        if (*(uint16_u *)&g_14a9d7560 != a1->f0x38_16) {
            sub_145820700(*(uint64_u *)&g_14a9d7558, *(uint16_u *)&g_14a9d7562);
        }
        sub_14576ed10((void *)a1 + 48);
    }
    *(uint8_t *)&g_14a9d7568 = a1->f0x40_8;
    sub_141582e70((void *)a1 + 72);
    sub_141bd72c0(&g_14a9d6368);
    sub_141bd72c0(&g_14a9d6380);
    sub_145521c80();
    v2 = sub_145521e00();
    if (*(uint16_u *)&g_14a9d7578 == 0) {
        return v2;
    }
    v3 = (struct s_14576ea50_32 *)&g_14a9d7568;
    v4 = 0;
    do {
        v5 = v3->f0x8_64 + ((uint64_t)v4 << 3);
        v6 = *(uint8_t *)v5;
        v7 = (uint64_t)v6 * 40;
        if (*(uint64_u *)(g_14a9d75b0 + v7) == 0) {
            *(uint32_u *)(g_14a9d7590 + v7) = *(uint32_u *)(v5 + 4);
            sub_141582270(v6);
        }
        v8 = v3->f0x10_16;
        v9 = v4 + 1;
        v10 = v9 >= v8;
        v11 = v10 ? 0 : v9;
        v3 = v10 ? NULL : v3;
        v12 = v11 != 0;
        v4 = v11;
    } while (((v3 != NULL) | v12) != 0);
    return ((uint64_t)v8 & 0xffffffffffffff00) | v12;
}

void sub_14576ebb0(uint8_t a1)
{
    uint64_t v1, v4;
    void *v2, *v3;
    struct s_140392370_0 *v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (uint64_t)a1 * 40;
    v2 = (void *)&g_14a9d7598 + v1;
    sub_144f16940(v2, &local_20);
    if ((~local_20 & 0xfffffff) != 0) {
        sub_144fefc30(v2);
    }
    v3 = (void *)&g_14a9d7594 + v1;
    sub_144f16940(v3, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        sub_144fefc30(v3);
    }
    v4 = v1 + (uint64_t)g_14a9d75b0;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        sub_140392320(v5);
    }
    *(uint64_u *)v4 = 0;
    return;
}

void sub_14576ec50(struct s_14576ec50_0 *a1)
{
    uint16_t v1;

    if ((void *)a1 == &g_14a9d7548) {
        return;
    }
    if (*(uint16_u *)&g_14a9d7550 != a1->f0x8_16) {
        v1 = *(uint16_u *)&g_14a9d7552;
        if (v1 != 0) {
            sub_141a95b20(*(uint64_u *)&g_14a9d7548, v1);
        }
    }
    sub_141583170(a1); return;
}

void sub_14576ecb0(struct s_14576ecb0_0 *a1)
{
    uint64_t v1;

    if ((void *)a1 == &g_14a9d7528) {
        return;
    }
    if (*(uint16_u *)&g_14a9d7530 != a1->f0x8_16 && *(uint16_u *)&g_14a9d7532 != 0) {
        v1 = *(uint64_u *)&g_14a9d7528;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_141581eb0(a1); return;
}

void sub_14576ed10(struct s_14576ed10_0 *a1)
{
    uint16_t v1, v2, v3;
    uint64_t v4;
    void *v5;
    struct s_141bc5ae0_1 *v6;
    struct s_141bc5ae0_0 *v7;

    v1 = *(uint16_u *)&g_14a9d7560;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(uint64_u *)&g_14a9d7558;
    } else {
        *(uint16_u *)&g_14a9d7560 = v2;
        *(uint16_u *)&g_14a9d7562 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7558 = 0;
            return;
        }
        v4 = sub_14576eef0(v2);
        *(uint64_u *)&g_14a9d7558 = v4;
        v3 = *(uint16_u *)&g_14a9d7560;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = v5 + 32;
    v7 = (struct s_141bc5ae0_0 *)(v4 + 32);
    for (;;) {
        *(uint32_u *)((void *)v7 - 32) = *(uint32_u *)((void *)v6 - 32);
        sub_14576edd0((void *)v7 - 24, (void *)v6 - 24);
        *(uint8_t *)((void *)v7 - 8) = *(uint8_t *)((void *)v6 - 8);
        sub_141bc5ae0(v7, v6);
        if ((uint64_t)v6 + 16 == ((uint32_t)((uint64_t)v3 * 3) << 4) + (uint64_t)v5) {
            return;
        }
        v6 = (void *)v6 + 48;
        v7 = (void *)v7 + 48;
    }
}

struct s_14576edd0_0 *sub_14576edd0(struct s_14576edd0_0 *a1, struct s_14576edd0_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_14576ee20(a1, a2);
    return a1;
}

void sub_14576ee20(struct s_14576ee20_0 *a1, struct s_14576ee20_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_14576eea0(v2);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = 0;
    for (;;) {
        *(uint64_u *)(v3 + v6) = *(uint64_u *)(v5 + v6);
        v6 = v6 + 8;
        if ((uint32_t)v4 << 3 == v6) {
            return;
        }
    }
}

void *sub_14576eea0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = (void *)sub_144d9c140(4, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(uint32_u *)v4 = 0;
                sub_145807040(v4);
            }
            v3 = v3 + 8;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}

void *sub_14576eef0(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 4) + (v1 << 5);
        v3 = (void *)sub_144d9c140(8, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)(v5 + 8) = 0;
                *(uint32_u *)(v5 + 16) = 0;
                *(uint64_u *)(v5 + 32) = 0;
                *(uint32_u *)(v5 + 40) = 0;
                *(uint8_t *)(v5 + 24) = 1;
                sub_145813950(v5);
            }
            v4 = v4 + 48;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return NULL;
}
