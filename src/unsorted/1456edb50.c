#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456edb50.h"
#include "unsorted/141913cb0.h"

void *sub_1456edb50(void *a1, struct s_1456edb50_1 *a2)
{
    struct s_141913d00_0 *v1;

    v1 = (struct s_141913d00_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return a1;
    }
    return sub_141913d00(v1, *(uint64_u *)a1);
}
