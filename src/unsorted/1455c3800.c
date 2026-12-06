#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c3800.h"
#include "unsorted/142aaa9a0.h"

void sub_1455c3800(struct s_1455c3800_0 *a1)
{
    if (a1 != NULL) {
        (void)(atomic_xchg8((uint64_t)&a1->f0x1b7_8, 1));
    }
    return;
}
