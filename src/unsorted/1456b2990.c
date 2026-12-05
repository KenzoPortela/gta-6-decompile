#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b2990.h"
#include "unsorted/140005030.h"
#include "unsorted/1408f6ad0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a3c20.h"

void *sub_1456b2990(struct s_1456b2990_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_1456b2990_32 *v2;
    uint32_t v4;

    v1 = a1->f0x4_32;
    v2 = a2 + 24;
    v3 = (uint64_t)a1 + v1 * 24 + 8;
    if ((uint64_t)v2 != v3) {
        do {
            sub_1452a3c20((void *)v2 - 24, v2->f0x0_64);
            *(uint16_u *)((void *)v2 - 8) = v2->f0x10_16;
            *(uint64_u *)((void *)v2 - 16) = v2->f0x8_64;
            v2 = (void *)v2 + 24;
        } while ((uint64_t)v2 != v3);
        v1 = a1->f0x4_32;
    }
    v4 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v4;
    sub_1452a2430((void *)a1 + 8 + (uint64_t)v4 * 24);
    return a2;
}
