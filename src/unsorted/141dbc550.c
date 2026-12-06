#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dbc550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140298ee0.h"
#include "unsorted/140cab0f0.h"
#include "unsorted/142219490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459257e0.h"

int32_t sub_141dbc550(uint32_t a1)
{
    uint64_t v1;
    struct s_141dbc550_32 *v2;
    uint32_t v3;

    sub_140004b40(&g_149ab35f0);
    if (*(uint8_t *)&g_1471b9550 == 0) {
        v1 = sub_145925880();
        v2 = (struct s_141dbc550_32 *)sub_144f97130(56);
        *(v256_u *)((void *)v2 + 24) = v256(0, 0, 0, 0);
        v2->f0x0_64 = v1;
        v2->f0x8_64 = (uint64_t)&g_149ab3020;
        v2->f0x10_64 = (uint64_t)sub_142219490;
        if ((int32_t)sub_1455de140() >= 0) {
            *(uint32_u *)&g_149ab3614 = 0;
            *(uint8_t *)&g_1471b9550 = 1;
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_149ab35f0);
            return v3;
        }
        sub_144d9c130(v2, 56);
    }
    v3 = 0;
    sub_144d9dab0(&g_149ab35f0);
    return v3;
}
