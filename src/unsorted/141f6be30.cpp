#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6be30.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/1419b3e70.h"
#include "unsorted/141f6b640.h"
#include "unsorted/14530d380.h"

void class_1461b58a0::vf8(struct class_1463178b0 *a2)
{
    uint128_t v1;
    struct s_141f6be30_32 *v2;
    struct s_14530e230_0 *v3;
    void *v4;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;

    a2->vt->vf1(a2, &local_54);
    sub_140591580(&local_58);
    if (local_54 == local_58) {
        v1 = this->f0x40_64;
        if (this->f0x48_32 == 1) {
            v2 = (struct s_141f6be30_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
            v3 = (struct s_14530e230_0 *)v2->f0x70_64;
            local_48 = v2->f0x108_64;
            sub_14530e230(v3, &local_48, &local_50);
            v1 = v_fmul32x4((uint128_t)local_50, v1);
        }
        v4 = (void *)a2->f0x8_64;
        *(uint64_u *)v4 = v_fadd32x4((uint128_t)*(uint64_u *)v4, v1);
    }
    return;
}
