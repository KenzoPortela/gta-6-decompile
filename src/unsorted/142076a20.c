#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142076a20.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/14536abf0.h"

int8_t sub_142076a20(uint64_t a1)
{
    uint32_t v1;
    struct s_142076a20_32 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_142076a20_32 *)sub_14536abf0(v1);
    if ((*(uint8_t *)(*(uint64_u *)(v2->f0x18_64 + 16) + 363) & 0x40) == 0 || (v2->f0x20_8 & 0x10) != 0) {
        v3 = 0;
    } else {
        v4 = sub_144dd11b0(v1);
        v3 = (uint8_t)v4 ^ 1;
    }
    return v3;
}
