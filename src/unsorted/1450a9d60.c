#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450a9d60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1401ff730.h"
#include "unsorted/145227760.h"

void sub_1450a9d60(struct s_1450a9d60_0 *a1, struct s_1401ea720_1 *a2)
{
    uint64_t v1;
    struct s_1450a9d60_32 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 496);
    if (v1 != (uint64_t)sub_145228df0) {
        v2 = (struct s_1450a9d60_32 *)((fn_t)v1)(a1, sub_145228df0);
    } else {
        v2 = (struct s_1450a9d60_32 *)sub_145228df0((struct class_1466cb1e0 *)a1, 240);
    }
    if (v2 == NULL) {
        return;
    }
    sub_1401ea720(v2->f0x50_64, a2, 0); return;
}
