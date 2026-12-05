#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501d9c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140ace090.h"
#include "unsorted/144d9dab0.h"

void sub_14501d9c0(struct s_14501d9c0_0 *a1, void *a2)
{
    void *v1, *v3, *v5;
    int32_t v2;
    uint64_t v4, v6, v7;
    uint32_t v8;

    v1 = (void *)a1 + 0x23118;
    sub_140004b40(v1);
    v2 = a1->f0x23110_32;
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1 + 0x1f110;
    v4 = (int64_t)v2 << 3;
    v5 = v3;
    v6 = v4;
    while (*(uint64_u *)v5 != (uint64_t)a2) {
        if (v6 == 8) {
            v5 = (void *)a1 + v4 + 0x1f110;
            break;
        }
        v5 = v5 + 8;
        v6 = v6 - 8;
    }
    if ((uint64_t)v5 != (uint64_t)v3 + v4) {
        v7 = (uint64_t)v5 - (uint64_t)v3;
        if ((uint32_t)(~v7 >> 3) != 0) {
            v8 = v2 - 1;
            a1->f0x23110_32 = v8;
            *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)(uint32_t)(v7 >> 3) << 3) + 0x1f110) = *(uint64_u *)((void *)a1 + ((uint64_t)v8 << 3) + 0x1f110);
        }
    }
    sub_144d9dab0(v1); return;
}
