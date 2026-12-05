#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb4f10.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1402a5ac0.h"
#include "unsorted/141015bb0.h"
#include "unsorted/141015d90.h"
#include "unsorted/145171ec0.h"

void sub_141bb4f10(struct s_141bb4f10_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fed2b8)));
    v1 = (void *)local_20;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    ((struct class_1466987a0 *)((struct class_1466987a0 *)((uint64_t)v1 + 8)))->ctor(((struct s_140034e90_1 *)(*(uint64_u *)a2)));
    return;
}
