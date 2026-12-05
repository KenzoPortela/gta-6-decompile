#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417897f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/141789850.h"
#include "unsorted/144dd79f0.h"

void class_1466d7820::vf135(uint128_t a2)
{
    struct s_1417897f0_32 *v1;
    struct s_1417897f0_34 *v2;
    int32_t v3;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf135(a2);
    v1 = (struct s_1417897f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1417897f0_34 *)(*(ptr_u *)(sub_144dd79f0(v1->f0x9c_32) + 5040)));
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (v3 >= 1) {
            *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)v3 << 6) - 20) = a2;
        }
        v2->f0x202c_32 = a2;
    }
    return;
}
