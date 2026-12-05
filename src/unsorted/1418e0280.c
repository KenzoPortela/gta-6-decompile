#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e0280.h"

float sub_1418e0280(struct s_1418e0280_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x370_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1 + v2;
        if (*(uint64_u *)(v4 + 8) == a2) {
            v3 = as_u32(as_f32(v3) + *(float_u *)(v4 + 52));
        }
        v2 = v2 + 88;
    } while ((uint64_t)((int64_t)v1 * 88) != v2);
    return as_f32(v3);
}
