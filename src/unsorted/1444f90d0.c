#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f90d0.h"
#include "unsorted/140004380.h"
#include "unsorted/14001a900.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14193cf40.h"
#include "unsorted/14193d060.h"
#include "unsorted/141a2c290.h"
#include "unsorted/1444f9190.h"

int32_t sub_1444f90d0(uint32_t a1, uint32_t a2, float a3)
{
    struct s_1444f90d0_32 *v1, *v3;
    uint8_t v2;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = *(ptr_u *)&g_149e24970;
    sub_14193d060(local_58);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, local_58);
    local_80 = a2;
    *(ptr_u *)local_58 = &local_80;
    *(ptr_u *)&local_58[8] = &local_7c;
    local_7c = as_u32(a3);
    v3 = v2 != 0 ? v1 : NULL;
    *(ptr_u *)&local_58[16] = &local_84;
    *(ptr_u *)local_78 = local_58;
    *(ptr_u *)&local_78[8] = (void *)sub_1444f9190;
    *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
    local_84 = 0;
    *(ptr_u *)&local_58[24] = v3;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_141a2c290(v3, a1, local_78);
    return local_84;
}
