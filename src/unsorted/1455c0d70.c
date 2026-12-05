#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c0d70.h"
#include "unsorted/140003fc0.h"

void sub_1455c0d70(struct s_1455c0d70_0 *a1, struct s_1455c0d70_1 *a2)
{
    uint32_t v1, v2, v3, v10, v11, v12;
    void *v4, *v5, *v9, *v14;
    uint64_t v6, v7, v8, v13;

    v1 = a2->f0x8_32;
    v2 = a1->f0x8_32;
    v3 = v2 < v1 ? v2 : v1;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x0_64;
    v5 = (void *)a1->f0x0_64;
    if (v3 != 1) {
        v6 = v3 - 1;
        v7 = 0;
        for (;;) {
            v8 = v7 << 2;
            v9 = v5 + v8;
            *(uint32_u *)v9 = *(uint32_u *)v9 | *(uint32_u *)(v4 + v8);
            v7 = v7 + 1;
            if (v6 == v7) {
                v10 = a2->f0xc_32;
                v11 = a1->f0xc_32;
                v12 = (v11 < v10 ? v11 : v10) & 0x1f;
                v13 = v6 << 2;
                v14 = v5 + v13;
                *(uint32_u *)v14 = *(uint32_u *)v14 | ((-(int32_t)(v12 == 0) | ~shl32(0xffffffff, (uint8_t)v12)) & *(uint32_u *)(v4 + v13));
                return;
            }
        }
    }
    v6 = 0;
    v10 = a2->f0xc_32;
    v11 = a1->f0xc_32;
    v12 = (v11 < v10 ? v11 : v10) & 0x1f;
    v13 = v6 << 2;
    v14 = v5 + v13;
    *(uint32_u *)v14 = *(uint32_u *)v14 | ((-(int32_t)(v12 == 0) | ~shl32(0xffffffff, (uint8_t)v12)) & *(uint32_u *)(v4 + v13));
    return;
}
