#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b7d6e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140161c00.h"
#include "unsorted/141519f70.h"
#include "unsorted/144d9a260.h"

void *sub_142b7d6e0(struct s_142b7d6e0_0 *a1, void *a2)
{
    void *v1, *v5;
    uint64_t v2, v4, v6, v7;
    struct s_142b7d6e0_32 *v3;
    uint32_t v8;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = a2 + 32;
    v4 = (v2 << 5) + (uint64_t)v1;
    if ((uint64_t)v3 != v4) {
        do {
            v5 = (void *)v3 - 24;
            v6 = *(uint64_u *)v5;
            *(uint64_u *)((void *)v3 - 32) = v3->f0x0_64;
            v7 = v3->f0x8_64;
            if (v6 == v7) goto continue_b4;
            v3->f0x8_64 = 0;
            *(uint64_u *)v5 = v7;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b4:
            *(uint32_u *)((void *)v3 - 9) = v3->f0x17_32;
            *(uint64_u *)((void *)v3 - 16) = v3->f0x10_64;
            v3 = (void *)v3 + 32;
        } while ((uint64_t)v3 != v4);
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v8 = (uint32_t)v2 - 1;
    a1->f0x4_32 = v8;
    sub_140161c00(v1 + ((uint64_t)v8 << 5));
    return a2;
}
