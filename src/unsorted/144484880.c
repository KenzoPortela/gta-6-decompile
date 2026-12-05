#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144484880.h"
#include "unsorted/140004380.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14120aea0.h"
#include "unsorted/142b21d30.h"
#include "unsorted/1444848e0.h"

int16_t sub_144484880(uint32_t a1, uint8_t a2)
{
    uint16_t local_3a;
    uint8_t local_38[9];
    uint8_t local_28[32];

    if (a1 == 0) {
        *(ptr_u *)local_38 = &local_3a;
        *(uint8_t *)&local_38[8] = a2;
        *(ptr_u *)local_28 = local_38;
        local_3a = 255;
        *(ptr_u *)&local_28[8] = (void *)sub_1444848e0;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14120bbd0(local_28);
        return local_3a;
    }
    return sub_142b22f30(a1, a2);
}
