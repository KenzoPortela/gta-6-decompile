#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a6f90.h"
#include "unsorted/140004380.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/141195380.h"
#include "unsorted/141b3a810.h"
#include "unsorted/1436a72f0.h"

void class_1464caef0::vf61()
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 != 0) {
        local_30 = v1;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_1436a72f0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    sub_141b3a810(((char *)((void *)this)) + 2748);
    return;
}
