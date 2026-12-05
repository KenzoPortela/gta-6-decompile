#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145741fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

void sub_145741fd0(struct s_145741fd0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v4;
    uint16_t v2;
    int32_t v3;
    uint16_t local_1a;

    v1 = (void *)a7;
    if (*(int32_u *)v1 < (int32_t)a6) {
        if (sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616), 137) != 0) {
            sub_140b93550(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), &local_1a, a1);
            v2 = local_1a;
            if (v2 < 2048) {
                v3 = *(uint32_u *)v1;
                v4 = (void *)a5;
                *(uint32_u *)v1 = v3 + 1;
                *(uint16_u *)(v4 + ((int64_t)v3 << 1)) = v2;
            }
        }
    }
    return;
}
