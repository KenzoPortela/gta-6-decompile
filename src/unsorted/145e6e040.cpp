#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6e040.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14021ec30.h"
#include "unsorted/14478a7a0.h"
#include "unsorted/144faf710.h"
#include "unsorted/1457b4da0.h"

struct class_146675af0 *class_146675af0::deleting_dtor(uint32_t a2)
{
    struct s_145e6e040_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_146675af0;
    sub_1457b52e0((void *)this + 40);
    this->vt = (void *)&g_146204a50;
    v1 = (struct s_145e6e040_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->vt = (void *)&g_146209118;
    sub_144faf870(this);
    if (a2 != 0) {
        sub_1400bc0e0(this);
    }
    return this;
}
