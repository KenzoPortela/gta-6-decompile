#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb1450.h"
#include "unsorted/140069d60.h"
#include "unsorted/140075fa0.h"
#include "unsorted/144dd1900.h"

void sub_144eb1450(struct s_144eb1450_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    uint8_t local_34[4];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        v4 = 0;
        for (;;) {
            sub_140069d60(*(uint64_u *)(*(uint64_u *)(v2 + v3) + 32), local_34);
            v4 = (uint32_t)sub_144dd1900(local_34, 4, v4);
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) {
                a1->f0x40_32 = v4;
                return;
            }
        }
    }
    v4 = 0;
    a1->f0x40_32 = v4;
    return;
}
