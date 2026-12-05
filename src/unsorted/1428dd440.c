#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428dd440.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_1428dd440(uint64_t a1, void *a2)
{
    sub_1428dd450(a2 + 112); return;
}

void sub_1428dd450(struct s_1428dd450_0 *a1)
{
    void *v1, *v4, *v5, *v7;
    uint32_t v2;
    uint64_t v3, v6, v8;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 20) = 0;
            v5 = v4 + 24;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 16) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 4) = 0;
            v7 = v4 + 8;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 32;
        } while ((uint64_t)v2 << 5 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1428dd500(void)
{
    return *(ptr_u *)&g_146945cf0;
}

void sub_1428dd510(uint64_t a1, struct s_1428dd450_0 *a2)
{
    sub_1428dd450(a2); return;
}
