#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142753c70.h"
#include "unsorted/140090890.h"
#include "unsorted/1403365c0.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/14501d2b0.h"
#include "unsorted/145647140.h"

void sub_142753c70(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_144e52aa0(local_1048, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1018, 4096);
    v1 = *(uint32_u *)&g_1477dafc4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477dafc8;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_14501d2b0(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_144e529a0(local_1048);
    return;
}
