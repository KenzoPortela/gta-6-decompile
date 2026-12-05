#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f29b40.h"
#include "unsorted/1406b03a0.h"

void class_14667d780::vf15(uint64_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = v2;
    for (;;) {
        v4 = (uint64_t)*(uint16_u *)v3 & 0xf;
        v5 = 0;
        while (v4 != v5) {
            v6 = (uint64_t)v3 + (v5 << 1) + 4;
            *(uint16_u *)v6 = *(uint16_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v6 << 2));
            v5 = v5 + 1;
        }
        v3 = ((char *)(v3)) + 304;
        if ((uint64_t)v3 == (uint64_t)v1 * 304 + (uint64_t)v2) break;
    }
    return;
}
