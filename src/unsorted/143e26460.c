#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e26460.h"
#include "unsorted/144d9a260.h"

void sub_143e26460(uint64_t a1, struct s_143e26460_1 *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x34_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (*(uint16_u *)(v4 + 26) == 0) goto continue_b3;
            v5 = *(uint64_u *)(v4 + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b3:
            v3 = v3 + 32;
        } while ((uint64_t)v2 << 5 != v3);
        v1 = (void *)a2->f0x38_64;
    }
    a2->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    if (a2->f0x22_16 != 0) {
        v6 = a2->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
