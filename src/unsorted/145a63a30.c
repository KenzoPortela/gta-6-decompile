#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a63a30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144d9a260.h"

struct s_145a63a60_0 *sub_145a63a30(void)
{
    struct s_145a63a60_0 *v1;

    v1 = (struct s_145a63a60_0 *)sub_144d9c160(12, 4);
    if (v1 != NULL) {
        sub_145a63a60(v1);
    }
    return v1;
}

struct s_145a63a60_0 *sub_145a63a60(struct s_145a63a60_0 *a1)
{
    a1->f0x0_64 = 0x40800000;
    a1->f0x8_32 = 0;
    return a1;
}
