#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e3e00.h"
#include "unsorted/1432cef70.h"
#include "unsorted/1432e3ba0.h"
#include "unsorted/144d9a260.h"

struct class_1463e63e0 *class_1463e63e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e63e0_vtbl *)((void *)&g_1463e63e0));
    sub_1432cef70(((struct class_1463e63a0 *)(this)));
    if (*(uint64_u *)&g_148fe1168 == (uint64_t)this) {
        *(uint64_u *)&g_148fe1168 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
