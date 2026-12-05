#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2c490.h"
#include "unsorted/14084ab70.h"
#include "unsorted/14487b590.h"

void sub_145f2c490(struct s_145f2c490_0 *a1, struct class_1466893a0 *a2)
{
    void *v1, *v5, *v9;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v8;

    v1 = (void *)a1->f0xb98_64;
    v2 = a1->f0xb94_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            v5 = v1 + v4;
            if (*(uint64_u *)v5 == (uint64_t)a2) break;
            v4 = v4 + 8;
            if (v3 == v4) {
                return;
            }
        }
        if (v3 - 8 != v4) {
            v6 = v4 + 8;
            do {
                v7 = *(uint64_u *)(v1 + v6);
                if (v7 != (uint64_t)a2) {
                    *(uint64_u *)v5 = v7;
                    v5 = v5 + 8;
                }
                v6 = v6 + 8;
            } while (v3 != v6);
        }
    } else {
        v5 = v1;
    }
    v8 = (uint64_t)v2 << 3;
    v9 = v1 + v8;
    if (v5 != v9) {
        memmove(v5, v9, v8 + a1->f0xb98_64 - (uint64_t)v9);
        a1->f0xb94_32 = a1->f0xb94_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v5) >> 3);
    }
    return;
}
