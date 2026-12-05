#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a9e30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1456a9e30(struct s_1456a9e30_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (*(uint16_u *)(v4 + 26) != 0) {
                v5 = *(uint64_u *)(v4 + 16);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            if (*(uint16_u *)(v4 + 10) == 0) goto continue_b8;
            v6 = *(uint64_u *)v4;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b8:
            v3 = v3 + 192;
        } while (((uint64_t)v2 << 6) + ((uint64_t)v2 << 7) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
