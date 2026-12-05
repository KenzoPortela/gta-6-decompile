#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef5220.h"
#include "unsorted/140005030.h"
#include "unsorted/140196350.h"

void sub_145ef5220(struct s_145ef5220_0 *a1, struct s_145ef5220_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    void *v6, *v7;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 == 0 || v1 > 8) {
        v3 = v1;
        v4 = v2;
    } else {
        if (a1->f0x0_32 < v2) {
            a1->f0x0_32 = v2;
        }
        v5 = 8;
        do {
            v6 = (void *)a2 + v5;
            v7 = (void *)a1 + v5;
            *(uint32_u *)(v7 + 32) = *(uint32_u *)(v6 + 32);
            *(v256_u *)v7 = *(v256_u *)v6;
            *(uint32_u *)(v7 + 36) = *(uint32_u *)(v6 + 36);
            *(uint32_u *)(v7 + 40) = *(uint32_u *)(v6 + 40);
            *(uint64_u *)(v7 + 44) = *(uint64_u *)(v6 + 44);
            v5 = v5 + 52;
        } while ((uint64_t)v6 + 52 != (uint64_t)a2 + (uint64_t)v2 * 52 + 8);
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = v4;
    a2->f0x0_64 = 8;
    return;
}
