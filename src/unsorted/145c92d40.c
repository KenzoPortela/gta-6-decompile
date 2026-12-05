#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c92d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14223cd80.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

void sub_145c92d40(struct s_145c92d40_0 *a1, uint64_t a2)
{
    if (a1->f0x0_64 != 0) {
        sub_145171ef0(a1->f0x8_32);
    }
    a1->f0x0_64 = a2;
    if (a2 != 0) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(a2);
    }
    return;
}
