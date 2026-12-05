#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ff130.h"
#include "unsorted/1400b28f0.h"

void *sub_1437ff130(struct s_1437ff130_0 *a1, uint32_t a2)
{
    int32_t v1;
    int64_t v2, v5, v9;
    uint64_t v3, v4, v7, v10;
    void *v6;
    float v8;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x370_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = v2 - 1;
        v6 = (void *)a1 + v5 * 88;
        if (*(uint32_u *)(v6 + 48) < a2) goto continue_b11;
        v7 = 0;
        v8 = *(float_u *)(v6 + 52);
        v9 = (int64_t)v1 + 1;
        do {
            if (v3 == v7) goto continue_b9;
            v10 = (int64_t)v1 * 88 + (uint64_t)a1 - 36 + v7;
            if (*(uint32_u *)(v10 - 4) >= a2 && *(uint64_u *)(v10 - 44) == *(uint64_u *)(v6 + 8)) {
                v8 = v8 + *(float_u *)v10;
            }
        continue_b9:
            v9 = v9 - 1;
            v7 = v7 - 88;
        } while (v9 > 1);
        v4 = v8 > 0.0f ? (uint64_t)v6 : v4;
    continue_b11:
        if (v2 > 1) {
            v2 = v5;
            v3 = v3 - 88;
        } else {
            break;
        }
    }
    return (void *)v4;
}
