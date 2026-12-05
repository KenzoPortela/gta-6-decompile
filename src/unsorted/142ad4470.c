#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad4470.h"
#include "unsorted/140005570.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/144d9a260.h"

void sub_142ad4470(uint64_t a1, struct s_142ad4470_1 *a2)
{
    struct s_142ad4470_32 *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = (struct s_142ad4470_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            sub_140cb9ac0(v3);
            v4 = v3->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x8_64 = 0;
            v3 = (void *)v3 + 16;
        } while ((uint64_t)v3 != ((uint64_t)v2 << 4) + (uint64_t)v1);
        v1 = (struct s_142ad4470_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
