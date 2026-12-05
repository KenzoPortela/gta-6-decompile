#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bb1e0.h"
#include "unsorted/141b4d880.h"
#include "unsorted/141b4d920.h"
#include "unsorted/141bd0810.h"
#include "unsorted/141c2b790.h"
#include "unsorted/142474970.h"
#include "unsorted/142475500.h"
#include "unsorted/145836440.h"

struct class_1461e0720 *class_1461e0720::ctor(uint64_t a2)
{
    ((struct class_1461ecf80 *)((struct class_1461ecf80 *)this))->ctor(a2);
    this->vt = ((struct class_1461e0720_vtbl *)((void *)&g_1461ecf80));
    ((struct class_1461e0480 *)(this))->sub_145836540(0);
    sub_141b4d920(((struct s_141b4d920_0 *)(((char *)((void *)this)) + 0x12300)));
    this->vt = ((struct class_1461e0720_vtbl *)((void *)&g_1461e0720));
    return this;
}

struct class_1461ecf80 *class_1461ecf80::ctor(uint64_t a2)
{
    ((struct class_1461e0480 *)((struct class_1461e0480 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ecf80_vtbl *)((void *)&g_1461ecf80));
    return this;
}
