#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145217f80.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401767c0.h"
#include "unsorted/14036c100.h"
#include "unsorted/1452179d0.h"

void sub_145217f80(struct s_145217f80_0 *a1, struct s_145217f80_1 *a2)
{
    uint32_t v1, v8, v16;
    void *v2, *v4, *v5, *v12, *v13;
    uint64_t v3, v10, v11;
    float v6, v14;
    int32_t v7, v15;
    struct s_145217f80_32 *v9;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = v4 + 4;
            sub_1452179d0(*(uint32_u *)v4, *(uint32_u *)v5, (void *)a2 + 84);
            v6 = *(float_u *)v5;
            if (v6 != 1.0f) goto continue_145217fde;
            v7 = a2->f0x50_32;
            if (v7 != 20) {
                v8 = *(uint32_u *)v4;
                a2->f0x50_32 = v7 + 1;
                *(uint32_u *)((void *)a2 + ((int64_t)v7 << 2)) = v8;
            }
        continue_145217fde:
            v3 = v3 + 12;
        } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) != v3);
    }
    v9 = (struct s_145217f80_32 *)a1->f0x10_64;
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x40_8 == 0) {
        return;
    }
    v10 = 76;
    v11 = 0;
    do {
        v12 = (void *)v9 + v10;
        sub_1452179d0(*(uint32_u *)(v12 - 8), *(uint32_u *)v12, (void *)a2 + 84);
        v9 = (struct s_145217f80_32 *)a1->f0x10_64;
        v13 = (void *)v9 + v10;
        v14 = *(float_u *)v13;
        if (v14 != 1.0f) goto continue_145218079;
        v15 = a2->f0x50_32;
        if (v15 != 20) {
            v16 = *(uint32_u *)(v13 - 8);
            a2->f0x50_32 = v15 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)v15 << 2)) = v16;
        }
    continue_145218079:
        v11 = v11 + 1;
        v10 = v10 + 12;
    } while (v11 < v9->f0x40_8);
    return;
}
