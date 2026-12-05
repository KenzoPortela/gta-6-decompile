#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141558d00.h"
#include "unsorted/140989c90.h"
#include "unsorted/141558bd0.h"
#include "unsorted/144d9a260.h"

void class_1461d2230::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461d2230_vtbl *)((void *)&g_1461d2230));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
