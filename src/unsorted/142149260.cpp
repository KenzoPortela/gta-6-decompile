#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142149260.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/141868f20.h"

struct class_14670f520 *sub_142149260(uint64_t a1, void *a2)
{
    struct class_14670f520 *v1;

    v1 = ((struct class_14670f520 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670f520_vtbl *)((void *)&g_14670f520));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
