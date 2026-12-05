#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427503f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/142750450.h"
#include "unsorted/1450023a0.h"

uint64_t sub_1427503f0(struct s_1427503f0_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = sub_1450023a0(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_142750450;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = sub_1402e5b80(6, local_28);
    }
    return v1;
}
