#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143651030.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14053ec50.h"
#include "unsorted/144d9a260.h"

void sub_143651030(struct s_143651030_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v6, *v7;
    uint32_t v2;
    uint64_t v4;

    if (a2 < 5) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (v5 != NULL) {
                v6 = v3 + v4;
                sub_14053ed20(v5, *(uint32_u *)v6, *(uint8_t *)(v6 + 4));
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v7 = (void *)a1->f0x8_64;
    if (((v7 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v7)) == 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
