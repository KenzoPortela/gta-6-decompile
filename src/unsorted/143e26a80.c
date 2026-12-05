#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e26a80.h"
#include "unsorted/14015d590.h"
#include "unsorted/140358c00.h"
#include "unsorted/144d9a260.h"

void sub_143e26a80(uint64_t a1, struct s_143e26a80_1 *a2)
{
    uint64_t v1;

    sub_14015d590((void *)a2 + 8);
    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
