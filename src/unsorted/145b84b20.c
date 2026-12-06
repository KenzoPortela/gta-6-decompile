#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b84b20.h"
#include "unsorted/140006c10.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1416cbe00.h"
#include "unsorted/14413b140.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145520620.h"

void sub_145b84b20(void)
{
    struct s_145b84b20_32 *v1;

    sub_145b84b60();
    v1 = *(ptr_u *)&g_1499fcb70;
    if (v1 == NULL || *(uint32_u *)&g_1499fcf74 != 0) {
        return;
    }
    sub_145520620(&g_1499fcf68, v1->f0xc_32); return;
}

void sub_145b84b60(void)
{
    struct s_145b84b60_32 *v1;
    uint64_t v2, v4;
    struct s_145b84b60_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x70767a61, 124);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 97), 97);
    v3 = (struct s_145b84b60_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 4912);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499fcb70 = v3;
    sub_144fd9d80(v4);
    return;
}
