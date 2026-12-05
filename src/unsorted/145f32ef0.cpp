#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f32ef0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1402a5ac0.h"
#include "unsorted/1414e8b70.h"
#include "unsorted/1414e8cd0.h"
#include "unsorted/145171ec0.h"

void sub_145f32ef0(struct s_145f32ef0_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fee488)));
    v1 = (void *)local_20;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v1 + 8)))->ctor(((void *)(*(uint64_u *)a2)));
    return;
}
