#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448ecd60.h"
#include "unsorted/14014d5f0.h"

struct s_1448ecd60_16 *sub_1448ecd60(void *a1, struct s_1448ecd60_1 *a2)
{
    struct s_1448ecd60_16 *v1;

    v1 = (struct s_1448ecd60_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x1f4_32 = *(uint32_u *)a1;
    }
    return v1;
}
