#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445c2f30.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/14515ba70.h"
#include "unsorted/1453896f0.h"
#include "unsorted/14571de80.h"

void sub_1445c2f30(struct s_1445c2f30_0 *a1)
{
    struct s_14515ba70_0 *v1;
    uint8_t local_78[32];
    uint8_t local_58[64];

    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0x4059000000000000;
    *(uint64_u *)&local_78[16] = 0x4059000000000000;
    *(uint64_u *)&local_78[24] = 0;
    sub_14538eaf0(local_58);
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0x4059000000000000;
    *(uint128_t *)&local_58[48] = 0;
    sub_140595370(a1, local_78);
    v1 = (struct s_14515ba70_0 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_14571dfd0(v1);
    }
    VCALL(a1, 13)(a1); return;
}
