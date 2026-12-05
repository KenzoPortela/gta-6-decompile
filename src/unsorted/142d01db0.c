#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d01db0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/144f52420.h"

int32_t sub_142d01db0(struct s_1400bf7d0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint32_t local_44;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a3 & 0x3fffff;
        v1 = 0;
        v3 = a2;
        do {
            sub_144f52420(a1, &local_44);
            v4 = local_44 & 0x3fffff;
            v1 = v1 + (v4 == 0x3fffff ? (uint32_t)(v2 == 0x3fffff) : (uint32_t)((v2 == v4) & (v2 != 0x3fffff)));
            a1 = (void *)a1 + 72;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return v1;
}
