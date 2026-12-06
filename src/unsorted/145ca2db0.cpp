#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca2db0.h"
#include "unsorted/14005b720.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/1408654a0.h"
#include "unsorted/14225fe60.h"
#include "unsorted/14225fef0.h"

int32_t class_1461b9510::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    struct s_14225fe60_0 *v2;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_1405916c0(&local_28);
    v1 = local_24;
    if (v1 == local_28) {
        v2 = *(ptr_u *)&g_1474fc250;
        if (a2->f0x28_8 != 1) {
            sub_14225fef0(v2, this);
        } else {
            sub_14225fe60(v2, this);
        }
    }
    return v1;
}
