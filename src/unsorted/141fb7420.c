#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb7420.h"
#include "unsorted/1450bc930.h"

void sub_141fb7420(struct s_141fb7420_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;
    struct s_1450bd570_0 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_1450bd570_0 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_1450bd570) {
        ((fn_t)v1)(v2, rdx, sub_1450bd570); return;
    }
    sub_1450bd570(v2); return;
}
