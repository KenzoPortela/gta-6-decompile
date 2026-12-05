#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454c1b0.h"
#include "unsorted/140e87d20.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/14240a570.h"

uint64_t class_14662b170::vf15(int32_t a2)
{
    struct s_1412b13e0_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_140e8c970_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14240a570(v1, (uint32_t)a2, local_4);
    }
    return v2;
}
