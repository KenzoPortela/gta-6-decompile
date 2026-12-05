#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d7c00.h"
#include "unsorted/140055660.h"
#include "unsorted/140225b60.h"
#include "unsorted/140298e20.h"
#include "unsorted/14061bec0.h"
#include "unsorted/145042d30.h"

void sub_1440d7c00(struct s_1440d7c00_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6, *v7;
    uint64_t v3, v9, v10, v11;
    struct s_14061c290_0 *v4;
    struct s_1440d7c00_32 *v8;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            sub_14061c290(v4, 0);
            sub_1450436f0(v4, 1);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = a1->f0x3c_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x40_64;
    v7 = v6;
    do {
        v8 = *(ptr_u *)v7;
        sub_140298e20(v8, 0);
        if (v8->f0xf4_32 == 0) goto continue_b8;
        v9 = 0;
        v10 = 68;
        do {
            v9 = v9 + 1;
            v11 = v8->f0xf8_64 + v10;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
            v10 = v10 + 80;
        } while (v9 < v8->f0xf4_32);
    continue_b8:
        v7 = v7 + 8;
    } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    return;
}
