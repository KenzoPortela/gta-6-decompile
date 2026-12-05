#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cdb00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145eafc80.h"

void sub_1423cdb00(uint64_t a1, struct s_1423cdb00_1 *a2)
{
    uint64_t v1, v5, v6;
    void *v2;
    uint32_t v3;
    struct s_145eafc80_0 *v4;

    a2->f0x24_32 = 0;
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x14_32;
    if (v3 != 0) {
        v4 = v2 + 8;
        v5 = (uint64_t)v3 * 24;
        do {
            sub_145eafc80(v4);
            v4 = (void *)v4 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
        v2 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v6 = a2->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
