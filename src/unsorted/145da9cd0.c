#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da9cd0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14013b010.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1415a7a40.h"

void sub_145da9cd0(uint64_t a1)
{
    struct s_145da9cd0_32 *v1;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x156_8 != 2) {
        sub_1415a7a40(v1->f0x20_64); return;
    }
    sub_1402b4400(v1, &g_14ab440c8); return;
}
