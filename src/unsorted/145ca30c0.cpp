#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca30c0.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591260.h"
#include "unsorted/14105bdc0.h"
#include "unsorted/1423486a0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/14530d380.h"
#include "unsorted/1459930c0.h"

void class_1461bd570::vf8(struct class_1463178b0 *a2)
{
    struct s_145ca30c0_32 *v1;
    struct s_140591260_0 *v2;
    uint32_t v3;
    uint128_t v4;
    uint64_t v5;
    uint8_t local_2c[4];
    uint8_t local_28[16];

    sub_14105bdc0(local_2c);
    if ((uint8_t)a2->vt->vf0(a2, local_2c)   != 0) {
        sub_144ec8b40();
        v1 = (struct s_145ca30c0_32 *)sub_1459930c0();
        v2 = (struct s_140591260_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
        sub_140591260(v2, ((struct s_140007b80_0 *)(local_28)));
        v3 = *(uint32_u *)local_28;
        v4 = *(uint32_u *)&local_28[12];
        v1->f0x2b8_32 = v3;
        v5 = *(uint64_u *)&local_28[4];
        v1->f0x2bc_64 = v_fadd32x4((uint128_t)v5, v_shuffle32x4(v4, (uint128_t)v3, 0, 4, 2, 3));
        v1->f0x2c4_32 = v5;
    }
    return;
}
