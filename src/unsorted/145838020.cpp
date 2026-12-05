#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145838020.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140369730.h"
#include "unsorted/140b21980.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/1412bdf90.h"
#include "unsorted/143b6d490.h"
#include "unsorted/1451e8820.h"
#include "unsorted/1453defa0.h"

void class_1466857a0::vf86()
{
    uint32_t v1;

    v1 = this->f0x438_32;
    if (v1 != -1) {
        sub_1412bdf90(v1);
        this->f0x438_32 = 0xffffffff;
    }
    if ((uint8_t)sub_1453df180(this->f0x440_16, ((void *)(this->f0x448_64))) != 0) {
        sub_140beb460(((struct s_1409ab5e0_0 *)(((char *)((void *)this)) + 1088)));
        sub_140b21980(((char *)((void *)this)) + 1088);
    }
    sub_145838090(this->f0x414_32, ((void *)(this->f0x418_64))); return;
}

void sub_145838090(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_145838090_32 *v2;
    uint32_t v3;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_1400b3550_60 *)(*(ptr_u *)(((char *)(a2)) + v1)));
        if (v2 != NULL) {
            v3 = v2->f0x2c_32;
            if (v3 != -1) {
                sub_143b6d490(v3);
                v2->f0x2c_32 = 0xffffffff;
            }
            if (v2->f0x20_32 != 0) {
                if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)v2)) + 32))) != 0) {
                    sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)v2)) + 32)));
                    sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)v2)) + 32)));
                }
            }
        }
        v1 = v1 + 8;
        if ((uint64_t)a1 << 3 == v1) break;
    }
    return;
}
