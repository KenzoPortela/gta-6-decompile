#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142462c70.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/141dca600.h"
#include "unsorted/144d9a260.h"

struct class_1461da1f0 *class_1461da1f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461da1f0::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1461da1f0_vtbl *)((void *)&g_1461da1f0));
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 96)));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v2 = this->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v3 = this->f0x48_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return;
}
