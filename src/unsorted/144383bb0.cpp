#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144383bb0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"

void class_1465eaa80::vf21()
{
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    if ((this->f0x6c_8 & 2) != 0) {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 614) != 0) goto L_b5;
    }
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 21)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
L_b5:
    v5 = this->f0x3c_32;
    if (v5 != 0) {
        v6 = (void *)this->f0x40_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v6)) + v7);
            VCALL(v8, 21)(v8);
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    }
    return;
}
