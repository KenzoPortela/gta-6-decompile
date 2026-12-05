#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b6c5b0.h"
#include "unsorted/143095a90.h"
#include "unsorted/144f97130.h"
#include "unsorted/1459e0550.h"

void sub_145b6c5b0(uint64_t a1, uint64_t a2)
{
    struct class_1463cb6f0 *v1;

    v1 = (struct class_1463cb6f0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463cb6f0 *)(v1))->ctor(a2);
    }
    return;
}

struct class_1463cb6f0 *class_1463cb6f0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463cb6f0_vtbl *)((void *)&g_1463cb6f0));
    this->f0x18_64 = a2;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_1459e05c0(((struct class_1461cd350 *)(this)));
    return this;
}
