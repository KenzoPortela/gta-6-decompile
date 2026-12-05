#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450b2720.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c9c0.h"

int8_t sub_1450b2720(uint32_t a1)
{
    uint8_t v1;
    struct s_1450b2720_32 *v2;

    if ((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 25) << 1)) == 0xffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbeee8;
        v1 = v2->f0x190_64 != 0;
    }
    return v1;
}
