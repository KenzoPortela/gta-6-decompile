#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144911820.h"
#include "unsorted/140014c60.h"

struct s_144911820_16 *sub_144911820(void *a1, struct s_144911820_1 *a2)
{
    struct s_144911820_16 *v1;

    v1 = (struct s_144911820_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xb8_64 = *(uint64_u *)a1;
    }
    return v1;
}
