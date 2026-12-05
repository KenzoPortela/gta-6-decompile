#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ad500.h"
#include "unsorted/1400c8190.h"

void sub_1443ad500(struct s_1443ad500_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x28_32;
    a1->f0x28_32 = v1 - 1;
    if (v1 == 1) {
        v2 = (void *)((uint64_t)a1 + 0xfffffffffffc31e0);
        VCALL(v2, 0)(v2, 1);
    }
    return;
}
