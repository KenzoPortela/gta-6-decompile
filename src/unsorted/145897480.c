#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145897480.h"
#include "unsorted/140003730.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140054f30.h"
#include "unsorted/1400967e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14089ff00.h"
#include "unsorted/142279830.h"
#include "unsorted/14264cb00.h"
#include "unsorted/14266a030.h"
#include "unsorted/14266a820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455448d0.h"

void sub_145897480(void)
{
    sub_1455448d0(&g_149f16050, *(uint32_u *)(*(uint64_u *)&g_14a9ec938 + 12));
    sub_1455448d0(&g_149f16060, *(uint32_u *)(*(uint64_u *)&g_14a9ec938 + 12));
    sub_1455448d0(&g_149f16070, *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12));
    sub_1455448d0(&g_149f16080, *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12));
    sub_1455448d0(&g_149f16090, *(uint32_u *)(*(uint64_u *)&g_14abbe2e8 + 12));
    sub_1455448d0(&g_149f160a0, *(uint32_u *)(*(uint64_u *)&g_14abbe2e8 + 12));
    sub_1455448d0(&g_149f160b0, *(uint32_u *)(*(uint64_u *)&g_14a9ec948 + 12));
    sub_145897560();
    *(uint128_u *)&g_149f36110 = 0;
    *(uint128_u *)&g_149f36104 = 0;
    if (*(uint32_u *)&g_149f160e0 > 9999) {
        return;
    }
    sub_145897580(); return;
}

void sub_145897560(void)
{
    if (*(uint32_u *)&g_149f160c0 < 0x3000) {
        sub_1458975f0(); return;
    }
    return;
}

void sub_145897580(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, 0x13880);
    v2 = *(uint32_u *)&g_149f160e4;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_149f160e8, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_149f160e8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149f160e8 = v1;
    *(uint32_u *)&g_149f160e0 = 0x2710;
    return;
}

void sub_1458975f0(void)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_144d9c140(8, 0x48000);
    if (*(uint32_u *)&g_149f160c4 != 0) {
        v2 = *(uint32_u *)&g_149f160c4;
        memcpy(v1, *(uint64_u *)&g_149f160c8, (v2 << 3) + (v2 << 4));
    }
    v3 = *(uint64_u *)&g_149f160c8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149f160c8 = v1;
    *(uint32_u *)&g_149f160c0 = 0x3000;
    return;
}
