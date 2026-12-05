#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f95420.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1406edae0.h"
#include "unsorted/140f2cd20.h"
#include "unsorted/144f8c4b0.h"

float sub_141f95420(void)
{
    uint32_t v1;
    struct s_141f95420_32 *v2;
    uint128_t local_18;

    sub_144f8c5c0(&local_18);
    *(uint128_t *)&g_1476d5430 = local_18;
    if ((uint8_t)sub_140f2d860() != 0) {
        if (*(uint8_t *)&g_1498d7814 != 0) {
            v1 = 0x443b8000;
        } else {
            v1 = 0x449c4000;
        }
    } else {
        v2 = *(ptr_u *)&g_14a02cf00;
        if (v2 == NULL) {
            v1 = 0x461c4000;
        } else {
            v1 = as_u32(f32_max_x86(1000.0f, v2->f0x6f4_f32));
        }
    }
    *(uint32_u *)&g_1468fdc5c = v1;
    return as_f32(v1);
}
