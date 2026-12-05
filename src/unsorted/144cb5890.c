#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb5890.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002d460.h"
#include "unsorted/144f9e6d0.h"

void sub_144cb5890(struct s_144cb5890_0 *a1, struct s_144cb5890_1 *a2, uint32_t a3)
{
    struct s_144cb5890_32 *v1;

    v1 = (struct s_144cb5890_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x104_32); return;
}
