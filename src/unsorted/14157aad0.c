#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14157aad0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c9c0.h"

void sub_14157aad0(struct s_14157aad0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 57) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 912) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 456);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}
