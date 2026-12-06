#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145002f60.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d200.h"
#include "unsorted/1401fef90.h"

int8_t sub_145002f60(struct s_145002f60_0 *a1)
{
    return sub_145002f70(a1->f0x9c_32);
}

int8_t sub_145002f70(uint32_t a1)
{
    uint8_t v1;
    struct s_145002f70_32 *v2;

    if ((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 24) << 1)) == 0xffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe000;
        v1 = v2->f0x180_64 != 0;
    }
    return v1;
}
