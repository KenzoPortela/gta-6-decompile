#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cf3ff0.h"
#include "unsorted/140844220.h"

void sub_142cf3ff0(struct s_142cf3ff0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 56;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    a1->f0x30_64 = 2;
    return;
}
