#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142004200.h"
#include "unsorted/140b9a830.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/144ee6e90.h"

int32_t sub_142004200(uint16_t a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6;
    struct s_142004200_32 *v2;
    int32_t v4;
    void *v7;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 < 0) {
        return 0;
    }
    sub_144ee7210();
    v2 = (struct s_142004200_32 *)sub_144ee7160((uint16_t)v1);
    v3 = sub_144e50630((uint16_t)a2);
    v4 = v2->f0x6f0_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    v6 = a2;
    for (;;) {
        v7 = (void *)v2 + v5;
        if (*(uint32_u *)(v7 + 1648) == (uint32_t)v3) {
            if (*(float_u *)(v7 + 1652) > 0.0f) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
        }
        v5 = v5 + 8;
        if ((uint64_t)((int64_t)v4 << 3) == v5) {
            return 0;
        }
        v6 = 0;
    }
}
