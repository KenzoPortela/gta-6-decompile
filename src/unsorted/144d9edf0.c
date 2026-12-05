#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d9edf0.h"

uint64_t sub_144d9edf0(struct s_144d9edf0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = a2 & 0xfffffff;
    if (v1 == 0xfffffff) {
        v2 = (void *)a1->f0x7678_64;
        v3 = (void *)((uint64_t)v2 + 0x104948);
        *(uint32_u *)v3 = *(uint32_u *)v3 | 0x4000;
        return (uint64_t)v2;
    }
    v4 = (uint64_t)v1 * 0x104949cd;
    v5 = v4 >> 42;
    v6 = *(uint64_u *)((void *)a1 + (uint64_t)(v1 - (uint32_t)(v4 >> 37) * 503) * 160 + 88) + (v5 << 2);
    *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)(v4 >> 37) & 0x1f));
    return v5;
}
