#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbb700.h"
#include "unsorted/144d9a260.h"

void sub_142cbb700(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(24);
    if (v1 != 0) {
        *(uint32_u *)v1 = 0x3f800000;
        *(uint128_u *)(v1 + 8) = 0;
    }
    return;
}
