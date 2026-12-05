#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456fb590.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14031f560.h"
#include "unsorted/141c47850.h"
#include "unsorted/14230c2d0.h"

void class_14659e650::sub_1456fb590(void *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = *(uint64_u *)&g_149e24da8;
    *(ptr_u *)local_20 = &local_28;
    local_28 = v1;
    *(ptr_u *)&local_20[8] = (void *)sub_14230d820;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c47850(this, ((uint64_t)(a2)), ((struct s_140007b80_0 *)(local_20)));
    return;
}
