#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d8fc0.h"
#include "unsorted/140093520.h"
#include "unsorted/1406082d0.h"
#include "unsorted/140c1ec20.h"
#include "unsorted/141cbab20.h"
#include "unsorted/141cbab40.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/1455b4d40.h"

void sub_1459d8fc0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    *(uint32_u *)&g_1469c3f1c = (uint32_t)sub_141cbab20(a1);
    *(uint32_u *)&g_1469c3f20 = (uint32_t)sub_141cbab40(a1);
    if (a1 <= 3) {
        v1 = *(uint32_u *)(g_14633deac + ((uint64_t)a1 << 2));
        *(uint8_t *)&g_147c178e8 = (uint32_t)0x1000000 >> ((uint8_t)(a1 << 3) & 0x1f);
        *(uint32_u *)&g_1469c3f28 = v1;
    }
    if (a2 <= 3) {
        v2 = *(uint32_u *)(g_14633debc + ((uint64_t)a2 << 2));
        v3 = (uint8_t)(a2 << 3) & 0x1f;
        *(uint8_t *)&g_1469c3f06 = lshr32(0x78645028, v3);
        *(uint8_t *)&g_1469c3f07 = lshr32(0xa080706, v3);
        *(uint32_u *)&g_1469c3f24 = v2;
    }
    return;
}
