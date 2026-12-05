#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145827560.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140196350.h"
#include "unsorted/14050c330.h"
#include "unsorted/1419db1e0.h"

struct s_145827560_1 *sub_145827560(struct s_145827560_0 *a1, struct s_145827560_1 *a2)
{
    struct s_145827560_32 *v1;

    a2->f0x0_64 = a1->f0x3b0_64;
    v1 = (struct s_145827560_32 *)sub_1419db1e0(a1);
    if (v1 != NULL) {
        a2->f0x0_32 = v1->f0x10_32;
        a2->f0x4_32 = v1->f0x14_32;
    }
    return a2;
}
