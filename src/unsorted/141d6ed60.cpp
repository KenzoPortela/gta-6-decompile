#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6ed60.h"
#include "unsorted/1408faca0.h"
#include "unsorted/144f1b6c0.h"

uint64_t class_146400e18::sub_141d6ed60(uint16_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = this->f0xc_32;
    v2 = a2;
    if (v2 < v1 || this->f0x9c_32 + v1 <= v2) {
        v3 = ((uint64_t)(sub_144f1ba00(v1, ((void *)(this->f0x10_64)), a2)));
        if (v3 == 0) {
            return 0x6c8555b7;
        }
        v4 = (void *)(v3 + 8);
    } else {
        v4 = *(ptr_u *)(this->f0xa0_64 + ((uint64_t)(v2 - v1) << 3));
    }
    return *(uint32_u *)v4;
}
