#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f5ab40.h"
#include "unsorted/140b0a160.h"

int8_t sub_142f5ab40(struct class_14639a458 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x138_32;
    if (v1 >= 1) {
        if (*(uint32_u *)(a1->f0x38_64 + 24) == a2) {
            return 1;
        }
        v2 = 0;
        for (;;) {
            if ((uint64_t)((int64_t)v1 - 1) == v2) {
                v3 = v1;
                break;
            }
            v3 = v2 + 1;
            if (*(uint32_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 64) + 24) == a2) break;
            v2 = v3;
        }
        return v3 < (uint64_t)v1;
    }
    return 0;
}
