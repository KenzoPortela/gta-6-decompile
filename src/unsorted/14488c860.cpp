#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488c860.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/144f97130.h"
#include "unsorted/14587bf40.h"

struct class_146687400 *sub_14488c860(uint64_t a1)
{
    struct class_146687400 *v1;

    v1 = (struct class_146687400 *)sub_144f97130(264);
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146687400_vtbl *)((void *)&g_146687400));
    return v1;
}
