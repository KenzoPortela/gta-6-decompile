#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144895800.h"

void sub_144895800(struct s_144895800_0 *a1)
{
    void *v1, *v2;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = *(ptr_u *)(a1->f0x8_64 + 104);
    if (v1 != NULL) {
        VCALL(v1, 9)(v1, local_28, local_38);
        v2 = *(ptr_u *)(a1->f0x8_64 + 104);
        VCALL(v2, 10)(v2, local_28, local_38);
    }
    return;
}
