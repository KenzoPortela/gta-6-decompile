#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428dec70.h"
#include "unsorted/144d9a260.h"

void sub_1428dec70(void)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_144d9c160(232);
    if (v1 != 0) {
        *(uint64_u *)v1 = 0x3f80000040800000;
        v2 = 32;
        do {
            v3 = (void *)(v1 + v2);
            *(uint8_t *)(v3 - 24) = 0;
            *(uint64_u *)(v3 - 20) = 0x4348000040800000;
            *(uint64_u *)(v3 - 12) = 0x13f000000;
            *(uint64_u *)(v3 - 4) = 0xffffffff3f800000;
            v2 = v2 + 28;
        } while (v2 != 256);
    }
    return;
}
