#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da5670.h"
#include "unsorted/140007d30.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140034db0.h"
#include "unsorted/144a7bd20.h"
#include "unsorted/144da5740.h"
#include "unsorted/144e2a0d0.h"

void sub_144da5670(struct s_144da5670_0 *a1, struct s_144da5670_1 *a2, void *a3)
{
    struct s_144e2ac90_0 *v1;
    uint64_t v2;
    int64_t v3;
    uint32_t v4;
    struct s_144da5670_32 *v5;
    uint8_t local_58[20];

    if (a3 == NULL) {
        v1 = (struct s_144e2ac90_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            *(uint64_u *)local_58 = 0;
            sub_144e2abb0(v1, local_58, a1->f0x8_64, a2);
            v2 = *(uint64_u *)local_58;
            sub_144da5740(a2, a1->f0x0_64, v2 == 0 ? v2 : v2 + 32);
            sub_144e2aa90(local_58);
            return;
        }
    }
    if ((int32_t)a2->f0x14_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)((void *)a2 + (v3 << 3) + 24);
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_58[8] = a2;
        *(uint32_u *)&local_58[16] = v4;
        sub_144a7bd20(local_58, v5, a3);
        v3 = v3 + 1;
        v4 = v4 + v5->f0x6c_16;
        if (v3 >= (int32_t)a2->f0x14_32) {
            return;
        }
    }
}
