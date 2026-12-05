#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413a1d30.h"
#include "unsorted/140cb1550.h"
#include "unsorted/1413a1cd0.h"
#include "unsorted/144822e20.h"
#include "unsorted/144da62a0.h"

struct class_14667fcc0 *sub_1413a1d30(void *a1, struct class_14667fcc0 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667fcc0 *)(a2))->ctor(a1);
}

struct class_14667fcc0 *class_14667fcc0::ctor(void *a2)
{
    ((struct class_14667fa50 *)((struct class_14667fa50 *)this))->ctor(a2);
    this->vt = ((struct class_14667fcc0_vtbl *)((void *)&g_14667fcc0));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 240);
    return this;
}
