#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc3a60.h"
#include "unsorted/141736ad0.h"

void class_14632d9f0::vf1()
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            sub_141736ad0(*(uint64_u *)(((char *)(v2)) + v3), 0);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v4 = this->f0x10_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x8_64;
        v6 = 0;
        for (;;) {
            sub_141736ad0(*(uint64_u *)(((char *)(v5)) + v6), 1);
            v6 = v6 + 8;
            if ((uint32_t)v4 << 3 == v6) break;
        }
    }
    return;
}
