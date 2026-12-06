#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b03670.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1403df190.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/14148f720.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/1416cbe00.h"
#include "unsorted/1417ab960.h"
#include "unsorted/14183c310.h"
#include "unsorted/142217460.h"
#include "unsorted/1422af630.h"
#include "unsorted/1422afac0.h"
#include "unsorted/14375adf0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145bf9e70.h"

void sub_145b03670(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 56))(&g_147455f40);
    sub_145b03690(); return;
}

void sub_145b03690(void)
{
    sub_145b038e0();
    sub_145b037c0();
    sub_145b03980();
    sub_145b03a20();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 264))(&g_147455f40); return;
}

uint64_t sub_145b036d0(void)
{
    return sub_145b03840();
}

void *sub_145b036e0(struct s_145b036e0_0 *a1)
{
    struct class_146194cc0 *v1;
    void *v2;

    *(ptr_u *)&g_1474f8b40 = (void *)a1 + 0x8819a;
    *(uint128_t *)&a1->f0xa06e0_64 = 0;
    sub_145b03760(a1, (void *)a1 + 0xa06e8);
    a1->f0xa06e0_64 = (uint64_t)a1;
    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v1->vt->vf27(v1, (void *)a1 + 0xa06e0);
    sub_145b03770();
    v2 = (void *)a1 + 0x85cc8;
    *(ptr_u *)&g_1474fa5b8 = v2;
    *(ptr_u *)&g_147528468 = (void *)a1 + 0xa0758;
    return v2;
}

void *sub_145b03760(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145bf9e70;
    return a1;
}

void sub_145b03770(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 1060);
    if (v2 != 0) {
        sub_1403df4b0(&local_c, v2);
        if ((uint8_t)sub_142217630(local_c) != 0) {
            sub_14375c2f0();
        }
    }
    return;
}

void sub_145b037c0(void)
{
    struct s_145b037c0_32 *v1;
    uint64_t v2, v4;
    struct s_145b037c0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xd0c5a13b, 1);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 59), 59);
    v3 = (struct s_145b037c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 48);
    }
    v4 = local_18;
    *(ptr_u *)&g_1474f91e8 = v3;
    sub_144fd9d80(v4);
    return;
}

struct s_144fd9d80_16 *sub_145b03840(void)
{
    struct s_145b03840_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145b03840_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xb74ae5dd, 1);
    v5 = sub_1450cef40(v2, v3, 0xb74ae5dd, (uint32_t)v4);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 221), 221);
    v6 = (struct s_145b03840_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 144);
    }
    v7 = local_18;
    *(ptr_u *)&g_1475277b8 = v6;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v7);
}

void sub_145b038e0(void)
{
    struct s_145b038e0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145b038e0_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xbdafd444, 1);
    v5 = sub_1450cef40(v2, v3, 0xbdafd444, (uint32_t)v4);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 68), 68);
    v6 = (struct s_145b038e0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 304);
    }
    v7 = local_18;
    *(ptr_u *)&g_1474f9268 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145b03980(void)
{
    struct s_145b03980_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145b03980_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x40e9b904, 1);
    v5 = sub_1450cef40(v2, v3, 0x40e9b904, (uint32_t)v4);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 4), 4);
    v6 = (struct s_145b03980_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 80);
    }
    v7 = local_18;
    *(ptr_u *)&g_1474f9070 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145b03a20(void)
{
    struct s_145b03a20_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145b03a20_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x4ae101f, 1);
    v5 = sub_1450cef40(v2, v3, 0x4ae101f, (uint32_t)v4);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 31), 31);
    v6 = (struct s_145b03a20_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 336);
    }
    v7 = local_18;
    *(ptr_u *)&g_147bc7e48 = v6;
    sub_144fd9d80(v7);
    return;
}
