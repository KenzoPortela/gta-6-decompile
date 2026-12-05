#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144896fb0.h"

void *sub_144896fb0(struct s_144896fb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = (a2 + 15) & 0xfffffffffffffff0;
    v2 = a1->f0x38_64;
    a1->f0x38_64 = v2 - v1;
    return (void *)(v2 + a1->f0x20_64 - v1);
}
