#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f6560.h"
#include "unsorted/1442f6500.h"
#include "unsorted/144f97130.h"

void class_1465ca760::vf3()
{
    struct class_1465ca640 *v1;

    v1 = (struct class_1465ca640 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465ca640 *)(v1))->ctor(this);
    }
    return;
}

struct class_1465ca640 *class_1465ca640::ctor(struct class_1465ca760 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ca640_vtbl *)((void *)&g_1465ca640));
    return this;
}
