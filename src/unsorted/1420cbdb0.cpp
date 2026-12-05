#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cbdb0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"

void class_1465eaa80::vf1(struct s_140007b80_0 *a2)
{
    uint32_t v1, v7;
    void *v2, *v8;
    uint64_t v3, v4, v5, v6, v9, v10, v11, v12;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            v5 = a2->f0x0_64;
            v6 = a2->f0x8_64;
            if (v5 == 0) {
                ((fn_t)v6)(5, v4);
            } else {
                ((fn_t)v6)(v5, 5, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v7 = this->f0x3c_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)this->f0x40_64;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(((char *)(v8)) + v9);
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        if (v11 == 0) {
            ((fn_t)v12)(5, v10);
        } else {
            ((fn_t)v12)(v11, 5, v10);
        }
        v9 = v9 + 8;
    } while ((uint64_t)v7 << 3 != v9);
    return;
}
