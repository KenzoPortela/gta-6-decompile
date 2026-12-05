#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142005860.h"
#include "unsorted/140517bd0.h"
#include "unsorted/145297a00.h"
#include "unsorted/14535e590.h"

uint64_t class_1463d75f0::vf9()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct class_1463d74d0 *)((struct class_1463d74d0 *)sub_145297a90(*(uint16_u *)(((char *)(v2)) + v3))))->vf8();
            if ((uint8_t)v4 == 0) {
                return v4;
            }
            if (((uint64_t)v1 << 1) - 2 == v3) {
                return v4;
            }
            v3 = v3 + 2;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
