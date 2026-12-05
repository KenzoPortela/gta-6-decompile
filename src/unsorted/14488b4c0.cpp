#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488b4c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/14042a850.h"
#include "unsorted/144f97130.h"
#include "unsorted/14587bf40.h"

struct class_146687ad0 *sub_14488b4c0(struct s_14488b4c0_0 *a1)
{
    struct class_146687ad0 *v1;

    v1 = (struct class_146687ad0 *)sub_144f97130(280);
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(a1);
    v1->vt = ((struct class_146687ad0_vtbl *)((void *)&g_146687ad0));
    v1->f0x108_8 = a1->f0x38_8;
    v1->f0x110_32 = 0;
    v1->f0x109_32 = 0;
    v1->f0x10d_16 = 0;
    return v1;
}
