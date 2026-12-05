#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433144e0.h"
#include "unsorted/140203c40.h"
#include "unsorted/140203cb0.h"
#include "unsorted/1410d6ba0.h"
#include "unsorted/14330f8a0.h"
#include "unsorted/144d9a260.h"

struct class_1463f03c0 *sub_1433144e0(struct class_1463f03c0 *a1, uint32_t a2)
{
    a1->vt = ((struct class_1463f03c0_vtbl *)((void *)&g_1463f03c0));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
