#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a8040.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/1441c34a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1465b5060 *class_1465b5060::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b5060_vtbl *)((void *)&g_1465b5060));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_1457adea0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
