#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a70270.h"
#include "unsorted/140439a60.h"

void sub_141a70270(struct class_146660100 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x124_32;
    if (v1 == 0) {
        a1->f0x124_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x128_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    a1->f0x124_32 = 0;
    return;
}
