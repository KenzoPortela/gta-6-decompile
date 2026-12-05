#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141785a00.h"
#include "unsorted/140003340.h"
#include "unsorted/140466270.h"
#include "unsorted/1406ecc50.h"
#include "unsorted/141785aa0.h"
#include "unsorted/141785ac0.h"
#include "unsorted/141785ae0.h"

void class_1463295e0::vf1(void *a2)
{
    struct s_141785a00_32 *v1;
    struct s_141785a00_33 *v2;
    void *v3;
    uint128_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)a2));
    if ((uint8_t)sub_141785aa0(this->f0x8_8, ((struct s_1400010f0_32 *)(v1))) != 0) {
        return;
    }
    v2 = (struct s_141785a00_33 *)sub_1406ecc50(v1->f0x10_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x18_64;
    if (v3 == NULL) {
        local_48 = 0;
    } else {
        VCALL(v3, 4)(v3, &local_48);
    }
    v4 = v2->f0x88_32;
    local_28 = local_48;
    sub_141785ae0(&local_28, v4);
    local_38 = local_48;
    sub_141785ac0(&local_38, v4);
    return;
}
