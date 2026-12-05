#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca9950.h"
#include "unsorted/140070be0.h"
#include "unsorted/141c7beb0.h"
#include "unsorted/144d9a260.h"

void sub_144ca9950(uint64_t a1, struct s_144ca9950_1 *a2)
{
    uint64_t v1;

    sub_141c7ca10((void *)a2 + 16);
    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
