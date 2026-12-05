#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba8e60.h"
#include "unsorted/140340810.h"

int32_t sub_141ba8e60(struct s_141ba8e60_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v5, v7;
    void *v3, *v4;
    uint32_t v6;

    v1 = a1->f0x210_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 << 3;
    v3 = (void *)a1 + 464;
    v4 = v3;
    v5 = v2;
    while (*(uint32_u *)v4 != a2) {
        if (v5 == 8) {
            v4 = (void *)a1 + v2 + 464;
            break;
        }
        v4 = v4 + 8;
        v5 = v5 - 8;
    }
    if ((uint64_t)v4 == (uint64_t)v3 + v2) {
        v6 = 0;
    } else {
        v7 = (uint64_t)v4 - (uint64_t)v3;
        if ((uint32_t)(~v7 >> 3) == 0) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(v3 + (v7 & 0x7fffffff8) + 4);
        }
    }
    return v6;
}
