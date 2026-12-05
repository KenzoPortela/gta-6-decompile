#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ffe680.h"
#include "unsorted/14006d200.h"
#include "unsorted/140165f30.h"

int8_t sub_144ffe680(uint32_t a1)
{
    uint8_t v1;
    struct s_144ffe680_32 *v2;

    if ((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 31) << 1)) == 0xffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe000;
        v1 = v2->f0x1f0_64 != 0;
    }
    return v1;
}
