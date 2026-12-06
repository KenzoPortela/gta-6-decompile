#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dfca40.h"
#include "unsorted/140040870.h"

struct s_143dfca40_16 *sub_143dfca40(struct s_143dfca40_0 *a1)
{
    struct s_143dfca40_16 *v1;

    v1 = (struct s_143dfca40_16 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = *(uint64_u *)v1->f0x0_64 + v1->f0x8_64;
    return v1;
}
