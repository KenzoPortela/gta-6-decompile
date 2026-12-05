#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144373580.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401ef610.h"

uint64_t sub_144373580(struct s_144373580_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4, *v5, *v6;

    v1 = a1->f0x4_32;
    if (v1 <= (int32_t)a2) {
        v2 = (uint32_t)v1;
    } else {
        v3 = v1 - 1;
        if (v3 == (uint32_t)a2) {
            v2 = v3;
        } else {
            v4 = (void *)a1->f0x8_64;
            v5 = v4 + (uint64_t)v3 * 40;
            v6 = v4 + (uint64_t)(uint32_t)a2 * 40;
            *(uint64_u *)(v6 + 32) = *(uint64_u *)(v5 + 32);
            *(v256_u *)v6 = *(v256_u *)v5;
            a2 = a1->f0x4_32 - 1;
            v2 = (uint64_t)v3 * 5;
        }
        a1->f0x4_32 = a2;
    }
    return v2;
}
