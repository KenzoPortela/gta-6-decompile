#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145848230.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140db04f0.h"

void sub_145848230(struct class_1461a3e80 *a1)
{
    uint32_t v1;
    struct s_145848230_32 *v2;

    if ((a1->f0x148_8 & 8) == 0) {
        v1 = atomic_or32((uint64_t)&a1->f0x148_8, 8);
        v2 = (struct s_145848230_32 *)sub_14076bf70(a1);
        sub_14076bfc0(v2->f0x12e4_32, v2->f0x12f8_64, a1->f0x130_32, 1); return;
    }
    return;
}
