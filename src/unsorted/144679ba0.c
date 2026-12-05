#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144679ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/1407ba8a0.h"
#include "unsorted/141564050.h"
#include "unsorted/1439a0340.h"

uint64_t sub_144679ba0(struct s_144679ba0_0 *a1, uint32_t a2)
{
    struct s_141564050_0 *v1;
    uint8_t v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (struct s_141564050_0 *)sub_1407ba8a0(a1->f0x9c_32);
    v2 = v1 == NULL;
    if ((((a2 & 0x1fc0000) == 0x200000) | v2) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = sub_1439a7830(a1, v1);
    v4 = a1->f0x9c_32;
    if ((uint8_t)v3 == 0) {
        return sub_1439a7970(v4);
    }
    v5 = sub_1439a78c0(v4);
    if ((uint8_t)v5 != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1439a7750)(a1, v1);
    }
    return v5;
}
