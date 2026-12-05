#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ff1a0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14089a2c0.h"
#include "unsorted/1423f9110.h"
#include "unsorted/144d9a260.h"

struct class_1461d7530 *class_1461d7530::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    struct s_1403c9020_0 *v2;
    uint64_t v3;

    this->vt = ((struct class_1461d7530_vtbl *)((void *)&g_1461d7530));
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = ((struct s_140008d40_0 *)(((char *)((void *)this)) + 24));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            sub_1403c9020(v2);
            v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    this->f0x10_64 = 5;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
