#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f5d50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141125d10.h"
#include "unsorted/1412c7770.h"

uint64_t sub_1458f5d50(struct s_1412c7770_0 *a1, void *a2, struct s_1458f5d50_2 *a3)
{
    struct s_1458f5d50_32 *v1;
    uint64_t v2;
    struct s_1458f5d50_33 *v3;
    uint32_t v4;
    uint8_t local_21;
    uint64_t local_20;

    *(uint8_t *)a2 = 1;
    v1 = (struct s_1458f5d50_32 *)a3->f0x218_64;
    local_20 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_141126550)(a1, &local_21, &local_20);
    if (local_21 != 1) {
        *(uint8_t *)a2 = 0;
    } else {
        v2 = sub_1412c7770(a1, &local_20);
    }
    v3 = (struct s_1458f5d50_33 *)local_20;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        return sub_140d0a190(v3, __noarg);
    }
    return v2;
}
