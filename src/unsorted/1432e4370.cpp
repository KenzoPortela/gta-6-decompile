#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e4370.h"
#include "unsorted/1432cef70.h"
#include "unsorted/1432e4140.h"
#include "unsorted/144d9a260.h"

struct class_1463e63a0 *class_1463e63a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e63a0_vtbl *)((void *)&g_1463e63a0));
    sub_1432cef70(this);
    if (*(uint64_u *)&g_148fe1160 == (uint64_t)this) {
        *(uint64_u *)&g_148fe1160 = 0;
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
