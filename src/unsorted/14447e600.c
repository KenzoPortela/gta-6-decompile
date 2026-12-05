#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447e600.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14447e450.h"
#include "unsorted/14447e660.h"

float sub_14447e600(uint32_t a1)
{
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_14447e660;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_34 = 0;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14447e450(1, a1, local_28);
    return as_f32(local_34);
}
