#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d18c50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141b6d640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586fbf0.h"

void sub_145d18c50(struct s_145d18c50_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v9;
    uint32_t v2;
    uint64_t v3, v6, v8, v10;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 60) = 0;
            v5 = v4 + 64;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 56) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 44) = 0;
            v7 = v4 + 48;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 40) = 0;
            *(uint64_u *)v7 = 0;
            sub_141b6d640(v1 + 24 + v3);
            *(uint32_u *)(v4 + 12) = 0;
            v9 = v4 + 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v9 = 0;
            v3 = v3 + 72;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
