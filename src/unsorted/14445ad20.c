#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14445ad20.h"
#include "unsorted/1408661b0.h"

uint64_t sub_14445ad20(struct s_14445ad20_0 *a1)
{
    struct s_14445ad20_32 *v1;
    uint64_t v2, v4, v6;
    void *v3;
    bool v5;

    v1 = (struct s_14445ad20_32 *)a1->f0x8_64;
    v2 = v1->f0x10_64;
    for (;;) {
        if ((~(uint32_t)v2 & 0x1ffff) == 0) {
            v3 = NULL;
            break;
        }
        v3 = (void *)(v1->f0x8_64 + ((uint32_t)v2 & 0x1ffff) * v1->f0x18_32);
        v4 = v1->f0x10_64;
        v5 = v2 == v4;
        v1->f0x10_64 = v5 ? (*(uint32_u *)v3 & 0x1ffff) | (((v2 + 0x20000) & 0x3fffe0000) | (v2 & 0xfffffffc00000000)) : v4;
        if (v2 == v4) {
            v6 = v1->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v3 - v1->f0x8_64) / v1->f0x18_32);
            *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
            *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            break;
        }
        v2 = v5 ? v2 : v4;
    }
    return (uint64_t)v3;
}
