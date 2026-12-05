#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437472c0.h"
#include "unsorted/140003a10.h"
#include "unsorted/140092750.h"
#include "unsorted/1400f2130.h"
#include "unsorted/14204e670.h"

struct s_1437472c0_0 *sub_1437472c0(struct s_1437472c0_0 *a1, uint64_t a2)
{
    if (a1->f0x8_8 != 4) {
        a1->f0x8_8 = 4;
        sub_140092750(a1, a2);
    } else {
        sub_1400f2130(a1, a2);
    }
    return a1;
}
