#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142564d60.h"
#include "unsorted/140080df0.h"
#include "unsorted/1413457d0.h"

void sub_142564d60(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_142564d60_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            sub_141345970(v2, sub_140081790(v2->f0x28_32));
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}
