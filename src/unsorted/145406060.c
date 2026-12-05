#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145406060.h"
#include "unsorted/14006d200.h"
#include "unsorted/14014ede0.h"

uint64_t sub_145406060(uint32_t a1)
{
    uint16_t v1;
    struct s_145406060_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 11) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return v1 * v2->f0xb8_64 + v2->f0xb0_64;
        }
    }
    return 0;
}
