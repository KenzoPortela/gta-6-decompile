#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141760fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/144f98320.h"

int32_t sub_141760fb0(struct s_141760fb0_0 *a1)
{
    struct s_141760fe0_0 *v1;

    v1 = (struct s_141760fe0_0 *)sub_144f98910(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141760fe0(v1);
}

int8_t sub_141760fe0(struct s_141760fe0_0 *a1)
{
    if ((a1->f0x14_32 | a1->f0x10_32) == 0) {
        return a1->f0x18_32 == 0;
    }
    return 0;
}
