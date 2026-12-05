#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450556a0.h"
#include "unsorted/140004380.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141f6a740.h"
#include "unsorted/1450556f0.h"
#include "unsorted/145ea9250.h"

int8_t class_1461a6ce0::vf7()
{
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_145ea9250;
    *(ptr_u *)local_38 = this;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    local_39 = 0;
    *(ptr_u *)&local_38[8] = &local_39;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1450556f0(this, ((uint64_t)(local_28)));
    return local_39;
}
