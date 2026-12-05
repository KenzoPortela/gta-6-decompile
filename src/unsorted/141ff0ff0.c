#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff0ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145478af0.h"

uint64_t sub_141ff0ff0(uint32_t a1)
{
    uint64_t v1, v9, v11;
    struct s_141ff0ff0_32 *v2;
    struct s_141ff0ff0_33 *v3;
    uint8_t v4;
    uint32_t v5;
    uint16_t v6, v10;
    void *v7, *v8, *v12;

    v1 = sub_144f3aef0(a1);
    v2 = (struct s_141ff0ff0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141ff0ff0_33 *)v2->f0x478_64;
    v4 = v1 == 0;
    if (((v3 == NULL) | v4) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    }
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = v3->f0x28_16;
    v7 = (void *)(v1 + 16);
    if (v6 == 0) {
        return sub_145478af0(v7, 241, v5);
    }
    v8 = (void *)v3->f0x20_64;
    v9 = 0;
    for (;;) {
        if (*(uint32_u *)(v8 + v9) != 0xa34b1939) goto continue_141ff1058;
        sub_145478af0(v7, 239, v5);
        v10 = v3->f0x28_16;
        if (v10 == 0) {
            return sub_145478af0(v7, 241, v5);
        }
        v8 = (void *)v3->f0x20_64;
        v11 = v10;
        break;
    continue_141ff1058:
        v9 = v9 + 4;
        if ((uint64_t)v6 << 2 == v9) {
            v11 = v6;
            break;
        }
    }
    v12 = v8;
    while (*(uint32_u *)v12 != 0x5c538ea2) {
        v12 = v12 + 4;
        if ((uint64_t)v12 == (uint64_t)v8 + (v11 << 2)) {
            return sub_145478af0(v7, 241, v5);
        }
    }
    sub_145478af0(v7, 240, v5);
    return sub_145478af0(v7, 241, v5);
}
