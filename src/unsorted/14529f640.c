#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14529f640.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1418e6d10.h"

void *sub_14529f640(uint32_t a1)
{
    uint16_t v1;
    struct s_14529f640_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 31) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x1f8_64 + v2->f0x1f0_64);
        }
    }
    return NULL;
}
