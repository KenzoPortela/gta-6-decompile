#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142031c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b4580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145237d80.h"

struct class_14646ee70 *class_14646ee70::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14646ee70_vtbl *)((void *)&g_14646ee70));
    this->f0x1ec_32 = 0;
    v1 = (void *)this->f0x1f0_64;
    if ((uint64_t)this + 504 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x1e8_32 = 128;
    this->f0x1f0_64 = 0;
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
