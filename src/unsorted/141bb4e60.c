#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb4e60.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1410d6ba0.h"
#include "unsorted/144d9a260.h"

void sub_141bb4e60(struct s_141bb4e60_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8, v9, v10;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 + v3);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x20_64;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(v6 + v7);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v7 = v7 + 8;
        } while ((uint32_t)v5 << 3 != v7);
    }
    if (a1->f0x2a_16 != 0) {
        v9 = a1->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v10 = a1->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_1403c9020(a1); return;
}
