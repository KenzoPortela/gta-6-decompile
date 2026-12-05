#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142139ee0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145224170.h"

void sub_142139ee0(struct s_142139ee0_0 *a1)
{
    uint32_t v1, v4;
    struct s_142139ee0_32 *v2;
    void *v3, *v6;
    uint64_t v5, v7, v8;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 3;
        return;
    }
    v2 = (void *)a1 + 16;
    v3 = (void *)a1 + 336;
    do {
        v4 = v2->f0xc4_32;
        if (v4 != 0) {
            v5 = 0;
            for (;;) {
                v6 = v3 + v5;
                *(uint32_u *)(v6 - 4) = 0;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                sub_145224170(*(uint64_u *)(v6 - 24));
                v5 = v5 + 224;
                if ((uint64_t)v4 * 224 == v5) break;
            }
        }
        v2->f0xc0_64 = 6;
        v2->f0x6c_32 = 0;
        v8 = v2->f0x70_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v2->f0x68_32 = 0;
        v2->f0x70_64 = 0;
        sub_145224170(v2->f0x58_64);
        v2 = (void *)v2 + 1600;
        v3 = v3 + 1600;
    } while ((uint64_t)v2 != (uint64_t)a1 + (uint64_t)v1 * 1600 + 16);
    a1->f0x0_64 = 3;
    return;
}
