#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145baf020.h"
#include "unsorted/14021fda0.h"
#include "unsorted/141352310.h"
#include "unsorted/141db7300.h"
#include "unsorted/142425c90.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/14580f7d0.h"
#include "unsorted/1458bc380.h"
#include "unsorted/145b304b0.h"
#include "unsorted/145eb1670.h"

int32_t sub_145baf020(void)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_84;
    uint8_t local_80[120];

    *(uint64_u *)local_80 = 0x1490000000a;
    v1 = *(uint64_u *)&g_14aa31c78;
    *(uint16_u *)&local_80[40] = 0;
    *(v256_u *)&local_80[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_80[80] = 0;
    *(uint64_u *)&local_80[16] = v1;
    *(uint64_u *)&local_80[24] = 0x24500000004;
    *(uint64_u *)&local_80[32] = 0x800000005;
    *(uint8_t *)&local_80[42] = 1;
    *(uint32_u *)&local_80[8] = 218;
    *(uint8_t *)&local_80[40] = 1;
    *(uint32_u *)&local_80[60] = 292;
    *(ptr_u *)&local_80[72] = (void *)sub_145b304b0;
    *(ptr_u *)&local_80[88] = (void *)sub_142426860;
    *(ptr_u *)&local_80[64] = (void *)sub_144dd3480;
    *(ptr_u *)&local_80[96] = (void *)sub_142426870;
    *(ptr_u *)&local_80[104] = (void *)sub_145eb1670;
    *(ptr_u *)&local_80[112] = (void *)sub_141352410;
    sub_1458bc380(0, local_80);
    sub_141db7300(sub_144ddb100(0), &local_84, 0x4d1d670);
    v2 = local_84;
    *(uint32_u *)&g_149e2d230 = v2;
    return v2;
}
