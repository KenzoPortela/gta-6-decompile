#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427fb0b0.h"
#include "unsorted/144d9a260.h"

void sub_1427fb0b0(void)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_144d9c160(64);
    if (v1 != 0) {
        v2 = *(v256_t *)&g_1461623c0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v2;
    }
    return;
}
