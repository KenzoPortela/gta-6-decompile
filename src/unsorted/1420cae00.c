#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cae00.h"
#include "unsorted/140004380.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14016cf50.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144348e90.h"
#include "unsorted/14436b3a0.h"

void sub_1420cae00(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14436ca60;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_40 = a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    local_48 = v1;
    sub_14016cf50(a1, 0x75e65595, &local_48, sub_144348e90, local_30, 0x53a83bf, 0x53a83bf);
    return;
}
