#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234ec00.h"
#include "unsorted/14087d240.h"
#include "unsorted/141bd9260.h"
#include "unsorted/14234e800.h"
#include "unsorted/14234e840.h"
#include "unsorted/144d9a260.h"

void sub_14234ec00(struct s_14234ec00_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) - 32;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 368)));
    v2 = a1->f0x178_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x178_64 = 0;
    ((struct class_1461bcc30 *)((struct class_1461bcc30 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
