#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f31a30.h"
#include "unsorted/14018d860.h"

void sub_145f31a30(void *a1, struct s_145f31a30_1 *a2)
{
    struct s_145f31a30_32 *v1;

    v1 = (struct s_145f31a30_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x220_32 = *(uint32_u *)a1;
    }
    return;
}
