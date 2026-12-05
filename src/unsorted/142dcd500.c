#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dcd500.h"
#include "unsorted/142880e10.h"
#include "unsorted/144d9a260.h"

void sub_142dcd500(uint64_t a1, struct s_142dcd500_1 *a2)
{
    uint64_t v1, v2;

    sub_142881590((void *)a2 + 16);
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_142880f10(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
