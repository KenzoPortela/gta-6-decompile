#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dee8c0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/144dee900.h"

uint64_t sub_144dee8c0(void *a1)
{
    struct s_144dee8c0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_144dee8c0_32 *)sub_144dee900(a1);
    if (v1 != NULL) {
        v2 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v1->f0x6_16 << 4);
        v3 = *(uint32_u *)(v2 + 12);
        v4 = *(uint8_t *)(v2 + 14);
        if ((uint8_t)(v4 < (uint8_t)v3 ? (uint32_t)v4 : v3) != 0) {
            return *(uint64_u *)v2;
        }
    }
    return 0;
}
