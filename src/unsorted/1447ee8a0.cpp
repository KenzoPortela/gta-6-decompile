#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447ee8a0.h"
#include "unsorted/1412e3d00.h"

void class_14667d150::vf15(uint64_t a2, void *a3)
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
    do {
        v4 = (uint64_t)*(uint16_u *)v3 & 0xf;
        if (v4 == 0) goto continue_1447ee8dc;
        v5 = 0;
        do {
            v6 = (uint64_t)v3 + (v5 << 1) + 4;
            *(uint16_u *)v6 = *(uint16_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v6 << 2));
            v5 = v5 + 1;
        } while (v4 != v5);
    continue_1447ee8dc:
        v3 = ((char *)(v3)) + 96;
    } while ((uint64_t)v3 != ((uint32_t)((uint64_t)v1 * 3) << 5) + (uint64_t)v2);
    return;
}
