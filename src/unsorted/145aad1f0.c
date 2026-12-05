#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aad1f0.h"
#include "unsorted/140844220.h"

void sub_145aad1f0(struct s_145aad1f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 64;
        v3 = (uint64_t)v1 * 208;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 208) break;
            v2 = v2 + 208;
            v3 = v3 - 208;
        }
    }
    a1->f0x30_64 = 5;
    return;
}
