#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e96700.h"
#include "unsorted/141035560.h"

void *sub_144e96700(struct s_144e96700_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v7;
    bool v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x14_32;
    v3 = a1->f0x0_64;
    if ((~v3 & 0xffff00000000) == 0) {
        v4 = NULL;
    } else {
        do {
            v4 = v1 + (uint16_t)(v3 >> 32) * v2;
            v5 = a1->f0x0_64;
            v6 = v3 == v5;
            a1->f0x0_64 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v4 << 32) : v5;
            v7 = v6 ? v3 : v5;
            if (v3 == v5) {
                return v4;
            }
            v3 = v7;
        } while ((~v3 & 0xffff00000000) != 0);
        v4 = NULL;
    }
    return v4;
}
