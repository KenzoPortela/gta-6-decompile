#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c698e0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456a8010.h"
#include "unsorted/145943d90.h"

void sub_141c698e0(struct s_141c698e0_0 *a1)
{
    struct s_145943d90_0 *v1;
    uint32_t v2;
    void *v3, *v6, *v8;
    uint64_t v4, v7;
    int32_t v5;

    sub_1456a8360(a1);
    v1 = (struct s_145943d90_0 *)sub_144f97130(24);
    if (v1 != NULL) {
        sub_145943d90(v1);
    }
    a1->f0x8_64 = (uint64_t)v1;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x28_64;
        v4 = 0;
        for (;;) {
            CloseHandle(*(uint64_u *)(v3 + v4 + 8));
            v4 = v4 + 16;
            if ((uint64_t)v2 << 4 == v4) break;
        }
    }
    a1->f0x24_32 = 0;
    v5 = a1->f0x14_32;
    if (v5 >= 1) {
        v6 = (void *)a1->f0x18_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            *(uint64_u *)(v8 + 8) = 0xffffffff;
            *(uint8_t *)(v8 + 16) = 255;
            v7 = v7 + 20;
        } while ((uint64_t)(((int64_t)v5 << 2) + ((int64_t)v5 << 4)) != v7);
    }
    a1->f0x30_64 = 0xffffffffffffffff;
    return;
}
