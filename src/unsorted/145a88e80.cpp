#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a88e80.h"
#include "unsorted/143095910.h"
#include "unsorted/1430959a0.h"
#include "unsorted/144f97130.h"

void sub_145a88e80(uint64_t a1, uint64_t a2)
{
    struct class_1463cb720 *v1;

    v1 = (struct class_1463cb720 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463cb790 *)((struct class_1463cb790 *)v1))->ctor(a2);
        v1->vt = ((struct class_1463cb720_vtbl *)((void *)&g_1463cb720));
    }
    return;
}

struct class_1463cb790 *class_1463cb790::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463cb790_vtbl *)((void *)&g_1463cb790));
    this->f0x8_64 = a2;
    return this;
}
