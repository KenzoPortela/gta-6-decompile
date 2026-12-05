#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14576b440.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140151590.h"

void sub_14576b440(struct s_14576b440_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 51) << 1)) = 0xffff;
    return;
}
