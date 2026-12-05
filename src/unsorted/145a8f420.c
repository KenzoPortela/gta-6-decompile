#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8f420.h"
#include "unsorted/140844220.h"

void sub_145a8f420(struct s_145a8f420_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 56;
        v3 = (uint64_t)v1 * 104;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 104) break;
            v2 = v2 + 104;
            v3 = v3 - 104;
        }
    }
    a1->f0x30_64 = 20;
    return;
}
