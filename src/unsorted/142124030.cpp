#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142124030.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140486590.h"
#include "unsorted/140486630.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/144d9a260.h"

struct class_146687cd0 *class_146687cd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146687cd0_vtbl *)((void *)&g_146687cd0));
    this->f0x120_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 288)));
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
