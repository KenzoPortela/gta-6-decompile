#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14388aca0.h"
#include "unsorted/14002dec0.h"

uint64_t sub_14388aca0(struct s_14388aca0_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;

    v1 = a1->f0x80_64;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 63) & 0xfffffffffffffff0, rdx, (void *)a1 + 8);
}
