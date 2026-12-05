#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b56f0.h"
#include "unsorted/144d9a260.h"

void sub_1447b56f0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(64);
    if (v1 != 0) {
        *(uint64_u *)v1 = 2;
        *(uint64_u *)(v1 + 16) = 0x3f8000003f800000;
        *(uint64_u *)((void *)(v1 + 16) + 8) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 32) = 0x3f8000003f800000;
        *(uint64_u *)((void *)(v1 + 32) + 8) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 48) = 0x4200000042000000;
        *(uint64_u *)((void *)(v1 + 48) + 8) = 0x4200000042000000;
    }
    return;
}
