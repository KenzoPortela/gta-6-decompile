#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420d4a20.h"
#include "unsorted/140017050.h"
#include "unsorted/140202a70.h"
#include "unsorted/144dda430.h"

void class_1465f86b0::vf15()
{
    uint32_t v1, v2;

    if (this->f0x10c_32 != 0) {
        v1 = 0;
        do {
            sub_144de2690(((struct class_1465f7e20 *)(*(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v1 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))));
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < this->f0x10c_32);
    }
    return;
}
