#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427712f0.h"
#include "unsorted/144d9a260.h"

void sub_1427712f0(void)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_144d9c160(52);
    if (v1 != 0) {
        v2 = *(v256_t *)&g_146161ca0;
        *(uint32_u *)v1 = 0;
        *(v256_u *)(v1 + 4) = v2;
        *(uint64_u *)(v1 + 36) = 0x3e4ccccd3f800000;
        *(uint64_u *)((void *)(v1 + 36) + 8) = 0x3f80000000000000;
    }
    return;
}
