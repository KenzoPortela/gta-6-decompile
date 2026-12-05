#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdd840.h"
#include "unsorted/141bee870.h"
#include "unsorted/141dd2290.h"
#include "unsorted/144161180.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/145855030.h"

uint64_t sub_143cdd840(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144163ac0_0 *v2;
    uint64_t v3;

    v1 = a2 == 0;
    if (((a3 == 0) | v1) == 0) {
        v2 = (struct s_144163ac0_0 *)sub_145855030(a1);
        if (v2 != NULL) {
            v3 = sub_141dd2290(sub_144ee7630(), a1);
            if ((uint8_t)v3 != 0) {
                return sub_144163ac0(v2, a2, a3);
            }
            v2 = (struct s_144163ac0_0 *)v3;
        }
    } else {
        v2 = (struct s_144163ac0_0 *)((rax & 0xffffffffffffff00) | v1);
    }
    return (uint64_t)v2;
}
