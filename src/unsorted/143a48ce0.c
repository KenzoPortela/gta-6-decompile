#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a48ce0.h"
#include "unsorted/140294b60.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/141fda820.h"
#include "unsorted/144dd7160.h"

int32_t sub_143a48ce0(void *a1)
{
    struct s_143a48ce0_33 *v1;
    uint64_t v2;

    sub_14031ebd0(*(uint64_u *)a1, 50);
    v1 = (struct s_143a48ce0_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v2 = sub_141fda820(v1, 15);
    v1->f0x3a_8 = v1->f0x3a_8 | 2;
    return v2;
}
