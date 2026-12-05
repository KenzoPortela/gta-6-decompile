#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e3fc20.h"
#include "unsorted/140087040.h"
#include "unsorted/140115ab0.h"
#include "unsorted/14036e810.h"
#include "unsorted/142240da0.h"

struct class_146558760 *class_146558760::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_14659ef10 *)((struct class_14659ef10 *)this))->ctor();
    this->vt = ((struct class_146558760_vtbl *)((void *)&g_146558760));
    this->f0x28_64 = a2;
    this->f0x30_64 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}
