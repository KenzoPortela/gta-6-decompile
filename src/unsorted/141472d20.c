#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141472d20.h"
#include "unsorted/140999470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea5b80.h"

void sub_141472d20(struct s_141472d20_0 *a1, struct s_141472d20_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    struct s_141472d20_32 *v4, *v5;

    if (a2 == NULL || a2->f0x100_8 != 0) {
        return;
    }
    v1 = a1->f0x78_32;
    if (v1 == 0) {
        VCALL(a2, 0)(a2, 0);
        sub_144ea5b80((void *)a1 + 48, a2); return;
    }
    v2 = a2->f0xfc_32;
    v3 = (void *)(a1->f0x70_64 + ((uint64_t)(v2 % v1) << 3));
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        VCALL(a2, 0)(a2, 0);
        sub_144ea5b80((void *)a1 + 48, a2); return;
    }
    if (v2 != v4->f0x0_32) {
        for (;;) {
            v5 = (struct s_141472d20_32 *)v4->f0x10_64;
            if (v5 == NULL) {
                VCALL(a2, 0)(a2, 0);
                sub_144ea5b80((void *)a1 + 48, a2); return;
            }
            if (v2 != v5->f0x0_32) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = (void *)v4 + 16;
        v4 = v5;
    }
    *(uint64_u *)v3 = v4->f0x10_64;
    sub_144d9c130(v4);
    a1->f0x80_32 = a1->f0x80_32 - 1;
    VCALL(a2, 0)(a2, 0);
    sub_144ea5b80((void *)a1 + 48, a2); return;
}
