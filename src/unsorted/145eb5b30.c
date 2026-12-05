#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb5b30.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14020a340.h"
#include "unsorted/1419c2430.h"

int32_t sub_145eb5b30(void)
{
    uint16_t v1;
    struct s_145eb5b30_32 *v2;

    v1 = *(uint16_u *)&g_14abcd218;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)v1 << 3) - 8);
    return v2->f0x10_32 + v2->f0x8_32;
}
