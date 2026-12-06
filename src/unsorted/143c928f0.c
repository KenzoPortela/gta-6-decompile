#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c928f0.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/144f9fd70.h"

struct s_143c928f0_16 *sub_143c928f0(void *a1)
{
    struct s_143c928f0_16 *v1;

    v1 = (struct s_143c928f0_16 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v1->f0xe6e_8 = v1->f0xe6e_8 & 0xfd;
    return v1;
}
