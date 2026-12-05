#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7dbd0.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/140558120.h"
#include "unsorted/140a087c0.h"
#include "unsorted/1424b7950.h"

int32_t sub_141f7dbd0(uint32_t a1, void *a2)
{
    struct s_141f7dbd0_32 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_141f7dbd0_32 *)sub_140558120(a1, 0);
    v2 = (struct s_141f7dbd0_32 *)sub_140558120(a1, 1);
    if (((uint64_t)v1 | (uint64_t)v2) != 0) {
        if (v1 != NULL) {
            v2 = (uint8_t)sub_1424bc430(v1, v2) == 0 ? v1 : v2;
        }
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(sub_140a09cc0(v2->f0x138_64, v2->f0x140_16) == (uint64_t)a2);
    } else {
        v3 = 0;
    }
    return v3;
}
