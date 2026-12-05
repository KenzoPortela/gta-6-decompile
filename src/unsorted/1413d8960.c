#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413d8960.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c9c0.h"

void sub_1413d8960(struct s_1413d8960_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 21) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 336) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 168);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}
