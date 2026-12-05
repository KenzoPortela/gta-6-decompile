#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ceafe0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/141dd2290.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/145855030.h"

uint64_t sub_143ceafe0(uint32_t a1, uint8_t a2)
{
    struct s_143ceafe0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (struct s_143ceafe0_32 *)sub_145855030(a1);
    if (v1 != NULL) {
        v2 = sub_141dd2290(sub_144ee7630(), a1);
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_143ceafe0_32 *)v2;
        } else {
            v3 = VCALL(v1, 1)(v1, 0x38e933fa);
            if ((uint8_t)v3 == 0) {
                v1 = (struct s_143ceafe0_32 *)v3;
            } else {
                v4 = (v1->f0x29c_8 & 0xfb) | (a2 << 2);
                v1->f0x29c_8 = v4;
                v1 = (struct s_143ceafe0_32 *)((v3 & 0xffffffffffffff00) | v4);
            }
        }
    }
    return (uint64_t)v1;
}
