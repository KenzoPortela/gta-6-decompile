#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154e7b0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1410aa2f0.h"
#include "unsorted/14154e7e0.h"

void sub_14154e7b0(struct s_14154e7b0_0 *a1, struct s_14154e7e0_0 *a2)
{
    a1->f0x340_64 = (uint64_t)a2;
    if (a2 != NULL) {
        if (sub_14154e7e0(a2) != 0) {
            a1->f0x36c_8 = a1->f0x36c_8 | 1;
        }
    }
    return;
}
