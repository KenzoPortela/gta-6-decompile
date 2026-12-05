#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b30980.h"
#include "unsorted/1405e5d30.h"
#include "unsorted/1405e5e90.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/144cb1090.h"
#include "unsorted/1457a7dc0.h"

struct class_14671ebd0 *class_14671ebd0::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671ebd0_vtbl *)((void *)&g_14671ebd0));
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)((uint64_t)this + 64)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    return this;
}
