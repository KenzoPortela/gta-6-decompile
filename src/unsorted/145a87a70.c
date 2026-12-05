#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a87a70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c9c0.h"

void sub_145a87a70(struct s_145a87a70_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 51) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 816) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 408);
    VCALL(v2, 1)(v2, a1, v1, a2); return;
}
