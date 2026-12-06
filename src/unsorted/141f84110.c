#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f84110.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140051960.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140d1c240.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e58980.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144edcc30.h"
#include "unsorted/1451ae770.h"
#include "unsorted/145304dc0.h"

void sub_141f84110(struct s_141f84110_0 *a1, struct s_1400d0320_0 *a2, struct s_1400d0320_1 *a3)
{
    uint32_t v1, v6, v7;
    struct s_141f84110_32 *v2;
    struct s_141f84110_33 *v3;
    uint64_t v4;
    void *v5;
    struct s_140d1c240_2 *v8;
    uint8_t local_108[48];
    uint8_t local_d8[8];
    uint8_t local_d0[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141f84110_32 *)sub_144e58980(v1);
    if (((v2 == NULL) | ((uint8_t)sub_144da28f0(v1) ^ 1)) == 0) {
        v3 = (struct s_141f84110_33 *)sub_144eb3780(v2->f0x9c_32);
        v4 = sub_144edcc30(a1, 0);
        if (v3 != NULL && v4 != 0) {
            *(uint64_u *)&local_108[40] = v4;
            v5 = (void *)v3 + 64;
            *(uint32_u *)local_d8 = 18;
            *(ptr_u *)local_d0 = a1;
            *(ptr_u *)&local_d0[8] = v2;
            v6 = 0;
            v7 = 2;
            for (;;) {
                if (v6 >= (uint32_t)sub_144db6280(v3->f0x8_64)) break;
                if (v7 > 17) break;
                v8 = (struct s_140d1c240_2 *)sub_144db6390(v5, v6);
                if ((((void *)v8 == a1) | (v8 == NULL)) != 0) goto continue_b9;
                if ((uint8_t)sub_145304dc0(v2, v6, 51) != 0) {
                    if ((uint8_t)sub_140d1c240(a1, *(uint64_u *)&local_108[40], v8) != 0) goto continue_b9;
                }
                *(ptr_u *)(local_108 + ((uint64_t)v7 << 3) + 56) = v8;
                v7 = v7 + 1;
            continue_b9:
                v6 = v6 + 1;
            }
            *(uint32_u *)&local_d8[4] = v7;
            sub_1451ae770(a2, local_d0, v7, 32);
            return;
        }
    }
    *(ptr_u *)local_d8 = a1;
    sub_1451ae770(a2, local_d8, 1, 0);
    if (a3 != NULL) {
        sub_1400d0320(a2, a3, 0);
    }
    return;
}
