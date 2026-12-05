#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144990b50.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140323f10.h"
#include "unsorted/1409c9560.h"
#include "unsorted/1450e18b0.h"

int8_t sub_144990b50(struct s_144990b50_0 *a1, struct s_140323f10_1 *a2, struct s_1409c9560_2 *a3, struct s_1409c9560_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_34;

    v1 = a5;
    v2 = sub_1450e18b0(a2);
    if (v1 == 0) {
        sub_1409c9560(&local_34, a2, a3, a4);
    } else {
        sub_140323f10(&local_34, a2, a3, a4);
    }
    v3 = local_34;
    if (v3 != 0) {
        a1->f0x8_32 = v2;
        a1->f0xc_32 = v3;
    }
    return v3 != 0;
}
