#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422571e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/141b507a0.h"
#include "unsorted/141c996b0.h"
#include "unsorted/141c996d0.h"
#include "unsorted/141cfb220.h"
#include "unsorted/141d5d040.h"
#include "unsorted/141e777e0.h"
#include "unsorted/142247940.h"
#include "unsorted/1422572d0.h"
#include "unsorted/1423ca960.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144fd1ab0.h"
#include "unsorted/1458621d0.h"
#include "unsorted/145b27e70.h"
#include "unsorted/145b67a40.h"
#include "unsorted/145eb77c0.h"

void sub_1422571e0(void)
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(uint8_t *)&g_147453ee0 = 0;
    *(v256_u *)&g_147453ee8 = *(v256_u *)&g_14a210d60;
    sub_145b67a40();
    sub_1422572d0(1);
    *(uint8_t *)&g_14a210d85 = 1;
    *(uint8_t *)&g_147453ebd = 1;
    sub_141c996d0();
    sub_141cfb220();
    v1 = sub_1419ecd00();
    v2 = *(uint64_u *)&g_147453e98;
    *(uint64_u *)&g_147453ed8 = v1;
    *(uint8_t *)&g_1491ac9fa = 0;
    if (v2 == 0) {
        *(uint64_u *)&g_147453e90 = 0;
        *(ptr_u *)&g_147453e98 = (void *)sub_1458621d0;
        sub_145eb77c0();
    }
    sub_144dd57c0(local_28, 0, sub_144fd1ad0, 0, 0);
    *(ptr_u *)&local_28[24] = (void *)sub_144fd1ab0;
    v3 = *(uint128_u *)local_28;
    v4 = *(uint64_u *)&local_28[24];
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_28[16];
    *(uint64_u *)&local_48[24] = v4;
    *(uint128_u *)local_48 = v3;
    sub_141b507a0(local_48);
    sub_145b27e70();
    sub_1423ca960(1);
    *(uint8_t *)&g_147453ee0 = 1;
    return;
}
