#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14225baf0.h"
#include "unsorted/140013790.h"
#include "unsorted/141b17990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145999fc0.h"

uint64_t class_1463158c0::dtor()
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_1463158c0_vtbl *)((void *)&g_1463158c0));
    this->f0x10_64 = (uint64_t)&g_146315958;
    sub_145999fc0(this);
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x20_64 = 0;
    this->vt = ((struct class_1463158c0_vtbl *)((void *)&g_146209118));
    return sub_144faf870(((struct class_146209118 *)(this)));
}
