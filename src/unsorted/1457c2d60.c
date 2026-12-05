#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c2d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140a45890.h"
#include "unsorted/141323950.h"
#include "unsorted/14253a520.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1457c2d60(struct s_141323950_0 *a1)
{
    uint8_t local_49[1];
    uint8_t local_48[32];
    uint8_t local_24[28];

    *(uint32_u *)local_24 = 0;
    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_14253a520;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(uint128_u *)&local_24[5] = 0;
    *(uint8_t *)&local_24[21] = 1;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_24[24] = 1;
    *(uint8_t *)&local_24[4] = 0;
    *(uint8_t *)&local_24[12] = 1;
    return sub_140a4c260(a1, local_24, local_48);
}
