#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b687c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14012d480.h"
#include "unsorted/14032a110.h"
#include "unsorted/14032a440.h"
#include "unsorted/144e8b4f0.h"

uint64_t sub_141b687c0(struct s_141b687c0_0 *a1, uint32_t a2, struct s_144e8fdd0_0 *a3, uint32_t a4)
{
    struct s_141b687c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141b687c0_32 *)a1->f0x18_64;
    v2 = sub_14032a160(a2);
    return sub_14032a440(v1->f0x74_32, v1->f0x78_64, a3, (uint32_t)v2, a4);
}
