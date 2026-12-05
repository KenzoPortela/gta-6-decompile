#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c2ba0.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1409c8a30.h"

void *sub_1455c2ba0(uint32_t a1)
{
    uint16_t v1;
    struct s_1455c2ba0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 53) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x358_64 + v2->f0x350_64);
        }
    }
    return NULL;
}
