#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14308c770.h"
#include "unsorted/140a0a0c0.h"

void sub_14308c770(struct s_14308c770_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_8;
    v3 = (void *)(v1 + 680);
    if (*(uint8_t *)v3 != v2) {
        *(uint8_t *)v3 = v2;
    }
    if (a1->f0x1_8 == 1) {
        *(uint8_t *)(v1 + 688) = 1;
    }
    return;
}
