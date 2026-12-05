#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416acdb0.h"
#include "unsorted/1400054d0.h"
#include "unsorted/1406ed5a0.h"
#include "unsorted/1406ed5e0.h"
#include "unsorted/1406ed890.h"
#include "unsorted/144d9a260.h"

struct class_14671ce60 *class_14671ce60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671ce60_vtbl *)((void *)&g_14671ce60));
    sub_1406ed890(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 328)));
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    this->vt = ((struct class_14671ce60_vtbl *)((void *)&g_14671ce40));
    class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)this + 56));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
