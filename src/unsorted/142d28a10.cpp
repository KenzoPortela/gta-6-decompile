#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d28a10.h"
#include "unsorted/1414f3040.h"
#include "unsorted/142d289a0.h"

struct class_14636c920 *class_14636c920::ctor(void *a2)
{
    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->ctor(a2);
    this->vt = ((struct class_14636c920_vtbl *)((void *)&g_14636c920));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
