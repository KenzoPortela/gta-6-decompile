#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e0b30.h"
#include "unsorted/1407c2f60.h"
#include "unsorted/1407c30b0.h"
#include "unsorted/144817790.h"
#include "unsorted/144da62a0.h"

void sub_1416e0b30(uint64_t a1, struct class_1466802c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466802c0 *)(a2))->ctor(); return;
}

struct class_146680260 *sub_1416e0b40(void *a1, struct class_146680260 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_146680260 *)(a2))->ctor(a1);
}

struct class_1466802c0 *class_1466802c0::ctor()
{
    ((struct class_146680200 *)((struct class_146680200 *)this))->ctor_2();
    this->vt = ((struct class_1466802c0_vtbl *)((void *)&g_1466802c0));
    return this;
}

struct class_146680260 *class_146680260::ctor(void *a2)
{
    ((struct class_146680200 *)((struct class_146680200 *)this))->ctor_2();
    this->vt = ((struct class_146680260_vtbl *)((void *)&g_146680260));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 72);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 88);
    return this;
}
