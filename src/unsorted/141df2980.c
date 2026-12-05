#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df2980.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/144d9dab0.h"

void sub_141df2980(struct class_1462095a0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v6, v7;
    void *v4, *v8;
    uint16_t v5;

    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0x28c_32;
    if (v1 < 1) {
        sub_144d9dab0(&g_14ab7f9a0); return;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + (v2 << 1) + 588;
        v4 = *(ptr_u *)((void *)a1 + 8 + ((uint32_t)*(uint16_u *)v3 << 4) + 8);
        if (v4 == a2) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            sub_144d9dab0(&g_14ab7f9a0); return;
        }
    }
    VCALL(v4, 0)(v4, 1);
    v5 = *(uint16_u *)v3;
    v6 = (int64_t)(int32_t)a1->f0x28c_32 - 1;
    if ((int32_t)v6 > (int32_t)v2) {
        v7 = (uint32_t)v2;
        do {
            v8 = (void *)a1 + (v7 << 1);
            v7 = v7 + 1;
            *(uint16_u *)(v8 + 588) = *(uint16_u *)(v8 + 590);
        } while (v6 != v7);
    }
    a1->f0x28c_32 = v6;
    *(uint16_u *)((void *)a1 + ((uint64_t)v5 << 1) + 522) = a1->f0x208_16;
    a1->f0x208_16 = v5;
    sub_144d9dab0(&g_14ab7f9a0); return;
}
