#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144534a90.h"

int32_t sub_144534a90(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 14) {
        v1 = 11;
    } else {
        v1 = *(uint32_u *)(g_146630b40 + ((uint64_t)a1 << 2));
    }
    return v1;
}
