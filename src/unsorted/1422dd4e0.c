#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422dd4e0.h"
#include "unsorted/1422dd400.h"

void sub_1422dd4e0(struct s_1422dd4e0_0 *a1, void *a2)
{
    uint16_t v1, v9;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6, v7, v10;
    int32_t v8, v11;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        a1->f0xb2a_8 = 1;
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = *(uint32_u *)a2;
    v4 = v2;
    v5 = 0;
    v6 = (uint64_t)v1 << 3;
    while (v3 != *(uint32_u *)v4) {
        if (v6 == 8) {
            a1->f0xb2a_8 = 1;
            return;
        }
        v4 = v4 + 8;
        v5 = v5 + 1;
        v6 = v6 - 8;
    }
    v7 = (uint64_t)v4 - (uint64_t)v2;
    if ((uint32_t)(~v7 >> 3) != 0) {
        v8 = (uint32_t)v1 - 1;
        if (v8 <= (int32_t)(((uint32_t)v7 >> 3) & 0xffff)) {
            v9 = v8;
        } else {
            do {
                v10 = a1->f0x20_64 + (v5 << 3);
                *(uint64_u *)v10 = *(uint64_u *)(v10 + 8);
                v5 = v5 + 1;
                v11 = (uint32_t)a1->f0x28_16 - 1;
            } while (v11 > (int32_t)v5);
            v9 = v11;
        }
        a1->f0x28_16 = v9;
        *(uint32_u *)a2 = 0xffffffff;
    }
    a1->f0xb2a_8 = 1;
    return;
}
