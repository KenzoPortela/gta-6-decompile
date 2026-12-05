#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab9a90.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/145827520.h"

void class_146316fb0::vf8(struct class_1463178b0 *a2)
{
    struct s_141ab9a90_32 *v1;
    uint128_t v2;
    void *v3, *v4;
    uint64_t local_28;
    uint8_t local_1c[4];

    sub_140591580(local_1c);
    if ((uint8_t)a2->vt->vf0(a2, local_1c)   == 0) {
        return;
    }
    v1 = (struct s_141ab9a90_32 *)this->f0x48_64;
    if (v1 == NULL) {
        local_28 = 0;
        v2 = 0;
    } else {
        v3 = (void *)sub_145827520(((void *)(v1->f0x8_64)));
        VCALL(v3, 107)(v3, &local_28);
        v2 = local_28;
    }
    v4 = (void *)a2->f0x8_64;
    *(uint64_u *)v4 = v_fsub32x4((uint128_t)*(uint64_u *)v4, v2);
    return;
}
