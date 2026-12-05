#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b5930.h"
#include "unsorted/144d9a260.h"

void sub_1447b5930(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(16);
    if (v1 != 0) {
        *(uint64_u *)v1 = 0xbf800000bf800000;
        *(uint64_u *)((void *)v1 + 8) = 0xbf800000bf800000;
    }
    return;
}
