#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399b690.h"
#include "unsorted/140d01e10.h"

struct s_14399b690_16 *sub_14399b690(void *a1)
{
    struct s_14399b690_16 *v1;

    v1 = (struct s_14399b690_16 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0xccc9_8 = v1->f0xccc9_8 - 1;
    }
    return v1;
}
