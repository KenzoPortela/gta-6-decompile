#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141907480.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144d9a260.h"

struct s_1419074b0_0 *sub_141907480(void)
{
    struct s_1419074b0_0 *v1;

    v1 = (struct s_1419074b0_0 *)sub_144d9c160(12, 4);
    if (v1 != NULL) {
        sub_1419074b0(v1);
    }
    return v1;
}

struct s_1419074b0_0 *sub_1419074b0(struct s_1419074b0_0 *a1)
{
    a1->f0x0_64 = 0x3f8000003f800000;
    a1->f0x8_32 = 0xbf800000;
    return a1;
}
