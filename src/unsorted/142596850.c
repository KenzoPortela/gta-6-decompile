#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142596850.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e51210.h"

int32_t sub_142596850(struct s_142596850_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4;
    uint32_t local_38;
    uint8_t local_34[12];

    sub_1400e8f70(local_34, 0);
    v1 = a1->f0x8_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        sub_1400e8c30(local_34);
        return v2;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 + v4);
        local_38 = v5;
        if ((uint8_t)sub_144e51f40(v5) == 0) goto continue_b4;
        if ((uint8_t)sub_144da2360(&local_38) == 0) {
            v2 = 0;
            sub_1400e8c30(local_34);
            return v2;
        }
    continue_b4:
        v4 = v4 + 4;
    } while ((uint64_t)v1 << 2 != v4);
    sub_1400e8c30(local_34);
    return v2;
}
