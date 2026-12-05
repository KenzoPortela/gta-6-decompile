#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141966950.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/144d9a260.h"

void sub_141966950(struct s_141966950_0 *a1)
{
    uint16_t v1;
    struct class_1466e4b60 *v2, *v3;
    uint64_t v4;

    v1 = a1->f0xa_16;
    v2 = (struct class_1466e4b60 *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 688;
        for (;;) {
            v3->vt->vf0_deleting_dtor(v3, 0);
            if (v4 == 688) break;
            v3 = (void *)v3 + 688;
            v4 = v4 - 688;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
