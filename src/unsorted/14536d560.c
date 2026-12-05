#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14536d560.h"
#include "unsorted/1406a7a50.h"

int32_t sub_14536d560(struct s_14536d560_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x28e4_32;
    if (v1 != 0) {
        memset((void *)a1 + 0x2864, (a2 & 0xffffffffffffff00) | 255, (uint64_t)v1 << 1);
    }
    a1->f0x28e4_32 = 0;
    v2 = a1->f0x4ce8_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v3;
            *(uint32_u *)(v4 + 0x28e8) = 0xffff;
            *(uint16_u *)(v4 + 0x28ec) = 0;
            v3 = v3 + 6;
            if (((uint64_t)v2 << 1) + ((uint64_t)v2 << 2) == v3) break;
        }
    }
    a1->f0x4ce8_32 = 0;
    a1->f0x20_32 = 0;
    a1->f0x30_32 = 0;
    a1->f0x848_32 = 0;
    a1->f0x2850_32 = 0;
    return 0;
}
