#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db1b50.h"
#include "unsorted/140018bd0.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140094900.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402e3f20.h"
#include "unsorted/14194b0a0.h"
#include "unsorted/141b37510.h"
#include "unsorted/141d81510.h"
#include "unsorted/142bcd890.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145ba85c0.h"
#include "unsorted/145ba85f0.h"
#include "unsorted/145ba8a20.h"
#include "unsorted/145ba8aa0.h"
#include "unsorted/145ba8bb0.h"
#include "unsorted/145ba8d10.h"
#include "unsorted/145ba8ff0.h"

void sub_141db1b50(uint32_t a1)
{
    struct s_141db1b50_32 *v1;
    uint64_t v2;
    struct s_145ba8890_0 *v3;
    struct s_141db1b50_33 *v4;
    struct class_1463ce760 *v5;
    struct class_1463ce780 *v6;

    if (a1 == 8) {
        sub_141db1cd0(); return;
    }
    if (a1 != 2) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x7567ba93, 1);
    v3 = (struct s_145ba8890_0 *)sub_144f97130(760);
    if (v3 != NULL) {
        sub_145ba8890(v3, (int32_t)v2 > 1 ? (uint32_t)v2 : 1);
    }
    *(ptr_u *)&g_14a9ecac8 = v3;
    sub_141b37510(599, &g_148003010, 2);
    sub_141b37510(603, &g_148003010, 2);
    sub_145ba85c0();
    v4 = *(ptr_u *)&g_14abba398;
    while (v4 != NULL) {
        ((fn_t)v4->f0x0_64)();
        v4 = (struct s_141db1b50_33 *)v4->f0x8_64;
    }
    sub_145ba8d10();
    sub_145ba8620();
    sub_145ba8700();
    sub_145ba85f0();
    if (*(uint64_u *)&g_14ab83dc0 == 0) {
        v5 = (struct class_1463ce760 *)sub_144d9c160(32, 8);
        if (v5 != NULL) {
            v5->f0xd_64 = 0;
            v5->f0x8_64 = 0;
            v5->f0x18_32 = 0;
            v5->vt = (void *)&g_1463ce760;
        }
        *(ptr_u *)&g_14ab83dc0 = v5;
    }
    if (*(uint64_u *)&g_14ab83dd0 == 0) {
        v6 = (struct class_1463ce780 *)sub_144d9c160(24, 8);
        if (v6 != NULL) {
            v6->f0xd_64 = 0;
            v6->f0x8_64 = 0;
            v6->vt = (void *)&g_1463ce780;
        }
        *(ptr_u *)&g_14ab83dd0 = v6;
    }
    sub_145ba8a20();
    sub_145ba8ff0();
    sub_145ba8840();
    sub_145ba8bb0();
    sub_145ba8aa0();
    sub_145ba8690();
    sub_145ba8940();
    sub_145ba88e0(); return;
}

void sub_141db1cd0(void)
{
    struct s_141db1cd0_32 *v1;
    struct s_142bcdfc0_0 *v2;

    if (*(uint8_t *)&g_1480028f0 != 0) {
        return;
    }
    if (*(uint64_u *)&g_1480028e8 == 0) {
        v1 = (struct s_141db1cd0_32 *)sub_144f97130(8);
        v1->f0x0_64 = 0;
        *(ptr_u *)&g_1480028e8 = v1;
        sub_1402e3f60(v1, 0x601efa82, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
    }
    if (*(uint64_u *)&g_1480028d0 == 0) {
        v2 = (struct s_142bcdfc0_0 *)sub_144f97130(16);
        *(ptr_u *)&g_1480028d0 = v2;
        *(uint128_u *)v2 = 0;
        sub_142bcdfc0(v2, 0xd970ce6e); return;
    }
    return;
}
