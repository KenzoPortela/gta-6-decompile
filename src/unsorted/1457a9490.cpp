#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a9490.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140b5f990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

void class_14650a610::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14650a610_vtbl *)((void *)&g_14650a610));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
