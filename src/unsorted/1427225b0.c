#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427225b0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_1427225b0(uint64_t a1, struct s_1427225b0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;

    sub_1403c9020((void *)a2 + 112);
    v1 = a2->f0x52_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x48_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 18) == 0) goto continue_b5;
            v5 = *(uint64_u *)(v4 + 8);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)v1 * 24 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x42_16 != 0) {
        v6 = a2->f0x38_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_1403c9020((void *)a2 + 32);
    sub_1403c9020((void *)a2 + 16);
    sub_1403c9020(a2); return;
}
