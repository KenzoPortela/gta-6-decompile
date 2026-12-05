#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415a6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1406104c0.h"
#include "unsorted/1453c2790.h"

int32_t sub_14415a6a0(struct s_1453c3690_0 *a1, uint32_t a2)
{
    struct s_14415a6a0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5;

    if (a2 > 19) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (void *)a1 + 32;
    v3 = 0;
    do {
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) goto continue_14415a711;
        v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v5 & v1->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v4 & 0xfffe0000) || v1->f0x0_64 == 0) goto continue_14415a711;
        if ((uint32_t)sub_1453c3690(a1, (uint32_t)v3) == a2) {
            return v3;
        }
    continue_14415a711:
        v2 = v2 + 192;
        v3 = v3 + 1;
    } while (v3 != 20);
    return 0xffffffff;
}
