#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cde9c0.h"
#include "unsorted/1408065c0.h"
#include "unsorted/141dd2290.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/145855030.h"

uint64_t sub_143cde9c0(uint32_t a1, uint8_t a2)
{
    struct s_143cde9c0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    v1 = (struct s_143cde9c0_32 *)sub_145855030(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_141dd2290(sub_144ee7630(), a1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = VCALL(v1, 1)(v1, 0x38e933fa);
    if ((uint8_t)v3 == 0) {
        v4 = VCALL(v1, 1)(v1, 0x913fbc61);
        if ((uint8_t)v4 == 0) {
            v1 = (struct s_143cde9c0_32 *)v4;
        } else {
            v1->f0x4a4_8 = a2;
            v1 = (struct s_143cde9c0_32 *)v4;
        }
    } else {
        v5 = (v1->f0x358_8 & 0xf7) | (a2 << 3);
        v1->f0x358_8 = v5;
        v1 = (struct s_143cde9c0_32 *)((v3 & 0xffffffffffffff00) | v5);
    }
    return (uint64_t)v1;
}
