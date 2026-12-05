#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e2ab0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/141426b60.h"

int8_t sub_1437e2ab0(struct s_1437e2ab0_0 *a1, uint32_t a2)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x103_8;
    if ((v1 & 0x20) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 0x20;
        a1->f0x124_32 = a2;
        a1->f0x103_8 = v3;
        v2 = v3;
    }
    return v2;
}
