#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e67fd0.h"
#include "unsorted/14000aa70.h"

void *sub_144e67fd0(struct s_144e67fd0_0 *a1, uint32_t a2)
{
    if ((a1->f0x28_8 & 1) == 0) {
        if (a1->f0x4c_16 > a2) {
            return (void *)((uint64_t)a2 * 80 + a1->f0x8_64);
        }
    }
    return NULL;
}
