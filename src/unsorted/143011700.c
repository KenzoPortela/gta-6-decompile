#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143011700.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/144734c00.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int8_t sub_143011700(uint32_t a1)
{
    struct s_143011700_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_143011700_33 *v5;
    uint8_t v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_143011700_33 *)sub_144da10f0(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 != NULL) {
        v5 = (struct s_143011700_33 *)sub_144f3ea40(v5->f0x650_64, 82);
        if (v5 != NULL) {
            v5 = (struct s_143011700_33 *)sub_1447542d0(v5);
            v6 = 1;
            return (uint8_t)(uint64_t)v5 & v6;
        }
    }
    v6 = 0;
    return (uint8_t)(uint64_t)v5 & v6;
}
