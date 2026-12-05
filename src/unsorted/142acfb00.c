#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acfb00.h"
#include "unsorted/140054850.h"
#include "unsorted/14044b290.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/144d9a260.h"

void sub_142acfb00(uint64_t a1, struct s_142acfb00_1 *a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6, v7;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 12) = 0;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while ((uint64_t)v2 * 24 != v3);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_140c7bd70(a2);
    v7 = a2->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
