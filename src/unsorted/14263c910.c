#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14263c910.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14263c940.h"

void sub_14263c910(struct s_14263c910_0 *a1, uint64_t a2)
{
    if (a1->f0x30_64 != a2) {
        sub_14263c940();
        a1->f0x30_64 = a2;
    }
    return;
}
