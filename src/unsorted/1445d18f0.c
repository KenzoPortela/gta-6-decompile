#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445d18f0.h"
#include "unsorted/14001cc30.h"

uint64_t sub_1445d18f0(struct s_1445d18f0_0 *a1)
{
    struct s_1445d18f0_32 *v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1445d18f0_32 *)a1->f0x10_64;
    v2 = v1->f0x38_64;
    v3 = v1->f0x40_64;
    return v3 > v2 ? v3 : v2;
}
