#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145750e60.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140886360.h"
#include "unsorted/141169ae0.h"
#include "unsorted/1412668b0.h"
#include "unsorted/14131ae90.h"
#include "unsorted/142cc7b00.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145750f80.h"

void class_146364bb0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_145750e60_32 *v1;
    struct s_145750f80_2 *v2;
    struct s_145750f80_3 *v3;
    uint64_t v4, v5, v6;
    struct s_145750e60_33 *v7;
    void *v8;
    uint32_t local_1ac;
    uint8_t local_1a8[368];

    v1 = (struct s_145750e60_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_145750f80_2 *)sub_144e6ea00(a2, this->f0xc_32);
    v3 = (struct s_145750f80_3 *)sub_144e6ea20(a2, this->f0x10_32);
    v4 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1a8))->ctor();
    sub_145750f80(((struct class_1463b7340 *)(local_1a8)), this->f0x18_32, v2, v3, v4, ((uint64_t)(v1)));
    *(uint8_t *)&local_1a8[348] = (uint64_t)(this->f0x1c_8 == 0) * 5 + 1;
    if (this->f0x1d_8 == 0) {
        sub_1412668b0(*(uint64_u *)&local_1a8[336], &local_1ac);
        *(uint32_u *)&local_1a8[364] = *(uint32_u *)&local_1a8[364] | local_1ac;
    }
    v5 = *(uint64_u *)&local_1a8[224];
    if (this->f0x1e_8 != 1) {
        v6 = v5 & 0xfffffffffffff7ff;
    } else {
        v6 = v5 | 0x800;
    }
    *(uint64_u *)&local_1a8[224] = v6;
    v7 = (struct s_145750e60_33 *)sub_141169b70(v1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (void *)v7->f0x40_64;
        if (v8 != NULL) {
            VCALL(v8, 3)(v8, local_1a8);
        }
    }
    return;
}
