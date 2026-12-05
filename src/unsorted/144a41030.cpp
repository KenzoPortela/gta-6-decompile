#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a41030.h"
#include "unsorted/1412d82c0.h"
#include "unsorted/144a372b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"

struct class_1466cc9a8 *class_1466cc9a8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466cc9a8_vtbl *)((void *)&g_1466cc9a8));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 40)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
