#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edb8d0.h"
#include "unsorted/14000aa70.h"

void *sub_145edb8d0(uint64_t a1, void *a2, struct s_145edb8d0_2 *a3)
{
    uint32_t v1;

    if (a3 == NULL) {
        v1 = 0xfffcffff;
    } else {
        v1 = a3->f0xa0_32;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
