#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4cec0.h"
#include "unsorted/144d9a260.h"

void sub_142a4cec0(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(16);
    if (v1 != 0) {
        *(uint64_u *)v1 = 0x3e800000000;
        *(uint64_u *)((void *)v1 + 8) = 0;
    }
    return;
}
