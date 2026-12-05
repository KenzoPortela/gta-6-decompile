#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428dd350.h"
#include "unsorted/144d9a260.h"

void sub_1428dd350(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(256);
    if (v1 != 0) {
        *(v256_u *)(v1 + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 192) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return;
}
