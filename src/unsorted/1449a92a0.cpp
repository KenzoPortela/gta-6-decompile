#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449a92a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140d60310.h"
#include "unsorted/141269f80.h"
#include "unsorted/1430fe440.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/14546c910.h"
#include "unsorted/145748ca0.h"

void class_1466beb80::vf140(struct s_1400016d0_33 *a2)
{
    void *v1, *v4;
    struct s_145748f00_1 *v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0x3f8_32 != 4) {
        sub_14546c910(((struct s_1401774e0_36 *)(this)), this->f0x640_8); return;
    }
    this->f0x2b0_64 = (uint64_t)a2;
    this->f0x270_32 = 4;
    v1 = ((char *)((void *)this)) + 592;
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 1648);
    if (this->f0x658_32 != -1) {
        v2 = (struct s_145748f00_1 *)sub_141272b70(4, a2);
        if (v2 != NULL) {
            sub_145748f00(a2, v2, this->f0x658_32);
            sub_1430fe440(((struct s_1402f2cc0_37 *)(v1)), v2);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) == 0) {
                local_38 = *(uint128_t *)(((char *)((void *)v2)) + 240);
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0) {
        *(uint128_t *)v1 = local_38;
        v3 = (uint64_t)&local_38;
    } else {
        v4 = ((char *)((void *)this)) + 528;
        *(uint128_t *)v1 = *(uint128_t *)v4;
        local_28 = *(uint128_t *)v4;
        v3 = (uint64_t)&local_28;
    }
    sub_1451b9ca0(((char *)((void *)this)) + 1632, ((void *)(v3)));
    sub_14546c910(((struct s_1401774e0_36 *)(this)), this->f0x640_8); return;
}
