#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141476550.h"
#include "unsorted/140005030.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14551b3d0.h"

int8_t sub_141476550(struct s_141476550_0 *a1, struct s_141476550_1 *a2, struct s_141476550_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a3->f0x20_32;
    if (v1 != 0) {
        v2 = sub_14551b3d0(&g_149c3a9d0, a1->f0x0_32, a1->f0x4_32, a2->f0x0_32, a2->f0x4_32, 4, 8, 2000, v1);
        if ((uint8_t)v2 != 0) {
            if (a3->f0x20_32 != 0) {
                return 1;
            }
        } else {
            a3->f0x20_32 = 0;
        }
    }
    v2 = sub_14551b3d0(&g_149c3a9d0, a1->f0x0_32, a1->f0x4_32, a2->f0x0_32, a2->f0x4_32, 6, 16, 1000, 0);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return 1;
}
