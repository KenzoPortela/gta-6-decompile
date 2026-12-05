#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd0230.h"
#include "unsorted/1401ea900.h"

void sub_141fd0230(struct s_141fd0230_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v7, v11, v14;
    uint32_t v5, v6, v9, v10, v12, v13;
    uint8_t v8;

    a1->f0x8_64 = 0;
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 == NULL) goto continue_b6;
        v5 = *(uint32_u *)(g_147c24d40 + ((int64_t)(int32_t)VCALL(v4, 5)(v4)   << 2));
        v6 = v5 + VCALL(v4, 6)(v4)   - 1;
        v7 = VCALL(v4, 4)(v4);
        v8 = v5 & 0x1f;
        v9 = v6 >> 5;
        v10 = v5 >> 5;
        if (v10 != v9) {
            if (v10 >= v9) goto continue_b6;
            v11 = (uint64_t)a1 + ((uint64_t)v10 << 2) + 8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | shl32(*(uint32_u *)v7, v8);
            v12 = v9;
            v13 = *(uint32_u *)v7 >> (-v8 & 0x1f);
        } else {
            v12 = v10;
            v13 = shl32(*(uint32_u *)v7, v8);
        }
        v14 = (uint64_t)a1 + ((uint64_t)v12 << 2) + 8;
        *(uint32_u *)v14 = *(uint32_u *)v14 | v13;
    continue_b6:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}
