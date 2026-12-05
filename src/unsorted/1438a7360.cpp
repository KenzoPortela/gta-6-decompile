#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a7360.h"
#include "unsorted/1400beae0.h"
#include "unsorted/140a0f6d0.h"
#include "unsorted/1438a2e80.h"

struct class_1465156e0 *class_1465156e0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->ctor(a2, a3, a4, a5);
    this->f0x128_64 = (uint64_t)this + 304;
    this->f0x120_64 = 4;
    this->vt = ((struct class_1465156e0_vtbl *)((void *)&g_1465156e0));
    return this;
}
