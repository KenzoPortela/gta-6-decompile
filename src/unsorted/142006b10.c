#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142006b10.h"
#include "unsorted/144ebbf60.h"
#include "unsorted/14512f280.h"

int32_t sub_142006b10(uint32_t a1, uint32_t a2, uint32_t a3, struct s_142006b10_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_1c;

    v1 = a4->f0x30_32;
    if (v1 == 4096) {
        if (a4->f0x1c6_8 != 0) {
            v2 = 108;
            v3 = a1;
            sub_144ebc390((void *)a4 + v2, v3, &local_1c);
            return local_1c;
        }
    }
    v3 = (uint8_t)sub_14512f580(v1) != 0 ? a2 : a3;
    v2 = 104;
    sub_144ebc390((void *)a4 + v2, v3, &local_1c);
    return local_1c;
}
