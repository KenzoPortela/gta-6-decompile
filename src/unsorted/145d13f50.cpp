#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d13f50.h"
#include "unsorted/1400773e0.h"
#include "unsorted/142e57950.h"
#include "unsorted/142e57980.h"
#include "unsorted/144f136d0.h"

struct class_146387740 *class_146387740::ctor(struct class_14638b620 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_146387740_vtbl *)((void *)&g_146387740));
    return this;
}
