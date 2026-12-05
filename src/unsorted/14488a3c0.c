#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488a3c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14487b590.h"
#include "unsorted/144d9a260.h"

void sub_14488a3c0(struct s_14488a3c0_0 *a1, struct class_146687200 *a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1->f0xb98_64;
    v2 = a1->f0xb94_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(v1 + v3) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (v2 != a1->f0xb90_32) {
        v4 = v2;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0xb94_32;
        if (v6 != 0) {
            memcpy(v1, a1->f0xb98_64, (uint64_t)v6 << 3);
        }
        v7 = a1->f0xb98_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0xb98_64 = (uint64_t)v1;
        a1->f0xb90_32 = v5;
        v4 = a1->f0xb94_32;
    }
    a1->f0xb94_32 = (uint32_t)v4 + 1;
    *(ptr_u *)(v1 + (v4 << 3)) = a2;
    return;
}
