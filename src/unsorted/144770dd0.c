#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144770dd0.h"
#include "unsorted/14002d390.h"
#include "unsorted/14003bd80.h"
#include "unsorted/144e28db0.h"
#include "unsorted/145145d00.h"

int32_t sub_144770dd0(struct s_144770dd0_0 *a1, struct s_144e28fc0_0 *a2)
{
    uint32_t v1;
    uint32_t local_c;

    if ((uint8_t)sub_145146ab0(a2, a1->f0x4_32, &local_c) == 0) {
        v1 = 0;
    } else if (!(a1->f0x8_f32 >= as_f32(local_c))) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}
