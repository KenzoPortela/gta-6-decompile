#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143956640.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140070440.h"
#include "unsorted/1401bcc70.h"

int8_t sub_143956640(struct s_143956640_0 *a1, uint64_t a2)
{
    struct s_143956640_32 *v1;
    uint32_t v2;

    if (a1->f0x197_8 != 1) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1499aad98;
    v2 = (a2 - v1->f0x0_64) / v1->f0x8_32;
    return (*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2)) >> (v2 & 0x1f)) & 1;
}
