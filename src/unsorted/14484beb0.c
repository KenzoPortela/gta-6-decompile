#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14484beb0.h"
#include "unsorted/140005030.h"
#include "unsorted/140196350.h"

void sub_14484beb0(struct s_14484beb0_0 *a1, struct s_14484beb0_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    void *v6, *v7, *v8;

    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (((v2 > 32) | (v1 == 0)) != 0) {
        v3 = v2;
        v4 = v1;
    } else {
        if (a1->f0x0_32 < v1) {
            a1->f0x0_32 = v1;
        }
        v5 = 0;
        do {
            v6 = (void *)a1 + v5;
            v7 = v6 + 8;
            *(uint32_u *)v7 = 0;
            v8 = (void *)a2 + v5;
            *(uint32_u *)v7 = *(uint32_u *)(v8 + 8);
            *(uint32_u *)(v6 + 12) = *(uint32_u *)(v8 + 12);
            v5 = v5 + 8;
        } while ((uint64_t)v1 << 3 != v5);
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = v4;
    a2->f0x0_64 = 32;
    return;
}
