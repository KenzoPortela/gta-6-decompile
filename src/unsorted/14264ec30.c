#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264ec30.h"
#include "unsorted/140308b50.h"
#include "unsorted/144d9a260.h"

struct s_14264ec30_16 *sub_14264ec30(void)
{
    struct s_14264ec30_16 *v1;

    v1 = (struct s_14264ec30_16 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v1 + 24) = 0xff7fffffff7fffff;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
