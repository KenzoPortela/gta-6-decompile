#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457996a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/1419d0000.h"
#include "unsorted/144d9a260.h"

struct class_146323b90 *class_146323b90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146323b90::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146323b90_vtbl *)((void *)&g_146323b90));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 88)));
    v2 = this->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x60_64 = 0;
    if (this->f0x3a_16 != 0) {
        v3 = this->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
