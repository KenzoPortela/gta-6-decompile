#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14305dd40.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1413124e0.h"

int8_t sub_14305dd40(struct s_141316ce0_2 *a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_14305dd40_32 *v3;
    uint8_t local_138[40];
    uint8_t local_110[264];

    v1 = (uint32_t)((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_141316ce0(((struct s_1405a6a00_1 *)(local_110)), a1);
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_14015e250_0 *)(*(ptr_u *)(local_138 + (v2 << 3) + 48)));
        if (v3 != NULL && (v3->f0x158_32 & ((uint32_t)1 << (a2 & 0x1f))) != 0) break;
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) {
            return 0;
        }
    }
    return 1;
}
