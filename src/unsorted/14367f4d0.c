#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367f4d0.h"
#include "unsorted/142513000.h"
#include "unsorted/144d9a260.h"

void sub_14367f4d0(uint64_t a1, struct s_14367f4e0_0 *a2)
{
    sub_14367f4e0(a2); return;
}

void sub_14367f4e0(struct s_14367f4e0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v5, v7, v8;
    void *v3, *v6;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    v4 = a1->f0x28_16;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x20_64 + v5 + 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 16;
        } while ((uint32_t)v4 << 4 != v5);
    }
    if (a1->f0x2a_16 != 0) {
        v7 = a1->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x12_16 != 0) {
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}
