#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141478bc0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140746d90.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/141478c50.h"
#include "unsorted/1457d1ec0.h"

int8_t sub_141478bc0(struct s_141478bc0_0 *a1, struct s_141478bc0_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    if (a2 == NULL) {
        sub_1457d1ec0(&g_146dd5b58, 1, 1146, 0xb30917a2);
    } else {
        memset(a2, 0, a3);
        a2->f0x0_16 = 2;
        sub_141478c50(a1->f0x0_32, &local_1c);
        a2->f0x4_32 = (uint32_t)sub_141478c40(local_1c);
        a2->f0x2_16 = bswap16(a1->f0x4_16);
    }
    return a2 != NULL;
}

int32_t sub_141478c40(uint32_t a1)
{
    return bswap32(a1);
}
