#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143238860.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14082c4b0.h"
#include "unsorted/14257f700.h"
#include "unsorted/144d9a260.h"

void sub_143238860(struct s_143238860_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    uint64_t v2;
    struct s_143238910_0 *v3;
    void *v4, *v6;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((void *)a1 + v2 + 8);
            if (v3 != NULL) {
                sub_143238910(v3);
                sub_144d9c130(v3);
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    a1->f0x0_64 = 23;
    v4 = (void *)a1->f0xc8_64;
    v5 = a1->f0xc4_32;
    v6 = v4;
    v7 = v5;
    while (v7 != 0) {
        if (*(uint32_u *)v6 != 0) {
            v8 = v7 - 1;
            *(uint32_u *)v6 = 0;
            a1->f0xc4_32 = v8;
            v7 = v8;
        }
        v6 = v6 + 16;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0x0_64 = 23;
    return;
}

void sub_143238910(struct s_143238910_0 *a1)
{
    struct s_14257f700_0 *v1;

    v1 = (struct s_14257f700_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_14257f700(v1);
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_143238950(void)
{
    struct s_143238860_0 *v1;

    v1 = *(ptr_u *)&g_1480129e8;
    if (v1 != NULL) {
        sub_143238860(v1);
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1480129e8 = 0;
    return;
}
