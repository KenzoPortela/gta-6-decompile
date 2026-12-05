#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144621cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/141223540.h"
#include "unsorted/141f939f0.h"

void class_146205bb0::vf2(struct s_140001440_32 *a2)
{
    sub_144621ce0(a2->f0x9c_32, this->f0x8_32); return;
}

void sub_144621ce0(uint32_t a1, uint32_t a2)
{
    struct s_144621ce0_32 *v1;

    v1 = (struct s_144621ce0_32 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v1->f0x1bc_32 = a2;
        v1->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
