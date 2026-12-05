#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441acdc0.h"
#include "unsorted/140685a10.h"

int8_t class_1465b26a0::vf13(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    bool v4;

    if (this->f0x308_8 != 1) {
        return 0;
    }
    v1 = this->f0x2fc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x300_64;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(v2)) + v3) == a2;
        if (v4) break;
        if (((uint64_t)v1 << 3) - 8 != v3) {
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return v4;
}
