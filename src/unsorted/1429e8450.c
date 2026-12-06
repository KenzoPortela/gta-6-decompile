#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e8450.h"
#include "unsorted/14001a900.h"

struct s_1429e8450_16 *sub_1429e8450(struct s_1429e8450_0 *a1)
{
    struct s_1429e8450_16 *v1;

    v1 = (struct s_1429e8450_16 *)a1->f0x60_64;
    if (v1 != NULL) {
        v1->f0x70_32 = v1->f0x70_32 + 1;
    }
    return v1;
}
