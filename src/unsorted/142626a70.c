#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142626a70.h"
#include "unsorted/140488d50.h"

int32_t sub_142626a70(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48;
    if (*(uint16_u *)(v1 + 20) != 0) {
        v2 = *(uint16_u *)(v1 + 22) + *(uint32_u *)(v1 + 16);
    } else {
        v2 = 0;
    }
    return v2;
}
