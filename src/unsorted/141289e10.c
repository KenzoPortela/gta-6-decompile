#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141289e10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140067d10.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404a8fb0.h"
#include "unsorted/1407926a0.h"
#include "unsorted/140ac0700.h"
#include "unsorted/14399d4f0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144ffa120.h"
#include "unsorted/1452b35c0.h"

void sub_141289e10(struct s_141289e10_0 *a1, struct s_141289e80_1 *a2, struct s_141289e10_2 *a3)
{
    uint64_t v1;
    struct s_144ffa120_0 *v2;
    void *v3;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != (uint64_t)a2 && v1 != (uint64_t)a3) {
        v2 = (struct s_144ffa120_0 *)sub_144f20050(a3->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_144ffa120(v2, a2);
            if (v3 != NULL) {
                sub_141289e80(a1, a2, a3, v3); return;
            }
        }
    }
    return;
}

void sub_141289e80(struct s_141289e80_0 *a1, struct s_141289e80_1 *a2, struct s_141289e80_2 *a3, void *a4)
{
    struct s_1404a8fb0_1 *v1;
    uint32_t v2;
    struct s_141289e80_32 *v3;

    v1 = (struct s_1404a8fb0_1 *)sub_1452b35c0(a1, a2);
    if (v1 == NULL) {
        if (a1->f0x109c_32 != 0) {
            v2 = a2->f0x9c_32;
            v3 = (struct s_141289e80_32 *)sub_144ef4370(v2);
            if (v3 != NULL) {
                if (v3->f0x168_32 == 0) {
                    return;
                }
            }
            sub_141289f20(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), v2, a3->f0x9c_32); return;
        }
    } else if (v1 != a4) {
        sub_1404a8fb0(a1, v1, a4); return;
    }
    return;
}

void sub_141289f20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_2c[12];
    uint8_t local_20[32];

    *(uint32_u *)local_2c = a1;
    *(uint32_u *)&local_2c[4] = a2;
    *(uint32_u *)&local_2c[8] = a3;
    *(ptr_u *)local_20 = local_2c;
    *(ptr_u *)&local_20[8] = (void *)sub_14399d4f0;
    *(ptr_u *)&local_20[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(13, local_20);
    return;
}
