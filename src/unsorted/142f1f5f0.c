#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1f5f0.h"
#include "unsorted/1415a7d20.h"
#include "unsorted/141c398a0.h"
#include "unsorted/144d9a260.h"

void sub_142f1f5f0(void)
{
    sub_142f1f600(*(uint64_u *)&g_1492e0448); return;
}

void sub_142f1f600(struct class_146397b60 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;

    a1->f0x60_8 = 0;
    v1 = a1->f0x7a_16;
    v2 = (void *)a1->f0x70_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 12) = 0;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x68_8 = 1;
    return;
}
