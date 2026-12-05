#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdc450.h"
#include "unsorted/140001000.h"
#include "unsorted/140114120.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140447980.h"
#include "unsorted/140674c70.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144fe0120.h"

int32_t sub_141fdc450(struct s_141fdc450_0 *a1)
{
    struct s_141fdc450_32 *v1;
    struct s_140447980_0 *v2;
    struct s_141fdc450_33 *v3;
    int32_t v4;
    uint64_t v5;
    uint32_t v6, v8;
    bool v7;

    v1 = (struct s_141fdc450_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140447980_0 *)sub_144fe0500(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140447980(v2) != 0) {
            return 0;
        }
        v1 = (struct s_141fdc450_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    v3 = (struct s_141fdc450_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL || (v3->f0x3c0_8 & 8) == 0) {
        return 0;
    }
    v4 = v3->f0x3b8_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = 0;
    for (;;) {
        v6 = (uint32_t)*(uint16_u *)((void *)v3 + (v5 << 2) + 850) << 16;
        v7 = v6 == 0x1c30000;
        v8 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)v7;
        if (v7) {
            return v8;
        }
        if ((uint64_t)((int64_t)v4 - 1) != v5) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return v8;
}
