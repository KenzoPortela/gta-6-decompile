#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd8450.h"
#include "unsorted/14002d460.h"
#include "unsorted/14013ff80.h"
#include "unsorted/14076f850.h"

void sub_144cd8450(struct s_144cd8450_0 *a1, struct s_144cd8450_1 *a2, uint32_t a3)
{
    struct s_144cd8450_32 *v1;

    v1 = (struct s_144cd8450_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0x74_32); return;
}
