#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba0620.h"
#include "unsorted/144d9a260.h"

void sub_143ba0620(uint64_t a1, struct s_143ba0620_1 *a2)
{
    uint64_t v1, v4, v5;
    uint16_t v2;
    void *v3;

    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(v3 + v4 + 8);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v4 = v4 + 64;
    } while ((uint32_t)v2 << 6 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
