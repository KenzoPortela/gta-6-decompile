#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cab280.h"
#include "unsorted/140001000.h"
#include "unsorted/140055560.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/142451ee0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144e659e0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450864d0.h"

uint64_t class_1461d94a0::vf20(void *a2)
{
    struct s_145cab280_32 *v1;
    void *v2;
    struct s_145cab280_33 *v3;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = (struct s_145cab280_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145cab280_32 *)sub_14506c3d0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x172feb5a);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v1 = (struct s_145cab280_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x6e24e5b7);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_38 = *(uint128_t *)&g_1475a0c50;
    sub_1450864d0(&local_38, local_40);
    *(uint32_u *)&local_40[4] = 0xffffffff;
    v3 = (struct s_145cab280_33 *)this->f0x1c8_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_144e66270(v3->f0x1c_32) != 0) {
            *(uint64_u *)local_40 = *(uint64_u *)(this->f0x1c8_64 + 28);
        }
    }
    *(uint128_t *)(a2 + 32) = *(uint128_t *)(v2 + 112);
    v1 = (struct s_145cab280_32 *)sub_1404a72c0(v1, *(uint64_u *)local_40, (void *)this + 832, a2, 1);
    return (uint64_t)v1;
}
