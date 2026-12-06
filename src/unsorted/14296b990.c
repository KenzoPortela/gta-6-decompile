#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14296b990.h"
#include "unsorted/14296b960.h"

void sub_14296b990(struct s_14296b990_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = atomic_and32((uint64_t)&a1->f0x70_32, 0xfffffffe);
    }
    return;
}
