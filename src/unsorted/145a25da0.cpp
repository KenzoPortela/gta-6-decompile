#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a25da0.h"
#include "unsorted/14068df40.h"
#include "unsorted/142002990.h"

void sub_145a25da0(uint64_t a1, struct class_1463d7260 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7260 *)(a2))->ctor(); return;
}

struct class_1463d7260 *class_1463d7260::ctor()
{
    this->vt = ((struct class_1463d7260_vtbl *)((void *)&g_1463d7260));
    this->f0x8_32 = 2;
    sub_14068df40(((char *)((void *)this)) + 12);
    return this;
}
