#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c2c410.h"
#include "unsorted/14056e730.h"
#include "unsorted/142f63480.h"

void sub_141c2c410(struct class_1463a0480 *a1, uint64_t a2, int64_t a3, uint32_t a4)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_141c2c410_32 *v4;
    int64_t v8;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        sub_142f64280(v4->f0x8_64, (uint32_t)a2, a3, a4);
        v4 = (struct s_141c2c410_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x68_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x60_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}
