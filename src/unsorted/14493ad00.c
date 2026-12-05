#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14493ad00.h"
#include "unsorted/1400ff5d0.h"

void sub_14493ad00(void *a1, struct s_14493ad00_1 *a2)
{
    struct s_14493ad00_32 *v1;

    v1 = (struct s_14493ad00_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x100_32 = *(uint32_u *)a1;
    }
    return;
}
