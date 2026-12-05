#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14436b100.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400856c0.h"
#include "unsorted/144d9dab0.h"

void sub_14436b100(struct s_14436b100_0 *a1, struct s_14436b100_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)(v3 + v4);
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_64;
        if (v6 == 0) {
            v8 = ((fn_t)v7)(v5);
        } else {
            v8 = ((fn_t)v7)(v6, v5);
        }
        if ((uint8_t)v8 != 0 || ((uint64_t)v2 << 4) - 16 == v4) break;
        v4 = v4 + 16;
    }
    sub_144d9dab0(v1); return;
}
