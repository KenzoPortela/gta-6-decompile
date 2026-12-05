#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141daafd0.h"
#include "unsorted/140fb4030.h"
#include "unsorted/1411cf530.h"
#include "unsorted/141daad20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14582ac50.h"

void sub_141daafd0(struct s_141daafd0_0 *a1, struct s_141daafd0_1 *a2)
{
    uint16_t v1, v3;
    void *v2, *v7;
    uint64_t v4, v6;
    uint32_t v5, v8;

    v1 = a2->f0x10_16;
    if (v1 == 0) {
        v2 = (void *)a2->f0x8_64;
    } else {
        sub_14582c260((void *)a1 + 8, a1->f0x12_16 + (uint32_t)v1, a1->f0x10_16);
        v3 = a2->f0x10_16;
        v2 = (void *)a2->f0x8_64;
        if (v3 != 0) {
            v4 = 0;
            v5 = a1->f0x10_16;
            do {
                v6 = *(uint64_u *)(v2 + v4);
                if ((uint16_t)v5 == a1->f0x12_16) {
                    sub_14582c260((void *)a1 + 8, (uint64_t)(uint16_t)v5 + 16, (uint16_t)v5);
                    v5 = a1->f0x10_16;
                }
                v7 = (void *)a1->f0x8_64;
                v8 = v5 + 1;
                v4 = v4 + 8;
                a1->f0x10_16 = v8;
                *(uint64_u *)(v7 + ((uint64_t)(uint16_t)v5 << 3)) = v6;
                v5 = v8;
            } while ((uint32_t)v3 << 3 != v4);
            v2 = (void *)a2->f0x8_64;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    return;
}
