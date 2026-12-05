#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d9df0.h"
#include "unsorted/144d9ede0.h"
#include "unsorted/144e70190.h"

int8_t sub_1423d9df0(struct s_1423d9df0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v11, v12, v14, v15;
    void *v2, *v5, *v7, *v10, *v13;
    uint64_t v8;
    int64_t v9;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0x20_32;
    if (v1 >= a1->f0x24_32) {
        v2 = (void *)a1->f0x28_64;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        return 1;
    }
    v3 = v1;
    do {
        sub_144d9ede0(&local_38, v3);
        sub_144e70190(&local_34, local_38);
        v4 = local_34 & 0x3fffff;
        if (v4 == 0x3fffff) goto continue_1423d9eb6;
        v5 = (void *)a1->f0x10_64;
        v6 = a1->f0x18_32;
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = v6;
            v7 = v5;
            v9 = v6;
            do {
                v8 = v8 >> 1;
                v10 = v7 + (v8 << 2);
                v11 = *(uint32_u *)v10 & 0x3fffff;
                if (((v11 < v4) | (v11 == 0x3fffff)) != 0) {
                    v8 = ~v8 + v9;
                    v7 = v10 + 4;
                }
                v9 = v8;
            } while (v9 > 0);
        }
        if ((uint64_t)v7 != (uint64_t)v5 + ((uint64_t)v6 << 2) && (v12 = *(uint32_u *)v7 & 0x3fffff, ((v12 != 0x3fffff) & (v4 < v12)) == 0)) {
            v13 = (void *)a1->f0x38_64;
            v14 = *(uint32_u *)v13;
            *(uint32_u *)v13 = v14 + 1;
            *(uint32_u *)(a1->f0x30_64 + ((uint64_t)v14 << 2)) = local_38;
        }
    continue_1423d9eb6:
        v15 = v3 + 1;
        v3 = v15;
    } while (v3 < a1->f0x24_32);
    v2 = (void *)a1->f0x28_64;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return 1;
}
