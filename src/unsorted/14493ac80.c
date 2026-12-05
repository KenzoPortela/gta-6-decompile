#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14493ac80.h"
#include "unsorted/14000aa70.h"

void sub_14493ac80(void *a1, struct s_14493ac80_1 *a2)
{
    struct s_14493ac80_32 *v1;

    v1 = (struct s_14493ac80_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x104_32 = *(uint32_u *)a1;
    }
    return;
}
