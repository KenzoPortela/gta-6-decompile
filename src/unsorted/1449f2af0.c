#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449f2af0.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/144d9a260.h"

void sub_1449f2af0(struct s_1449f2af0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 72;
            v3 = v3 - 72;
        } while (v3 != 0);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    return;
}
