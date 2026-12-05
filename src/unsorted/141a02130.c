#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a02130.h"
#include "unsorted/14074bad0.h"
#include "unsorted/141a02150.h"

void sub_141a02130(struct s_141a02130_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    sub_141a02150((void *)a1 + 96, v1); return;
}
