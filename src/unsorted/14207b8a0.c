#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207b8a0.h"
#include "unsorted/140004380.h"
#include "unsorted/1407ccc00.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/143b6d4b0.h"

float sub_14207b8a0(uint64_t a1, uint32_t a2)
{
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(ptr_u *)local_38 = &local_3c;
    *(uint64_u *)&local_38[8] = a1;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_143b6d4b0;
    local_3c = 0x7f7fffff;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1407ccf10(a2, local_28);
    return as_f32(local_3c);
}
