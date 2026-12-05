#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa9400.h"
#include "unsorted/14012d480.h"
#include "unsorted/1407957a0.h"
#include "unsorted/143102ac0.h"

int32_t sub_144aa9400(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1407957a0(a1);
    if (v1 == 255) {
        return 0;
    }
    return sub_143119d60(*(uint16_u *)(*(uint64_u *)&g_14a4a03d0 + (uint64_t)v1 * 72 + 40));
}
