#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bd760.h"
#include "unsorted/14056e730.h"
#include "unsorted/141a419a0.h"
#include "unsorted/144d9a260.h"

struct s_1442bd760_16 *sub_1442bd760(void)
{
    struct s_1442bd760_16 *v1;

    v1 = (struct s_1442bd760_16 *)sub_144d9c160(176, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x38_32 = 0;
        v1->f0x30_64 = (uint64_t)&g_1465d80f0;
        *(v256_u *)((void *)v1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 144) = v256(0, 0, 0, 0);
    }
    return v1;
}
