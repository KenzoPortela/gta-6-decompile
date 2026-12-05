#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143867e50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/141b2b700.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e4f2e0.h"

void sub_143867e50(struct s_143867e50_0 *a1)
{
    struct s_143867e50_32 *v1;
    struct s_143867e50_33 *v2;
    struct s_143867e50_35 *v3;
    uint32_t v4;
    uint64_t v5;
    void *v6;

    v1 = (struct s_143867e50_32 *)sub_144dc3fe0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143867e50_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)(sub_144e4f2e0(v2->f0x9c_32) + 176);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xd00_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = (void *)v3 + v5;
        if (*(uint64_u *)(v6 + 136) == (uint64_t)a1) {
            *(uint8_t *)(v6 + 145) = 1;
        }
        v5 = v5 + 144;
    } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 7) != v5);
    return;
}
