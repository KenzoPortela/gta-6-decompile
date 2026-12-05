#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bdc9c0.h"
#include "unsorted/140591140.h"

void sub_141bdc9c0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1;
    struct s_141bdc9c0_32 *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if (v2 != NULL && v2->f0x30_64 != 0) {
            VCALL(v2, 10)(v2, a3);
        }
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return;
}
