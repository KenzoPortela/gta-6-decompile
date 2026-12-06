#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144912de0.h"
#include "unsorted/1403d91c0.h"

struct s_144912de0_16 *sub_144912de0(void *a1, struct s_144912de0_1 *a2)
{
    struct s_144912de0_16 *v1;

    v1 = (struct s_144912de0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x190_32 = *(uint32_u *)a1;
    }
    return v1;
}
