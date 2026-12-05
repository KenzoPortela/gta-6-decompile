#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea6780.h"
#include "unsorted/1406aeb00.h"
#include "unsorted/142210390.h"

struct s_145ea6780_0 *sub_145ea6780(struct s_145ea6780_0 *a1, struct s_145ea6780_1 *a2)
{
    uint32_t v1, v5;
    struct s_142211310_0 *v2, *v7;
    uint64_t v3, v8;
    void *v4;
    struct s_142211310_1 *v6;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_142211310_0 *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)((void *)v2 + v3 + 32);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
            }
            v3 = v3 + 72;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 6) == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return a1;
    }
    v6 = (struct s_142211310_1 *)a2->f0x8_64;
    sub_1422112a0(a1, v5);
    v7 = (struct s_142211310_0 *)a1->f0x8_64;
    v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
    do {
        if (v7 != NULL) {
            sub_142211310(v7, v6);
        }
        v7 = (void *)v7 + 72;
        v6 = (void *)v6 + 72;
        v8 = v8 - 72;
    } while (v8 != 0);
    a1->f0x4_32 = v5;
    return a1;
}
