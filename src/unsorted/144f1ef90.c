#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f1ef90.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140091790.h"
#include "unsorted/14087f1f0.h"
#include "unsorted/140bdb960.h"
#include "unsorted/1420356a0.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/143649be0.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14525cb20.h"

void sub_144f1ef90(void)
{
    uint128_t v1;
    struct s_144db7bf0_0 *v2;
    uint32_t v3, v4, v9;
    void *v5;
    uint64_t v6, v8;
    uint16_t v7;
    uint128_t local_768;
    uint8_t local_758[256];

    memcpy(local_758, sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0), 1840);
    sub_144fa0510(local_758, 0.0, 0.0);
    v1 = *(uint128_t *)&local_758[240];
    v2 = (struct s_144db7bf0_0 *)sub_14525e770();
    v3 = *(uint32_u *)&g_148d3bc28;
    *(uint32_u *)&g_148d3bc28 = v3 + 1;
    v4 = v3;
    while (v4 < *(uint32_u *)&g_148d3b80c) {
        v5 = *(ptr_u *)&g_148d3b7d8;
        v6 = *(uint64_u *)&g_148d3b810 + ((uint64_t)v4 << 2);
        v7 = *(uint16_u *)(v6 + 2);
        v8 = *(uint16_u *)v6;
        local_768 = v1;
        sub_140091790(*(uint64_u *)(v5 + v8 * 56), &local_768, v7, v2);
        v9 = *(uint32_u *)&g_148d3bc28;
        *(uint32_u *)&g_148d3bc28 = v9 + 1;
        v4 = v9;
    }
    return;
}
