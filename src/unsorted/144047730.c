#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144047730.h"
#include "unsorted/144d9a260.h"

uint128_t sub_144047730(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14999aef0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14999aef0 = 0;
    return 0;
}
