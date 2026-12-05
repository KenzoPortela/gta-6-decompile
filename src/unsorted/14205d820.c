#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205d820.h"
#include "unsorted/140003c30.h"
#include "unsorted/140005030.h"
#include "unsorted/140007210.h"
#include "unsorted/14006d010.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1450563d0.h"

struct s_14205d820_0 *sub_14205d820(struct s_14205d820_0 *a1, struct s_14205d820_1 *a2)
{
    struct s_14205d820_32 *v1;
    uint64_t v2;

    v1 = (struct s_14205d820_32 *)sub_1450572a0(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x10_8 & 4) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    a1->f0x0_32 = 0;
    sub_144ec3e30(a1, v2);
    return a1;
}
