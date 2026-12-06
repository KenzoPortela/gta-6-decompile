#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14592ff60.h"
#include "unsorted/14168bbe0.h"
#include "unsorted/144d9a260.h"

struct s_14592ff90_0 *sub_14592ff60(void)
{
    struct s_14592ff90_0 *v1;

    v1 = (struct s_14592ff90_0 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        sub_14592ff90(v1);
    }
    return v1;
}

struct s_14592ff90_0 *sub_14592ff90(struct s_14592ff90_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return a1;
}
