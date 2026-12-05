#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587bee0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14042a940.h"
#include "unsorted/14488c860.h"
#include "unsorted/14587bf40.h"

struct class_146687400 *sub_14587bee0(uint64_t a1, void *a2)
{
    struct class_146687400 *v1;

    v1 = ((struct class_146687400 *)(*(ptr_u *)a2));
    ((struct class_146687200 *)((struct class_146687200 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146687400_vtbl *)((void *)&g_146687400));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 272;
    sub_14587bf30(v1, a2);
    return v1;
}

void sub_14587bf30(struct class_146687400 *a1, void *a2)
{
    sub_14042a940(((struct class_146687200 *)(a1)), a2); return;
}
