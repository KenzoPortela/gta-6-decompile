#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448b6370.h"
#include "unsorted/140055dd0.h"

void sub_1448b6370(struct s_1448b6370_0 *a1, struct s_1448b6370_1 *a2)
{
    void *v1, *v3, *v6, *v9;
    uint32_t v2, v7;
    uint64_t v4, v5, v8, v10, v11, v12;

    v1 = (void *)a1->f0x78_64;
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v3 = v1;
        v5 = v4;
        while (*(uint64_u *)v3 != (uint64_t)a2) {
            if (v5 == 8) {
                v3 = v1 + v4;
                break;
            }
            v3 = v3 + 8;
            v5 = v5 - 8;
        }
    }
    v6 = (void *)a1->f0x48_64;
    v7 = a1->f0x44_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = v6;
        v10 = v8;
        for (;;) {
            if (*(uint64_u *)v9 == (uint64_t)a2) {
                v6 = v9;
                break;
            }
            if (v10 == 8) {
                v6 = v6 + v8;
                break;
            }
            v9 = v9 + 8;
            v10 = v10 - 8;
        }
    }
    v11 = a2->f0x48_64;
    *(uint64_u *)(v1 + (((uint64_t)v3 - (uint64_t)v1) & 0x7fffffff8)) = v11;
    v12 = a1->f0x48_64;
    *(uint64_u *)(v12 + (((uint64_t)v6 - v12) & 0x7fffffff8)) = v11;
    return;
}
