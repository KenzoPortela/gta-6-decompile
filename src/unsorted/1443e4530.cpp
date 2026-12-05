#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e4530.h"
#include "unsorted/1409381e0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1443e44a0.h"

int8_t class_146622170::vf4()
{
    struct s_1443e4530_32 *v1;
    uint16_t v2;
    void *v3;
    uint32_t v4;
    uint64_t v5;
    bool v6;

    v1 = (struct s_1443e4530_32 *)sub_1409381e0(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x50_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x48_64;
    v4 = this->f0x14_32;
    v5 = 0;
    for (;;) {
        v6 = v4 == *(uint32_u *)(((char *)(v3)) + v5);
        v1 = (struct s_1443e4530_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v6);
        if (v6) {
            return (uint64_t)v1;
        }
        if (((uint64_t)v2 << 2) - 4 != v5) {
            v5 = v5 + 4;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}
