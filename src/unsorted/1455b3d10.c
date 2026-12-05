#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b3d10.h"

int8_t sub_1455b3d10(struct s_1455b3d10_0 *a1)
{
    uint8_t v1, v2, v7, v8, v9;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = a1->f0xa8_8;
    v2 = v1;
    if (v1 == 0) {
        return v2;
    }
    v3 = a1->f0x24_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)a1->f0x28_64;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(v4 + v5) + 16;
        v7 = *(uint8_t *)v6;
        if (v7 == 0) goto continue_b7;
        *(uint8_t *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = v2 - 1;
            v9 = v8;
            a1->f0xa8_8 = v8;
            if (v2 == 1) {
                return v9;
            }
            v2 = v9;
        }
    continue_b7:
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    return v2;
}
