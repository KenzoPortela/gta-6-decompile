#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142efaca0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/1405e6330.h"
#include "unsorted/142efac70.h"
#include "unsorted/14532bc90.h"
#include "unsorted/1457c1680.h"

uint64_t class_1463add50::vf18(void *a2, struct s_1400016d0_33 *a3)
{
    struct s_140047dc0_0 *v1;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_140047dc0_0 *)sub_14532bc90(a3);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_140047dc0_0 *)VCALL(a3, 82)(a3);
        if (v1 != NULL) {
            local_30 = 0;
            sub_1405e6610(*(uint64_u *)a2, &local_2c, (void *)this + 44, (void *)this + 40);
            v1 = (struct s_140047dc0_0 *)sub_140047dc0(v1, local_2c, &local_30);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_140047dc0_0 *)sub_1457c16e0(a3, local_30);
            }
        }
    }
    return (uint64_t)v1;
}
