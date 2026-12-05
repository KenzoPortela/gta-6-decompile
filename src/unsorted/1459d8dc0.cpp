#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d8dc0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/141ca1800.h"
#include "unsorted/144f136d0.h"

struct class_1463df760 *class_1463df760::ctor_2(struct class_1463df7a0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463df760_vtbl *)((void *)&g_1463df760));
    return this;
}
