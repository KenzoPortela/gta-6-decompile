#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399b4d0.h"
#include "unsorted/140844220.h"

void sub_14399b4d0(struct s_14399b4d0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 56;
        v3 = (uint64_t)v1 * 168;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 168;
            v3 = v3 - 168;
        } while (v3 != 0);
    }
    a1->f0x30_64 = 16;
    return;
}
