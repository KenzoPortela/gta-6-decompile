#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440af7a0.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1420a8a70.h"

int32_t sub_1440af7a0(struct s_1440af7a0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48) & 0xfe;
    if (v2 != 2) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    return sub_1420a8a70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 192), a1);
}
