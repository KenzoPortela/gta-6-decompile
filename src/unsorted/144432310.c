#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144432310.h"
#include "unsorted/14033c250.h"
#include "unsorted/140989c90.h"

void sub_144432310(uint64_t a1, void *a2)
{
    struct s_144432310_32 *v1;
    uint64_t v2, v3, v4;
    bool v5;

    if (a2 != NULL) {
        v1 = *(ptr_u *)&g_149dd71b0;
        v2 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a2 - v1->f0x8_32) / v1->f0x14_32) << 32;
        v3 = v1->f0x0_64;
        for (;;) {
            *(uint16_u *)a2 = (uint16_t)(v3 >> 32);
            v4 = v1->f0x0_64;
            v5 = v3 == v4;
            v1->f0x0_64 = v5 ? (uint32_t)(v3 + 1) | (((v3 & 0xffff000000000000) | v2) + 0x1000000000000) : v4;
            if (v5) break;
            v3 = v5 ? v3 : v4;
        }
    }
    return;
}
