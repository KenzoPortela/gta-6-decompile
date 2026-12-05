#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420d4d80.h"
#include "unsorted/140017050.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/144dda430.h"

void class_1465f8980::vf15()
{
    int8_t v1, v3;
    int64_t v2;
    uint16_t v4;
    void *v5;

    v1 = this->f0x224_8;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 180);
        if (v4 != 0xffff) {
            v5 = (void *)(v4 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            sub_144de2690(((struct class_1465f7e20 *)(v5)));
            v3 = this->f0x224_8;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
