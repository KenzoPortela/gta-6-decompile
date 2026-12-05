#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14436b0a0.h"
#include "unsorted/1401ea720.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e7b8c0.h"

void sub_14436b0a0(struct s_14436b0a0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    struct s_14436b0a0_0 *v4;

    v1 = a1->f0x24_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = NULL;
        for (;;) {
            v2 = sub_144e07ba0(*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v4 << 3)) + 56), 4);
            if ((uint8_t)v2 != 0) {
                sub_144e7b8c0(a1, 2, (uint8_t)v2); return;
            }
            if ((uint64_t)((int64_t)v1 - 1) != (uint64_t)v4) {
                v4 = (void *)v4 + 1;
            } else {
                break;
            }
        }
    }
    sub_144e7b8c0(a1, 2, (uint8_t)v2); return;
}
