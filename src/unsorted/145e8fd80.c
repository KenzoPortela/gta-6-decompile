#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8fd80.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140140130.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140b436b0.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

int8_t sub_145e8fd80(struct s_145e8fd80_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v7;
    struct s_140140130_0 *v2;
    uint32_t v4;
    struct s_145e8fd80_32 *v5;
    int32_t v6;
    struct s_145e8fd80_34 *v8;
    uint32_t local_14;

    if ((uint8_t)sub_140b436b0(a1, 2) == 0) {
        return 0;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
    local_14 = 0;
    v3 = sub_140140130(v2, 0xdd068f98, &local_14);
    if ((uint8_t)v3 != 0 && local_14 != 0) {
        return 1;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_145e8fd80_32 *)sub_144da10f0(v4);
    if ((v5->f0x3c3_8 & 0x20) == 0) {
        return 0;
    }
    v6 = v5->f0x3b8_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v5 + (v7 << 2) + 850) << 16 != 0x9d0000) {
        v7 = v7 + 1;
        if ((uint64_t)v6 == v7) {
            return 0;
        }
    }
    if (*(uint32_u *)(sub_144dd7540(v4) + 1252) != 0x6abf7836) {
        return 0;
    }
    v8 = (struct s_145e8fd80_34 *)sub_144dd7540(v4);
    if (a2 == 1) {
        return (v8->f0x56c_8 & 0x20) >> 5;
    }
    if (a2 == 0) {
        return (v8->f0x56c_8 & 0x20) == 0;
    }
    return 0;
}
