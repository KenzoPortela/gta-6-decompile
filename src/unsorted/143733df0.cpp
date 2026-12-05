#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143733df0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/14304c190.h"
#include "unsorted/143733d00.h"

int8_t class_1464ee890::vf6(uint64_t a2, void *a3)
{
    void *v1, *v8, *v9;
    struct s_143733df0_32 *v2;
    uint64_t v3, v4, v5, v7, v10;
    bool v6;
    uint64_t local_28;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return v1 != NULL;
    }
    local_28 = 0;
    VCALL(v1, 6)(v1, a2, &local_28);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            v10 = sub_140e4d270(this->f0x18_32, this->f0x1c_32);
            ((struct class_1463bdc70 *)((struct class_1463bdc70 *)v9))->ctor(((struct s_1400016d0_33 *)(local_28)), (uint32_t)v10);
            *(ptr_u *)a3 = v9;
            return v1 != NULL;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
