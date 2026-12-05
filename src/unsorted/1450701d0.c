#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450701d0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1406438f0.h"
#include "unsorted/140fc42a0.h"

int8_t sub_1450701d0(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_1450701d0_32 *v2;
    uint64_t v3;
    struct s_1450701d0_33 *v4;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 56) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            v3 = v2->f0x380_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_1499ab1b8;
                *(uint32_u *)a2 = (v3 + v1 * v2->f0x388_64 - v4->f0x0_64) / v4->f0x8_32;
                return 1;
            }
        }
    }
    return 0;
}
